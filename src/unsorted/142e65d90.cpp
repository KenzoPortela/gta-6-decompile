#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e65d90.h"
#include "unsorted/140008d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/140dd2a90.h"
#include "unsorted/144d9a260.h"

void class_14638d8f0::vf1()
{
    uint16_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_38)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), ((void *)("warmstart_deepocean.dds")), 23);
    sub_1403c9020(((struct s_140008d40_0 *)(&local_38)));
    local_38 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    v1 = this->f0x10_16;
    if (v1 != this->f0x12_16) {
        v2 = v1;
    } else {
        sub_142e65e50(((struct s_140dd2a90_0 *)(((char *)((void *)this)) + 8)), (uint64_t)v1 + 16, v1);
        v2 = this->f0x10_16;
    }
    this->f0x10_16 = v2 + 1;
    sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v2 << 4) + this->f0x8_64)), ((struct s_140008d40_0 *)(&local_38)));
    sub_1403c9020(((struct s_140008d40_0 *)(&local_38)));
    return;
}

struct class_14659e650 *class_14638d8f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a453e8));
}

void sub_142e65e50(struct s_142e65e50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1403c9020_0 *v1, *v3, *v12;
    uint64_t v2, v4, v5, v8, v10, v13;
    void *v6, *v7;
    struct s_1401bd1f0_0 *v9;
    uint16_t v11;

    v1 = (struct s_1403c9020_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (struct s_1403c9020_0 *)sub_144d9c140(512, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)((void *)v3)) + v5;
            if (v6 != NULL) {
                v7 = ((char *)((void *)v1)) + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
            }
            v5 = v5 + 16;
        } while (v4 << 4 != v5);
    }
    if (a3 != a2) {
        v8 = v4 << 4;
        v9 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + v8));
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                sub_1401bd1f0(v9, 0, 0);
            }
            v9 = ((struct s_140008d40_0 *)(((char *)((void *)v9)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = v1;
        v13 = (uint32_t)v11 << 4;
        do {
            sub_1403c9020(v12);
            v12 = ((struct s_140008d40_0 *)(((char *)((void *)v12)) + 16));
            v13 = v13 - 16;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void class_14638d8d0::vf1()
{
    uint16_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_38)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), ((void *)("deepocean.dds")), 13);
    sub_1403c9020(((struct s_140008d40_0 *)(&local_38)));
    local_38 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    v1 = this->f0x10_16;
    if (v1 != this->f0x12_16) {
        v2 = v1;
    } else {
        sub_142e65e50(((struct s_140dd2a90_0 *)(((char *)((void *)this)) + 8)), (uint64_t)v1 + 16, v1);
        v2 = this->f0x10_16;
    }
    this->f0x10_16 = v2 + 1;
    sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v2 << 4) + this->f0x8_64)), ((struct s_140008d40_0 *)(&local_38)));
    sub_1403c9020(((struct s_140008d40_0 *)(&local_38)));
    return;
}
