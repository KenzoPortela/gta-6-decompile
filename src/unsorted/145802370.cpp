#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145802370.h"
#include "unsorted/140001000.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/140d11850.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1416f33f0.h"
#include "unsorted/1419ec110.h"
#include "unsorted/1434510e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144faa920.h"

void sub_145802370(struct class_1464036a0 *a1)
{
    struct s_145802370_32 *v1;
    struct s_145802370_33 *v2;
    bool v3;
    struct class_146404bd0 *v4;
    uint64_t v5, v7;
    struct s_145802370_34 *v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145802370_32 *)a1->f0x10_64;
    v2 = (struct s_145802370_33 *)sub_144fab120(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3 && v2->f0xc8_64 != 0 && v2->f0xb8_64 != 0) {
        v2->f0xdc_32 = v2->f0xdc_32 + 1;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = local_38;
    v4 = (struct class_146404bd0 *)sub_14130ca10();
    ((struct class_146404bd0 *)(v4))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), -1.0f, 0xffffffff);
    v5 = v4->f0x7b8_64;
    if (!((v5 >> 40) & 1)) {
        v4->f0x7b8_64 = v5 | 0x10000000000;
    }
    sub_140d16ee0(v4, a1->f0x194_8 != 0 ? (uint32_t)0 : 11);
    if (!v3) {
        v6 = (struct s_145802370_34 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(v2)));
        if ((uint8_t)sub_1419ec110((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x12_8, v1->f0x9c_32) != 0) {
            v7 = v4->f0x7b8_64;
            if (((uint8_t)~(uint32_t)v7 & 0xa) != 0) {
                v4->f0x7b8_64 = v7 | 0xa;
            }
        }
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v4)), 0); return;
}
