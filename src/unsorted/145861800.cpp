#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145861800.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1417c7ef0.h"
#include "unsorted/141b4d6d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455060a0.h"

struct class_1465ba3d0 *class_1465ba3d0::deleting_dtor(uint32_t a2)
{
    struct s_145861800_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_149e38458;
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465ba3d0::dtor()
{
    uint64_t v1;

    this->vt = (void *)&g_1465ba3d0;
    sub_1458618a0(this);
    this->f0x64_32 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    ((struct class_1465bf060 *)((struct class_1465bf060 *)this))->deleting_dtor(); return;
}

void sub_1458618a0(struct class_1465ba3d0 *a1)
{
    uint64_t v1, v4, v5, v7, v8;
    void *v2, *v6, *v9;
    uint32_t v3;

    v1 = a1->f0x58_64;
    v2 = (void *)a1->f0x68_64;
    v3 = a1->f0x64_32;
    if (v1 == 0) {
        if (v3 == 0) {
            a1->f0x64_32 = 0;
            return;
        }
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    } else if (v3 != 0) {
        v7 = (uint64_t)v3 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v2 + v8);
            VCALL(v9, 4)(v9, v1);
            VCALL(v9, 0)(v9, 1);
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    a1->f0x64_32 = 0;
    return;
}
