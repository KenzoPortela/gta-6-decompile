#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e537c0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/143049bd0.h"
#include "unsorted/1444ed870.h"
#include "unsorted/145b26f20.h"

void sub_145e537c0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (uint32_t)sub_145b26f20(a1);
    if (v1 > 127) {
        return;
    }
    v2 = v1 + (uint64_t)g_149e1dae0;
    if (*(uint8_t *)v2 == 1) {
        v3 = (uint64_t)v1 * 216;
        if ((*(uint8_t *)(g_149e1dc2c + v3) & 8) != 0) {
            sub_143049d30(g_149e1db60 + v3);
        }
        *(uint8_t *)v2 = 0;
        *(uint32_u *)&g_146dc49b4 = 0xffffffff;
    }
    return;
}
