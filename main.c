#include <stdio.h>
#include "wound.h" // Подключаем наш заголовочный файл

int main(void) {
    float damageTaken = 1.7f;
    WoundState woundLevel = determine_wound_level(damageTaken);

    // Теперь вы можете использовать woundLevel для создания раны
    // и дальнейшей работы с ней.
    printf("Received damage %.2f, wound level is %d\n", damageTaken, woundLevel);

    return 0;
}