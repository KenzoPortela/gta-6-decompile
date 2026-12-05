#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b0bf10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140f139d0.h"
#include "unsorted/1413956b0.h"
#include "unsorted/1417aa7d0.h"
#include "unsorted/141b0c060.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void sub_141b0bf10(uint32_t a1, uint32_t a2)
{
    struct s_141b0bf10_33 *v1;
    struct s_141b0bf10_35 *v2;
    uint32_t v3, v5;
    void *v4, *v6, *v10, *v12;
    uint64_t v7, v8, v9, v11;
    struct class_1463239e0 *v13, *v14;

    v1 = (struct s_141b0bf10_33 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (struct s_141b0bf10_35 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 152);
    v3 = a2 & 0x3ff;
    if (v3 == 0) {
        if (v2 == NULL) {
            return;
        }
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x24_32;
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            for (;;) {
                v6 = ((char *)(v4)) + v8;
                if (*(uint64_u *)v6 == (uint64_t)v2) break;
                v8 = v8 + 8;
                if (v7 == v8) {
                    VCALL(v2, 0)(v2, 1);
                    sub_140f139d0(v1); return;
                }
            }
            if (v7 - 8 != v8) {
                v9 = v8 + 8;
                do {
                    v10 = *(ptr_u *)(((char *)(v4)) + v9);
                    if (v10 != v2) {
                        *(ptr_u *)v6 = v10;
                        v6 = ((char *)(v6)) + 8;
                    }
                    v9 = v9 + 8;
                } while (v7 != v9);
            }
        }
        v11 = (uint64_t)v5 << 3;
        v12 = ((char *)(v4)) + v11;
        if (v6 == v12) {
            VCALL(v2, 0)(v2, 1);
            sub_140f139d0(v1); return;
        }
        memmove(v6, v12, v11 + v1->f0x28_64 - (uint64_t)v12);
        v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v12 - (uint64_t)v6) >> 3);
        VCALL(v2, 0)(v2, 1);
        sub_140f139d0(v1); return;
    }
    if (v2 != NULL) {
        v2->f0x8_32 = v3;
        return;
    }
    v13 = (struct class_1463239e0 *)sub_144f97130(16);
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        ((struct class_1463239e0 *)(v13))->ctor();
        v14 = v13;
    }
    sub_1417aabd0(v1, v14);
    v13->f0x8_32 = v3;
    sub_140f139d0(v1); return;
}
