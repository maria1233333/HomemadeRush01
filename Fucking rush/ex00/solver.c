#include    "solver.h"

// Начинаем решать головоломку
int solve(int grid[4][4], int *views)
{
    // Сначала очищаем поле (все клетки = 0)
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            grid[i][j] = 0;  // 0 = пустая клетка
        }
    }
    
    // Начинаем с первой клетки (позиция 0)
    return try_position(grid, views, 0);
}

// Пробуем поставить числа в клетки
int try_position(int grid[4][4], int *views, int pos)
{
    // Если дошли до 16-й клетки - всё поле заполнено
    if (pos == 16)
    {
        return is_valid(grid, views);  // Проверяем правильно ли
    }
    
    // Вычисляем координаты клетки
    // pos = 0 → row=0, col=0 (первая клетка)
    // pos = 1 → row=0, col=1 (вторая клетка в первой строке)
    // pos = 4 → row=1, col=0 (первая клетка во второй строке)
    int row = pos / 4;   // Номер строки
    int col = pos % 4;   // Номер столбца
    
    // Пробуем все числа от 1 до 4
    for (int num = 1; num <= 4; num++)
    {
        // Проверяем можно ли поставить это число
        if (check_unique(grid, row, col, num))
        {
            // Ставим число в клетку
            grid[row][col] = num;
            
            // Пробуем заполнить следующую клетку
            if (try_position(grid, views, pos + 1))
            {
                return 1;  // Ура! Нашли решение!
            }
            
            // Если не получилось - убираем число
            grid[row][col] = 0;
        }
    }
    
    return 0;  // Ни одно число не подошло
}