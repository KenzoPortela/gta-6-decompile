#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424cea80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140699660.h"
#include "unsorted/1424cc2d0.h"
#include "unsorted/1424cd320.h"
#include "unsorted/144e71130.h"

void sub_1424cea80(void *a1)
{
    struct s_1424cea80_32 *v1;
    uint16_t v2, v6;
    uint64_t v3, v5, v8, v11, v12, v13;
    struct s_1424cea80_33 *v4;
    uint32_t v7;
    struct s_1424cc2d0_1 *v9;
    void *v10;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x34_16;
    if (v2 != 0) {
        v3 = 32;
        v4 = *(ptr_u *)&g_14abbf348;
        v5 = 0;
        v6 = v2;
        do {
            v7 = *(uint32_u *)(v1->f0x18_64 + v3);
            v8 = v4->f0x28_64 + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) goto continue_b5;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                sub_1424cd890(*(uint64_u *)*(uint64_u *)&g_1492defb8, v9, a1 + 8, a1 + 48);
                v6 = v1->f0x34_16;
                v4 = *(ptr_u *)&g_14abbf348;
            }
        continue_b5:
            v5 = v5 + 1;
            v3 = v3 + 64;
        } while (v5 < v6);
    }
    sub_144e71130(v1->f0x30_32);
    v1->f0x36_16 = 0;
    v1->f0x38_32 = 0;
    v10 = (void *)v1->f0x18_64;
    if (v10 != NULL) {
        memset(v10, 0, (uint32_t)v1->f0x34_16 << 6);
        if (v1->f0x34_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = v1->f0x18_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < v1->f0x34_16);
        }
    }
    return;
}
