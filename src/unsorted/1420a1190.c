#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a1190.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/141079700.h"
#include "unsorted/1419abd80.h"
#include "unsorted/1419abe50.h"
#include "unsorted/1419ac020.h"
#include "unsorted/1419ac230.h"

int8_t sub_1420a1190(struct s_1420a1190_0 *a1, struct s_1420a1190_1 *a2)
{
    struct s_1420a1190_33 *v1;
    struct s_1420a1190_32 *v2, *v4;
    void *v3, *v8;
    uint32_t v5;
    uint8_t v6;
    struct s_1419abe50_0 *v7;
    uint64_t v9;

    a1->f0x0_32 = a2->f0x10_32;
    a1->f0x4_64 = a2->f0x8_64;
    sub_141079700((void *)a1 + 12, a2->f0x20_64, a2->f0x28_64);
    if (a2->f0x64_32 == 0) {
        v1 = (struct s_1420a1190_33 *)&g_14abb6900;
    } else {
        v2 = (struct s_1420a1190_32 *)a2->f0x68_64;
        if (v2->f0x14_32 == 0) {
            v1 = (struct s_1420a1190_33 *)&g_14abb6900;
        } else {
            v1 = (struct s_1420a1190_33 *)v2->f0x18_64;
        }
    }
    sub_141079700((void *)a1 + 36, v1->f0x0_64, v1->f0x8_64);
    a1->f0x1c_32 = a2->f0x30_32;
    a1->f0x20_32 = a2->f0x18_32;
    if (a2->f0x64_32 == 0) {
        v3 = (void *)&g_14671a200;
    } else {
        v4 = (struct s_1420a1190_32 *)a2->f0x68_64;
        if (v4->f0x14_32 == 0) {
            v3 = (void *)&g_14671a200;
        } else {
            v3 = (void *)(v4->f0x18_64 + 16);
        }
    }
    a1->f0x34_32 = *(uint32_u *)v3;
    v5 = a2->f0x1e0_32;
    a1->f0x38_32 = v5;
    v6 = a2->f0x1d0_8;
    a1->f0x3c_8 = v6;
    v7 = (struct s_1419abe50_0 *)a2->f0x1d8_64;
    if (v7 == NULL) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    }
    v8 = (void *)a1 + 64;
    v9 = sub_1419abd80(v7, v8);
    if ((uint8_t)v9 == 0) {
        v9 = sub_1419abe50(a2->f0x1d8_64, v8);
        if ((uint8_t)v9 == 0) {
            v9 = sub_1419ac020(a2->f0x1d8_64, v8);
            if ((uint8_t)v9 == 0) {
                return sub_1419ac230(a2->f0x1d8_64, v8);
            }
        }
    }
    return v9;
}
