#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587d690.h"
#include "unsorted/140001000.h"
#include "unsorted/14063af30.h"
#include "unsorted/1407f9430.h"
#include "unsorted/142aa4720.h"
#include "unsorted/142e0cfa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14587d870.h"

void sub_14587d690(struct s_14587d720_1 *a1)
{
    sub_14587d6a0(a1); return;
}

void sub_14587d6a0(struct s_14587d720_1 *a1)
{
    sub_14587d6b0(a1); return;
}

void sub_14587d6b0(struct s_14587d720_1 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_14a01e80c;
    if (v1 != *(uint32_u *)&g_14a01e808) {
        v2 = v1;
    } else {
        sub_14587d760((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14a01e80c;
    }
    v3 = *(ptr_u *)&g_14a01e810;
    *(uint32_u *)&g_14a01e80c = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_14587d720(v3 + ((uint64_t)(uint32_t)v2 << 5), a1); return;
}

struct s_14587d720_0 *sub_14587d720(struct s_14587d720_0 *a1, struct s_14587d720_1 *a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = a2->f0x14_32;
    a1->f0x18_64 = (uint64_t)a2;
    sub_1450caf90(a2, (void *)a1 + 24);
    return a1;
}

void sub_14587d760(uint32_t a1)
{
    uint64_t v1, v4, v5, v12;
    uint32_t v2, v9;
    struct s_14587d870_0 *v3;
    void *v6, *v7, *v8, *v10;
    struct s_1450caf90_0 *v11;
    uint64_t local_60;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_14a01e80c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14a01e810;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b6;
            v7 = (void *)(v1 + 24 + v5);
            *(uint128_u *)(v7 - 24) = 0;
            v8 = (void *)v3 + v5;
            v9 = *(uint32_u *)(v8 + 4);
            if (v9 != 0) {
                v10 = *(ptr_u *)(v8 + 8);
                local_60 = (uint64_t)v10;
                sub_140641f50(v6, v9);
                memcpy(*(uint64_u *)(v7 - 16), v10, (uint64_t)v9 << 2);
                *(uint32_u *)(v7 - 20) = v9;
            }
            *(uint32_u *)(v7 - 8) = *(uint32_u *)(v8 + 16);
            v11 = *(ptr_u *)(v8 + 24);
            *(ptr_u *)v7 = v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, v7);
            }
        continue_b6:
            v5 = v5 + 32;
        } while (v4 != v5);
        do {
            sub_14587d870(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v12 = *(uint64_u *)&g_14a01e810;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_14a01e810 = v1;
    *(uint32_u *)&g_14a01e808 = a1;
    return;
}
