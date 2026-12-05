#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af2ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14040b420.h"
#include "unsorted/142134c70.h"
#include "unsorted/1449f22b0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1456ec4e0.h"
#include "unsorted/1458368a0.h"

int32_t class_1466afaa0::vf27(int32_t a2, uint64_t a3)
{
    struct s_141af2ad0_32 *v1;
    struct s_141af2ad0_33 *v2;

    v1 = (struct s_141af2ad0_32 *)this->f0x10_64;
    v2 = (struct s_141af2ad0_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x60_8 = v2->f0x60_8 | 2;
    }
    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                if (a2 != 2) {
                    return 1;
                }
                if ((uint32_t)a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    return sub_1449f2540(this->f0x20_64, this->f0x68_32, v1->f0x9c_32);
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_1449f2350(this, v1, a3);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1456ec4e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (((uint32_t)a3 & 0xfffffffd) != 0) {
                return 0;
            }
        } else {
            if ((uint32_t)a3 == 1) {
                return sub_141af2bc0(this, v1);
            }
            if ((uint32_t)a3 != 2) {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_1458368a0(this, v1);
                return 0;
            }
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141af2bc0(struct class_1466afaa0 *a1, struct s_141af2bc0_1 *a2)
{
    uint32_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    }
    sub_142134c70(a2->f0x9c_32);
    v1 = 1;
    sub_144ecf9b0();
    return v1;
}
