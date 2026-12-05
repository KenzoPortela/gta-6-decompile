#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143832870.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/140c92d40.h"
#include "unsorted/143102ac0.h"

void sub_143832870(uint32_t a1)
{
    v256_t v1, v2;

    v1 = *(v256_u *)&g_146515a10;
    v2 = *(v256_u *)&g_146515a30;
    *(v256_u *)&g_1492e1208 = *(v256_u *)&g_146515a48;
    *(v256_u *)&g_1492e11f0 = v2;
    *(v256_u *)&g_1492e11d0 = v1;
    if (a1 != 8) {
        if (a1 != 32) {
            return;
        }
        sub_143119df0();
    }
    *(uint8_t *)&g_148fec900 = 0;
    return;
}

void sub_1438328d0(uint32_t a1)
{
    if (a1 == 8) {
        sub_143119df0(); return;
    }
    return;
}

int8_t sub_1438328e0(void)
{
    sub_143832870(2);
    return 1;
}
