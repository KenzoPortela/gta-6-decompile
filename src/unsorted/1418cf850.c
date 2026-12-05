#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418cf850.h"
#include "unsorted/140001000.h"
#include "unsorted/141187270.h"

int32_t sub_1418cf850(uint8_t a1, struct s_1418cf870_1 *a2, struct s_1418cf870_2 *a3)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_1418cf870(a1, a2, a3) | 8;
    return v1;
}

int32_t sub_1418cf870(uint8_t a1, struct s_1418cf870_1 *a2, struct s_1418cf870_2 *a3)
{
    if (*(uint8_t *)&g_1499f760b != 1) {
        return 0;
    }
    if (((a2 == NULL) | (a1 != 3)) == 0) {
        if (a3 == NULL || a2->f0x30_8 != 3) {
            return 0;
        }
        return (a3->f0xb2_8 & 8) >> 3;
    }
    return 0;
}
