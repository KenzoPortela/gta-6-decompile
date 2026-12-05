#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457617d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140379840.h"
#include "unsorted/1406a7a10.h"
#include "unsorted/14076dd40.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1412c7810.h"
#include "unsorted/14130ca10.h"
#include "unsorted/144a63920.h"
#include "unsorted/144e24670.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1451a56b0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1453e5ef0.h"

void sub_1457617d0(struct s_1457617d0_0 *a1, struct s_1457617d0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1457617d0_32 *v2;
    uint8_t v5;
    struct class_1466c1590 *v6;
    uint64_t v7, v12, v13;
    float v8;
    struct s_144f3ea40_0 *v9;
    struct s_1457617d0_33 *v10;
    struct s_1457617d0_34 *v11;
    void *v14;
    struct s_1457617d0_36 *v15;
    uint64_t local_50;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1457617d0_32 *)sub_144fe39f0(v1);
    if (a2->f0xc_8 == 1) {
        v3 = a2->f0x0_32;
        if (v3 <= 1) {
            v4 = a2->f0x4_32;
            v5 = a2->f0xd_8;
            v6 = (struct class_1466c1590 *)sub_14130ca10();
            if (v6 != NULL) {
                v7 = ((uint32_t)(v3 == 1) << 3) + ((uint64_t)(v4 >> 31) << 1);
                ((struct class_1466c1590 *)(v6))->ctor(v5 == 0 ? (uint32_t)v7 : (uint32_t)(v7 + 4));
            }
            local_50 = (uint64_t)v6;
            sub_140379840(a1, &local_50);
        }
    } else {
        if (v2 == NULL) {
            a2->f0xf_8 = 1;
            v8 = 0.0f;
        } else {
            v9 = (struct s_144f3ea40_0 *)v2->f0x78_64;
            if ((uint8_t)sub_1451a56b0(v9, 516) != 0) {
                a2->f0xf_8 = 1;
                v8 = 0.0f;
            } else {
                v10 = (struct s_1457617d0_33 *)sub_1451a56d0(v9);
                if (v10 != NULL) {
                    if (sub_144e24670(v1) == 0) {
                        v8 = 0.0f;
                    } else {
                        v8 = v10->f0x1d4_f32;
                    }
                    v11 = ((struct s_1457617d0_34 *)(*(ptr_u *)&g_14ab760a0));
                    v12 = sub_144e24670(v1);
                    sub_1406a7a10(((struct class_1461fd800 *)(*(uint64_u *)(v11->f0x440_64 + 2256))), ((void *)(v12)));
                    sub_1453e5ef0(v10, 0.0);
                } else {
                    v8 = 0.0f;
                }
            }
        }
        v13 = sub_144e24670(a1->f0x9c_32);
        if (v13 == 0) {
            return;
        }
        v14 = (void *)(v13 + 304);
        v15 = (struct s_1457617d0_36 *)sub_144a66c70(((struct s_144a66c70_0 *)(v14)));
        if (v15 != NULL) {
            *(uint128_u *)(((char *)((void *)v15)) + 52) = *(uint128_u *)a2;
            if (v8 != 0.0f) {
                v15->f0x44_f32 = v8;
            }
        }
    }
    return;
}
