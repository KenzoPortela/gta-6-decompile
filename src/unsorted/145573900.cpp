#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145573900.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14027f120.h"
#include "unsorted/140656c70.h"
#include "unsorted/14065fbd0.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/140ef97c0.h"
#include "unsorted/1414e91b0.h"
#include "unsorted/144e6d7e0.h"

struct s_14004d4a0_0 *class_146546050::vf2(struct s_1406fd100_32 *a2)
{
    uint64_t v1, v5, v13, v14, v15, v16, v17;
    struct s_14027f120_0 *v2;
    uint32_t v3, v9, v10, v19;
    void *v4, *v6, *v7, *v12;
    uint8_t v8, v11;
    uint128_t v18;
    uint128_t local_48;

    v1 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(this->f0x8_64 + 8) + 156));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v1)));
    }
    v3 = a2->f0x0_32;
    v4 = (void *)a2->f0x8_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint32_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) {
                return v2;
            }
            v6 = ((char *)(v6)) + 20;
        }
    }
    if ((uint32_t)v5 == v3) {
        return v2;
    }
    for (;;) {
        v7 = ((char *)(v4)) + (uint64_t)(uint32_t)v5 * 20;
        v8 = *(uint8_t *)(((char *)(v7)) + 16);
        v9 = *(uint32_u *)(((char *)(v7)) + 4);
        v10 = *(uint32_u *)(((char *)(v7)) + 8);
        v11 = *(uint8_t *)(((char *)(v7)) + 18);
        v12 = (void *)(((uint32_t)*(uint16_u *)(((char *)(v7)) + 14) << 2) + a2->f0x18_64);
        if (v11 == 16) {
            if (v2 != NULL) {
                if ((uint8_t)sub_140ef98e0(v2, v10, v9, &local_48) != 0) {
                    *(uint128_u *)v12 = local_48;
                    goto L_b10;
                }
                v13 = __clobbered_rdx;
                memset(v12, (v13 & 0xffffffffffffff00) | 255, (uint32_t)v8 << 2);
                goto L_b10;
            }
            v14 = v10;
        } else {
            if (v11 != 15) {
                if (v11 != 14) goto L_b10;
                if (v2 == NULL) {
                    v15 = v10;
                    memset(v12, (v15 & 0xffffffffffffff00) | 255, (uint32_t)v8 << 2);
                    goto L_b10;
                }
                if ((uint8_t)sub_140656e40(v2, v10, v9, v12) != 0) goto L_b10;
                v16 = __clobbered_rdx;
                memset(v12, (v16 & 0xffffffffffffff00) | 255, (uint32_t)v8 << 2);
                goto L_b10;
            }
            if (v2 == NULL) {
                v17 = v10;
                memset(v12, (v17 & 0xffffffffffffff00) | 255, (uint32_t)v8 << 2);
                goto L_b10;
            }
            if ((uint8_t)sub_1414e91b0(v2, v10, v9, &local_48) != 0) {
                v18 = local_48;
                *(uint32_u *)v12 = v18;
                *(uint32_u *)(((char *)(v12)) + 4) = (uint32_t)(v18 >> 32);
                *(uint32_u *)(((char *)(v12)) + 8) = (uint32_t)(v18 >> 64);
                goto L_b10;
            }
            v14 = __clobbered_rdx;
        }
        memset(v12, (v14 & 0xffffffffffffff00) | 255, (uint32_t)v8 << 2);
        for (;;) {
        L_b10:
            v19 = (uint32_t)v5 + 1;
            if (v19 >= v3) {
                if (v19 == v3) {
                    return v2;
                }
                v5 = v19;
            } else {
                if (*(uint32_u *)(((char *)(v4)) + (uint64_t)v19 * 20) != 0) break;
                v5 = v19;
            }
        }
        v5 = v19;
    }
}
