#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179bc10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140229980.h"
#include "unsorted/1404e0d20.h"
#include "unsorted/1413cfe90.h"
#include "unsorted/144da1090.h"

void sub_14179bc10(void *a1, struct s_14179bc20_1 *a2)
{
    sub_14179bc20(a1 + 16, a2); return;
}

void sub_14179bc20(struct s_14179bc20_0 *a1, struct s_14179bc20_1 *a2)
{
    struct s_14179bc20_32 *v1;
    struct s_14179bc20_33 *v2;
    uint64_t v3, v10;
    int32_t v4;
    void *v5, *v8, *v11;
    uint32_t v6;
    int16_t v7;
    uint128_t v9;
    uint32_t local_44;
    uint8_t local_40[4];
    uint32_t local_3c;

    sub_1413d1780(&local_3c, a2);
    v1 = (struct s_14179bc20_32 *)sub_1404e0d20(local_3c);
    if (a2 != NULL) {
        v2 = (struct s_14179bc20_33 *)VCALL(a2, 21)(a2);
        if (v2 != NULL) {
            if (v1->f0xb4_32 != 0) {
                v3 = 0;
                do {
                    if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)(v1->f0xb8_64 + (v3 << 2)), &local_44) != 0) {
                        v4 = local_44;
                        if (v4 < (int32_t)v2->f0x1d4_32) {
                            v5 = (void *)v2->f0x0_64;
                            v6 = a1->f0x4_32;
                            v7 = *(uint16_u *)(v5 + (int64_t)(int32_t)v2->f0x1d8_32 * 96 + ((int64_t)v4 << 1) + 48);
                            if (v3 >= v6) {
                                if (v7 == -1) {
                                    v8 = (void *)sub_144da1090(v2, (uint32_t)v4, local_40);
                                } else {
                                    v8 = v5 + (int64_t)v7 * 48;
                                }
                                v9 = *(uint128_t *)(v8 + 16);
                                a1->f0x4_32 = v6 + 1;
                                v10 = v6;
                            } else {
                                if (v7 == -1) {
                                    v11 = (void *)sub_144da1090(v2, (uint32_t)v4, local_40);
                                } else {
                                    v11 = v5 + (int64_t)v7 * 48;
                                }
                                v10 = v3;
                                v9 = *(uint128_t *)(v11 + 16);
                            }
                            *(uint128_t *)((void *)a1 + 16 + (v10 << 4)) = v9;
                        }
                    }
                    if (v3 > 2) break;
                    v3 = v3 + 1;
                } while (v3 < v1->f0xb4_32);
            }
        }
    }
    if (a1->f0x4_32 == 0) {
        a1->f0x4_32 = 1;
        *(uint128_t *)((void *)a1 + 16) = 0;
    }
    return;
}
