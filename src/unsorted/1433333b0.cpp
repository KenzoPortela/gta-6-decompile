#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433333b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051b90.h"
#include "unsorted/14018d860.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/140d8c280.h"
#include "unsorted/141158ad0.h"
#include "unsorted/14332dfd0.h"

void sub_1433333b0(struct s_1433333b0_0 *a1, struct s_1433333b0_1 *a2, uint8_t a3)
{
    uint8_t local_21;
    uint64_t local_20;

    local_21 = a3;
    if (*(uint64_u *)&g_14ab56e38 != (uint64_t)a1) {
        return;
    }
    local_20 = 0xb68f4f72;
    sub_140d8e2d0(0xb383d436, &local_21, &local_20, 0, 0);
    if (a3 == 0) {
        if (a1 != NULL) {
            if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a1->f0x20_64))) != 0) {
                sub_143333460(&local_21);
                return;
            }
        }
        if (a2 == NULL) {
            return;
        }
    } else {
        if (((a2 == NULL) | (a1 == NULL)) != 0) {
            return;
        }
        if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0) {
        sub_143333460(&local_21);
    }
    return;
}

void sub_143333460(void *a1)
{
    struct s_143333460_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463eea20 *)((struct class_1463eea20 *)v8))->ctor(*(uint8_t *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
