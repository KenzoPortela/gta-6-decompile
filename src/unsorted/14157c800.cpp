#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157c800.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140038160.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140067900.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140229980.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/141026440.h"
#include "unsorted/141f896d0.h"
#include "unsorted/141f89850.h"
#include "unsorted/141f899d0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144ec4dc0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"
#include "unsorted/145521470.h"

uint128_t class_1461fd2b0::vf3(uint32_t a2, struct s_14157c990_0 *a3)
{
    uint32_t v1, v4, v6, v7, v9, v10, v11, v13, v14, v16, v18, v19, v21, v22, v24;
    struct class_1461fd2a8 *v2;
    bool v3;
    uint64_t v5, v17;
    void *v8, *v12, *v20, *v23;
    struct s_14157c800_32 *v15;

    v1 = a2 & 0x3fffff;
    v2 = (struct class_1461fd2a8 *)sub_14157c990(a3);
    v3 = v1 == 0x3fffff;
    if (!v3) {
        v4 = this->f0xa0_32;
        if (v4 != 0) {
            v5 = this->f0x98_64;
            v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (void *)(v5 + ((uint64_t)((v4 - 1) & ((v7 >> 16) ^ v7)) << 2));
            v9 = *(uint32_u *)v8 & 0x3fffff;
            v10 = v9;
            while (v10 != 0x3fffff) {
                if (v1 == v10) {
                    v11 = *(uint32_u *)(this->f0x88_64 + ((uint64_t)v1 << 2));
                    v2->f0x10_32 = v2->f0x10_32 | 4;
                    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145521470)(v2, v11)));
                }
                v12 = ((char *)(v8)) + 4;
                v8 = (void *)((uint64_t)v12 == v5 + ((uint64_t)v4 << 2) ? v5 : (uint64_t)v12);
                v13 = *(uint32_u *)v8 & 0x3fffff;
                v10 = v13;
            }
        }
    }
    if (v3) {
        v14 = 0xffffffff;
        v15 = (struct s_14157c800_32 *)v2->f0xe0_64;
        v15->f0x14_32 = v14;
        return sub_14022bfc0(((void *)(v2->f0xa0_64)), v15);
    }
    v16 = this->f0xb0_32;
    if (v16 == 0) {
        v14 = 0xffffffff;
        v15 = (struct s_14157c800_32 *)v2->f0xe0_64;
        v15->f0x14_32 = v14;
        return sub_14022bfc0(((void *)(v2->f0xa0_64)), v15);
    }
    v17 = this->f0xa8_64;
    v18 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
    v20 = (void *)(v17 + ((uint64_t)((v16 - 1) & ((v19 >> 16) ^ v19)) << 2));
    v21 = *(uint32_u *)v20 & 0x3fffff;
    if (v21 == 0x3fffff) {
        v14 = 0xffffffff;
        v15 = (struct s_14157c800_32 *)v2->f0xe0_64;
        v15->f0x14_32 = v14;
        return sub_14022bfc0(((void *)(v2->f0xa0_64)), v15);
    }
    v22 = v21;
    while (v1 != v22) {
        v23 = ((char *)(v20)) + 4;
        v20 = (void *)((uint64_t)v23 == v17 + ((uint64_t)v16 << 2) ? v17 : (uint64_t)v23);
        v24 = *(uint32_u *)v20 & 0x3fffff;
        if (v24 == 0x3fffff) {
            v14 = 0xffffffff;
            v15 = (struct s_14157c800_32 *)v2->f0xe0_64;
            v15->f0x14_32 = v14;
            return sub_14022bfc0(((void *)(v2->f0xa0_64)), v15);
        }
        v22 = v24;
    }
    v14 = (uint32_t)sub_14157cb00(a2);
    v15 = (struct s_14157c800_32 *)v2->f0xe0_64;
    v15->f0x14_32 = v14;
    return sub_14022bfc0(((void *)(v2->f0xa0_64)), v15);
}

struct class_1461fd2a8 *sub_14157c990(struct s_14157c990_0 *a1)
{
    struct s_14157c990_32 *v1;
    struct class_1461fd2a8 *v2;
    uint8_t local_38[24];

    v1 = (struct s_14157c990_32 *)a1->f0x0_64;
    v2 = (struct class_1461fd2a8 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a1->f0x10_64, a1->f0x8_32);
    sub_14157c9f0(v2, local_38);
    sub_1450f75c0(((void *)(a1->f0x0_64)));
    *(uint64_u *)a1->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_38[16]);
    return v2;
}

void sub_14157c9f0(struct class_1461fd2a8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1461fd2a8 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1461fd2a8 *class_1461fd2a8::ctor(void *a2)
{
    struct s_14157ca00_32 *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1461fd2a8_vtbl *)((void *)&g_1461fd2a8));
    sub_141f896d0(((char *)((void *)this)) + 112);
    sub_141f89850(((char *)((void *)this)) + 128);
    sub_141f896d0(((char *)((void *)this)) + 136);
    sub_141f896d0(((char *)((void *)this)) + 152);
    sub_141f899d0(((char *)((void *)this)) + 160);
    if (this->f0x78_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
    }
    if (this->f0xa8_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 168);
    }
    if (this->f0xb0_64 != 0) {
        sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 176);
    }
    if (this->f0xb8_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 184);
    }
    v1 = (struct s_14157ca00_32 *)sub_144f97130(48);
    *(uint128_t *)v1 = 0;
    v1->f0x10_64 = 0xffffffffffffffff;
    *(uint128_u *)&v1->f0x18_32 = 0;
    v1->f0x28_32 = 0;
    this->f0xe0_64 = (uint64_t)v1;
    v1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    return this;
}

int32_t sub_14157cb00(uint32_t a1)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint32_t v3, v9;
    uint64_t v4, v8;
    struct s_14157cb00_32 *v5;

    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_1492496d8;
    v3 = a1 & 0x3fffff;
    v4 = 0;
    do {
        v5 = ((struct s_140067900_33 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
        v6 = v5->f0x20_16;
        if (v6 == 0) goto continue_14157cb83;
        v7 = (void *)v5->f0x18_64;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v7)) + v8 + 4) & 0x3fffff;
            if ((uint8_t)(v9 != 0x3fffff ? (uint32_t)((v3 == v9) & (v3 != 0x3fffff)) : (uint32_t)(v3 == 0x3fffff)) != 0) {
                return v4;
            }
            v8 = v8 + 16;
        } while ((uint32_t)v6 << 4 != v8);
    continue_14157cb83:
        v4 = v4 + 1;
    } while (v4 != v1);
    return 0xffffffff;
}
