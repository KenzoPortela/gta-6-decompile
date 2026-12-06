#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14132b8a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140613120.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453f7240.h"

int32_t sub_14132b8a0(struct s_1453f7240_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_14132b8a0_33 *v2;
    uint16_t v3;
    uint32_t v4;
    int32_t v5;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_14132b8a0_33 *)sub_1453f7240(a1, a2);
    if (v2 != NULL) {
        v3 = v2->f0x58_16;
        if (v3 >= v2->f0x5a_16) {
            v4 = 0;
        } else {
            v5 = (uint32_t)sub_14132b930(v2->f0x50_64, v3, a3);
            v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 < (int32_t)sub_14132b960(v2->f0xa4_32, v2->f0xa8_32, a3));
        }
    } else {
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_144d9dab0(v1);
    return v4;
}

int32_t sub_14132b930(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 + 8;
            v3 = v3 + (*(uint32_u *)(*(uint64_u *)(a1 + v2) + 16) == a3);
            if (v1 == v4) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0;
}

uint64_t sub_14132b960(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (a3 == 0xdd676155) {
        return a1;
    }
    if (a3 != 0x1e120bf9) {
        if (a3 != 0x5891fda9) {
            return 0x7fffffff;
        }
        return a2;
    }
    return *(uint32_u *)(*(uint64_u *)&g_146dd5860 + 8);
}
