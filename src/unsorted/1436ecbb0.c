#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ecbb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140fc9250.h"
#include "unsorted/142df0760.h"
#include "unsorted/142e06d90.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1453c60b0.h"

void sub_1436ecbb0(struct class_1464a90c0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_1436ecbb0_32 *v4;
    struct s_142e06d90_0 *v7;
    struct s_145224ba0_1 *v8;
    uint8_t local_68[21];
    uint8_t local_50[32];

    v1 = a1->f0x9b8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = (struct s_142e06d90_0 *)a1->f0xee0_64;
    if (v7 != NULL) {
        v8 = (struct s_145224ba0_1 *)sub_142e06d90(v7, v3, (void *)a1 + 3816);
        if (v8 != NULL) {
            sub_145071840(local_68);
            sub_140fc9250(local_68, v8);
            a1->f0x99d_64 = *(uint64_u *)&local_68[13];
            *(uint128_t *)((void *)a1 + 2448) = *(uint128_t *)local_68;
            sub_1453c60b0((void *)a1 + 2472, local_50);
            a1->f0x9c0_64 = *(uint64_u *)&local_50[24];
        }
    }
    return;
}
