#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540b910.h"
#include "unsorted/140004b40.h"
#include "unsorted/140ad6430.h"
#include "unsorted/141417400.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14540b980.h"

int32_t sub_14540b910(void)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    sub_140004b40(&g_149e714e0);
    if (*(uint16_u *)&g_149e714d8 != 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = sub_14540b980(*(uint64_u *)&g_149e714d0 + v1);
            v2 = v2 + 1;
            v3 = v3 + ((uint8_t)v4 ^ 1);
            if (v2 >= *(uint16_u *)&g_149e714d8) {
                sub_144d9dab0(&g_149e714e0);
                return v3;
            }
            v1 = v1 + 32;
        }
    }
    v3 = 0;
    sub_144d9dab0(&g_149e714e0);
    return v3;
}
