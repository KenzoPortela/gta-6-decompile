#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418da990.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140253860.h"
#include "unsorted/140af2100.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

void class_1461d2930::vf29()
{
    uint64_t r12;
    uint64_t rbp;
    struct s_1418da990_32 *v1;
    struct s_1418daaf0_0 *v2;
    uint32_t v3, v5, v8, v9, v12, v13;
    uint64_t v4, v11;
    struct s_144dd3550_0 *v6;
    struct s_1418da990_33 *v7;
    uint8_t v10;
    struct s_1418da990_34 *v14;
    uint8_t local_6c[12];
    uint8_t local_60[12];

    v1 = (struct s_1418da990_32 *)this->f0x48_64;
    v2 = (struct s_1418daaf0_0 *)v1->f0x10_64;
    if (v2 == NULL) {
        v1->f0x1f_8 = v1->f0x1f_8 | 2;
        return;
    }
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    sub_1418daaf0(v2, ((struct s_1401cbc20_1 *)(local_60)));
    v3 = *(uint32_u *)&local_60[8];
    if (v3 != 0) {
        *(uint64_u *)&local_6c[4] = *(uint64_u *)local_60;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + v4);
            v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v5)), local_6c);
            v7 = (struct s_1418da990_33 *)sub_144dd3550(v6, *(uint32_u *)local_6c, 302);
            if (v7 != NULL) {
                v8 = this->f0x84_32;
                v9 = (uint32_t)r12 | 0x7ff;
                v10 = ((uint8_t)rbp & 0xe0) | 0xf;
                this->f0x84_32 = v8 + 1;
                v11 = (uint64_t)this + 144 + (uint64_t)v8 * 304;
                *(uint64_u *)v11 = 4;
                *(ptr_u *)(v11 + 272) = v7;
                *(uint32_u *)(v11 + 280) = 0;
                *(uint16_u *)(v11 + 284) = v9;
                *(uint8_t *)(v11 + 286) = v10;
                *(uint64_u *)(v11 + 288) = 0;
                *(uint64_u *)(v11 + 293) = 0;
                v12 = this->f0x1394_32;
                v13 = v7->f0x4_32;
                this->f0x1394_32 = v12 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v12 << 2) + 5016) = v13;
                rbp = (rbp & 0xffffffffffffff00) | v10;
                r12 = v9;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v3 << 2 != v4);
    }
    v14 = (struct s_1418da990_34 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v14 != NULL && v14->f0x30_8 != 3) {
        this->f0x13d8_8 = 0;
    }
    v1 = (struct s_1418da990_32 *)this->f0x48_64;
    v1->f0x1f_8 = v1->f0x1f_8 | 2;
    return;
}

void sub_1418daaf0(struct s_1418daaf0_0 *a1, struct s_1418daaf0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 96;
    v1 = a1->f0x60_8;
    a2->f0x0_64 = (uint64_t)a1 + 100;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 97 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 100) - (uint64_t)a1;
    return;
}
