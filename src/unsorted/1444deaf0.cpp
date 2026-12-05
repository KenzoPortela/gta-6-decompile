#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444deaf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1418f83e0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141c3c7e0.h"
#include "unsorted/14526e340.h"
#include "unsorted/1452da260.h"

void sub_1444deaf0(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v10;
    struct s_1444deaf0_32 *v2;
    uint64_t v3, v4, v5, v7, v14;
    bool v6;
    void *v8, *v9, *v11, *v12;
    struct s_1452da260_0 *v13;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                v10 = *(uint128_t *)a2;
                ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)v9))->ctor();
                *(ptr_u *)v9 = (void *)&g_146623a20;
                *(uint128_t *)(((char *)(v9)) + 256) = 0;
                *(uint8_t *)(((char *)(v9)) + 272) = 0;
                *(uint128_t *)(((char *)(v9)) + 288) = 0;
                *(uint128_t *)(((char *)(v9)) + 304) = v10;
                *(v256_u *)(((char *)(v9)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v9)) + 340) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v9)) + 372) = a3;
                *(uint32_u *)(((char *)(v9)) + 376) = 0;
                *(uint8_t *)(((char *)(v9)) + 380) = 0;
                *(uint8_t *)(((char *)(v9)) + 408) = 0;
                *(uint8_t *)(((char *)(v9)) + 400) = 0;
                *(uint128_t *)(((char *)(v9)) + 384) = 0;
                v11 = ((char *)(v9)) + 208;
                *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffff800) | 0x2c;
                if ((*(uint8_t *)&g_14a955015 & 0x10) == 0) {
                    *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x100000000000;
                }
                if ((*(uint64_u *)&g_14a955090 & 0x100000000000) == 0) {
                    *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x100000000000;
                }
                v12 = ((char *)(v9)) + 196;
                *(uint32_u *)v12 = *(uint32_u *)v12 | 0x240;
                local_68 = *(uint128_u *)a1;
                sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v9)), 170, 0.0, 0, 0, 0, 0, 0);
                return;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v13 = (struct s_1452da260_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_78)));
        if (v13 != NULL) {
            v14 = ((uint64_t)(sub_1452da260(v13)));
            if (v14 != 0) {
                local_58 = *(uint128_t *)a2;
                sub_141c3c7e0(((struct s_14081c390_0 *)(v14 + 7024)), 0, &local_58, a3, 0, 0);
                sub_1418f83e0(v13); return;
            }
        }
    }
    return;
}
