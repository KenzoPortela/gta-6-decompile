#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213d570.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/140d95330.h"
#include "unsorted/14192ce10.h"
#include "unsorted/144abead0.h"
#include "unsorted/144d9dab0.h"

void sub_14213d570(struct class_146308290 *a1)
{
    int32_t v1, v6;
    uint64_t v2, v3, v7, v8;
    int64_t v4, v9;
    void *v5, *v10;

    sub_140004b40(&g_14a4a0280);
    v1 = *(uint32_u *)&g_14a4a0274 - 1;
    if (v1 > -1) {
        v2 = *(uint64_u *)&g_14a4a0278;
        v3 = ((uint64_t)(uint32_t)v1 << 4) + ((uint64_t)(uint32_t)v1 << 5);
        v4 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v5 = (void *)(v2 + v3);
            if (*(uint32_u *)v5 == a1->f0x348_32) {
                sub_14213d630(v5);
                v2 = *(uint64_u *)&g_14a4a0278;
            }
            if (v4 < 2) break;
            v3 = v3 - 48;
            v4 = v4 - 1;
        }
    }
    v6 = *(uint32_u *)&g_14a4a02a4 - 1;
    if (v6 <= -1) {
        sub_144d9dab0(&g_14a4a0280); return;
    }
    v7 = *(uint64_u *)&g_14a4a02a8;
    v8 = ((uint64_t)(uint32_t)v6 << 4) + ((uint64_t)(uint32_t)v6 << 5);
    v9 = (uint64_t)(uint32_t)v6 + 1;
    for (;;) {
        v10 = (void *)(v7 + v8);
        if (*(uint32_u *)v10 == a1->f0x348_32) {
            sub_144abead0(v10);
            v7 = *(uint64_u *)&g_14a4a02a8;
        }
        if (v9 < 2) break;
        v8 = v8 - 48;
        v9 = v9 - 1;
    }
    sub_144d9dab0(&g_14a4a0280); return;
}

void *sub_14213d630(void *a1)
{
    uint64_t v1, v4;
    void *v2, *v5;
    struct s_14213d630_32 *v3;
    uint32_t v6;

    v1 = *(uint32_u *)&g_14a4a0274;
    v2 = *(ptr_u *)&g_14a4a0278;
    v3 = a1 + 48;
    v4 = v1 * 48 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = (void *)v3 - 32;
            *(uint64_u *)((void *)v3 - 48) = v3->f0x0_64;
            *(uint32_u *)((void *)v3 - 40) = v3->f0x8_32;
            sub_140d957a0(v5);
            sub_14192d780(v5, (void *)v3 + 16);
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v3 != v4);
        v1 = *(uint32_u *)&g_14a4a0274;
        v2 = *(ptr_u *)&g_14a4a0278;
    }
    v6 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_14a4a0274 = v6;
    sub_140d95680(v2 + (uint64_t)v6 * 48 + 16);
    return a1;
}
