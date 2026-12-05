#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456dd500.h"
#include "unsorted/1402b7e80.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14087add0.h"
#include "unsorted/144d9a260.h"

struct class_1462fd890 *class_1462fd890::vf0(uint32_t a2)
{
    this->sub_1456dd530();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fd890::sub_1456dd530()
{
    uint16_t v1;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v7, v9;
    uint32_t v4;

    v1 = this->f0xc_16;
    if (v1 != 0xffff) {
        sub_1456dd5f0(((struct s_1456dd5f0_0 *)(*(uint64_u *)&g_1498d4b30)), v1);
        this->f0xc_16 = 0xffff;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = this->f0x18_64;
        if (v3 != -1) {
            VCALL(v2, 18)(v2, v3);
        }
        v4 = this->f0x4c_32;
        if (v4 != 0) {
            v5 = (void *)this->f0x50_64;
            v6 = 0;
            for (;;) {
                v7 = *(uint64_u *)(((char *)(v5)) + v6);
                if (v7 != -1) {
                    v8 = (void *)this->f0x10_64;
                    VCALL(v8, 18)(v8, v7);
                }
                v6 = v6 + 8;
                if ((uint64_t)v4 << 3 == v6) break;
            }
        }
        this->f0x10_64 = 0;
    }
    this->f0x4c_32 = 0;
    v9 = this->f0x50_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56))); return;
}

void sub_1456dd5f0(struct s_1456dd5f0_0 *a1, uint16_t a2)
{
    uint64_t v1;

    a1->f0x2_16 = a1->f0x2_16 - 1;
    if (a2 < 1000) {
        v1 = ((uint32_t)a2 << 3) + a1->f0x10_64;
    } else {
        v1 = ((uint64_t)((uint32_t)a2 - 1000) << 3) + a1->f0x20_64;
    }
    *(uint64_u *)v1 = 0;
    return;
}
