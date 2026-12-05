#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d10810.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14475bdb0.h"
#include "unsorted/14475c3a0.h"
#include "unsorted/145a90d40.h"
#include "unsorted/145a90e00.h"
#include "unsorted/145a90ea0.h"
#include "unsorted/145a90f50.h"
#include "unsorted/145a910c0.h"

int32_t class_1466712d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_145a90d40(this);
                return 0;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        case 1:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14475c3a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475bdb0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14475c4d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475c410(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_145a90e00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145a90ea0(this);
            return 0;
        case 4:
            if (a3 == 0) {
                sub_145a910c0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_145a90f50(this, __noarg, __noarg, 0x4676c708);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}
