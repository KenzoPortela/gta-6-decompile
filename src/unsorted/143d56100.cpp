#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d56100.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406e1280.h"
#include "unsorted/140989c90.h"
#include "unsorted/144d9a260.h"

struct class_1465457f0 *class_1465457f0::vf0(uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v8, v10, v15, v16, v17;
    uint32_t v4, v12, v13, v14;
    void *v6, *v7, *v9;
    struct s_143d56100_32 *v11;
    bool v18;

    this->f0x174_32 = 0;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x164_32 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x154_32 = 0;
    v3 = this->f0x158_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    v4 = this->f0x54_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)((void *)this)) + v5;
            *(uint32_u *)(((char *)(v6)) + 116) = 0;
            v7 = ((char *)(v6)) + 120;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 112) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)(v6)) + 100) = 0;
            v9 = ((char *)(v6)) + 104;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v6)) + 96) = 0;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 40;
        } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 5) != v5);
    }
    this->f0x50_64 = 6;
    if (a2 == 0) {
        return this;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab328));
    v12 = ((uint64_t)this - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v11->f0x10_32 = v11->f0x10_32 - 1;
    v16 = v14 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v14 & 0xfffe0000);
        v17 = v11->f0x20_64;
        v18 = v15 == v17;
        v11->f0x20_64 = v18 ? ((v15 & 0xffffffff00000000) | v16) + 0x100000000 : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        sub_140189080(v11, this);
    }
    return this;
}
