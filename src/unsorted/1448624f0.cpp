#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448624f0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14196f130.h"
#include "unsorted/14199cdf0.h"
#include "unsorted/14199ce50.h"
#include "unsorted/141b22760.h"
#include "unsorted/1448624d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int8_t class_1466829e0::sub_1448624f0(uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    struct s_1448624f0_32 *v6;
    uint64_t local_38;
    uint8_t local_2c[4];
    uint8_t local_28[8];

    sub_14199ce50(this);
    sub_140644b10(((struct s_140005030_32 *)(local_28)), 2);
    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)&g_14abce178;
    local_38 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_38 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_38 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_38;
        }
    }
    sub_14196f390(local_2c, v1);
    sub_141b22760(((char *)((void *)this)) + 16, local_2c);
    sub_14131d9d0(local_2c);
    v5 = this->f0x10_32;
    if (v5 != 0) {
        v6 = (struct s_1448624f0_32 *)a5;
        this->f0x8_32 = a2;
        this->f0xc_32 = v6->f0x348_32;
        this->f0x14_32 = a4;
    }
    sub_140644920(((struct s_140005030_32 *)(local_28)));
    return v5 != 0;
}

void *sub_1448625d0(struct s_1448625d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6, v9, v10;
    struct class_1466829e0 *v2;
    uint64_t v3, v4, v5, v7, v11;
    void *v8;
    uint64_t local_38;

    if (a3 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_146d82718 + 1;
    *(uint32_u *)&g_146d82718 = v1;
    if (a2 - 1 > 4) {
        if (a2 != 7) {
            v2 = (struct class_1466829e0 *)sub_144f97130(32);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1466829f0 *)((struct class_1466829f0 *)v2))->ctor();
        } else {
            v2 = (struct class_1466829e0 *)sub_144f97130(32);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1466829f0 *)((struct class_1466829f0 *)v2))->ctor_2();
        }
    } else {
        v2 = (struct class_1466829e0 *)sub_144f97130(24);
        if (v2 == NULL) {
            return NULL;
        }
        ((struct class_1466829e0 *)(v2))->ctor();
    }
    v3 = *(uint64_u *)&g_14abce178;
    local_38 = a3;
    if (((v3 + 0x1fffff >= a3) & (v3 <= a3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_38 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_38 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if ((uint8_t)((struct class_1466829e0 *)(v2))->sub_1448624f0(a2, &local_38, v1, a4) != 0) {
        v6 = a1->f0x14_32;
        if (v6 != a1->f0x10_32) {
            v7 = v6;
            v8 = (void *)a1->f0x18_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = a1->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(a1->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = a1->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x18_64 = (uint64_t)v8;
            a1->f0x10_32 = v9;
            v7 = a1->f0x14_32;
        }
        a1->f0x14_32 = v7 + 1;
        *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v2;
        return (void *)v2;
    }
    v2->vt->vf0_deleting_dtor(v2, 1);
    return NULL;
}

struct class_1466829f0 *class_1466829f0::ctor()
{
    ((struct class_1466829e0 *)((struct class_1466829e0 *)this))->ctor();
    this->vt = ((struct class_1466829f0_vtbl *)((void *)&g_1466829f0));
    this->f0x18_32 = 9;
    return this;
}

struct class_1466829f0 *class_1466829f0::ctor_2()
{
    ((struct class_1466829e0 *)((struct class_1466829e0 *)this))->ctor();
    this->vt = ((struct class_1466829f0_vtbl *)((void *)&g_1466829f0));
    this->f0x18_64 = 0;
    return this;
}
