#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145861800.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407fb6a0.h"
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
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

    this->vt = ((struct class_1465ba3d0_vtbl *)((void *)&g_1465ba3d0));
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
    uint64_t v1, v4, v6;
    void *v2, *v5, *v7;
    uint32_t v3;

    v1 = a1->f0x58_64;
    v2 = (void *)a1->f0x68_64;
    v3 = a1->f0x64_32;
    if (v1 == 0) {
        if (v3 == 0) {
            a1->f0x64_32 = 0;
            return;
        }
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
    } else if (v3 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v2)) + v6);
            VCALL(v7, 4)(v7, v1);
            VCALL(v7, 0)(v7, 1);
            v6 = v6 + 8;
        } while ((uint64_t)v3 << 3 != v6);
    }
    a1->f0x64_32 = 0;
    return;
}
