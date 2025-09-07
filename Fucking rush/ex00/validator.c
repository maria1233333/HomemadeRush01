#include "solver.h"

// Проверяем всё поле
int is_valid(int grid[4][4], int *views)
{
    // Сначала проверяем что все клетки заполнены
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (grid[i][j] == 0)  // Если есть пустая клетка
                return 0;         // Ещё не готово
        }
    }
    
    // Теперь проверяем виды с разных сторон
    return check_views(grid, views);
}

// Проверяем можно ли поставить число в клетку
int check_unique(int grid[4][4], int row, int col, int num)
{
    // Проверяем всю строку
    for (int i = 0; i < 4; i++)
    {
        if (grid[row][i] == num)  // Если в строке уже есть такое число
            return 0;             // Нельзя ставить
    }
    
    // Проверяем весь столбец
    for (int i = 0; i < 4; i++)
    {
        if (grid[i][col] == num)  // Если в столбце уже есть такое число
            return 0;             // Нельзя ставить
    }
    
    return 1;  // Всё хорошо, можно ставить
}

// Проверяем виды со всех сторон
int check_views(int grid[4][4], int *views)
{
    int buildings[4];  // Временный массив для одной строки/столбца
    
    // Проверяем виды для строк (слева и справа)
    for (int row = 0; row < 4; row++)
    {
        // Копируем строку в временный массив
        for (int col = 0; col < 4; col++)
        {
            buildings[col] = grid[row][col];
        }
        
        // Проверяем вид слева
        if (count_visible(buildings, 1) != views[8 + row])
            return 0;
        
        // Проверяем вид справа  
        if (count_visible(buildings, -1) != views[12 + row])
            return 0;
    }
    
    // Проверяем виды для столбцов (сверху и снизу)
    for (int col = 0; col < 4; col++)
    {
        // Копируем столбец во временный массив
        for (int row = 0; row < 4; row++)
        {
            buildings[row] = grid[row][col];
        }
        
        // Проверяем вид сверху
        if (count_visible(buildings, 1) != views[col])
            return 0;
        
        // Проверяем вид снизу
        if (count_visible(buildings, -1) != views[4 + col])
            return 0;
    }
    
    return 1;  // Все правила соблюдены!
}

// Считаем сколько зданий видно
int count_visible(int *buildings, int direction)
{
    int max = 0;     // Самое высокое здание, которое видели
    int count = 0;    // Сколько зданий видно
    
    if (direction == 1)  // Смотрим слева направо
    {
        for (int i = 0; i < 4; i++)
        {
            if (buildings[i] > max)  // Если здание выше максимума
            {
                count++;      // Его видно!
                max = buildings[i];  // Запоминаем новый максимум
            }
        }
    }
    else  // Смотрим справа налево
    {
        for (int i = 3; i >= 0; i--)  // Идём с конца
        {
            if (buildings[i] > max)
            {
                count++;
                max = buildings[i];
            }
        }
    }
    
    return count;
}