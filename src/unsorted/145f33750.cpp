#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f33750.h"
#include "unsorted/140001000.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/141bff340.h"
#include "unsorted/1449cdf10.h"

int32_t class_1466b9f50::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449d17a0_1 *v1;

    v1 = (struct s_1449d17a0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 0) {
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        if (a2 == 1) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449d1940(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d17a0(this, v1);
            return 0;
        }
        if (a2 != 2 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}
