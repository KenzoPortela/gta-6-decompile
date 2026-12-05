#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfda00.h"
#include "unsorted/14067f8e0.h"
#include "unsorted/1416069e0.h"
#include "unsorted/141a161a0.h"
#include "unsorted/141fd3bf0.h"
#include "unsorted/141fd3c90.h"
#include "unsorted/141fd3ca0.h"
#include "unsorted/14546c910.h"
#include "unsorted/145d0a5e0.h"

int32_t class_14634d550::vf27(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if (this->f0x235_8 != 1) {
        if ((int32_t)a2 >= 0) {
            if ((uint32_t)a2 > 5) {
                return 1;
            }
            switch ((uint64_t)(uint32_t)a2) {
            case 0:
                if ((uint32_t)a3 == 1) {
                    sub_1416069e0(this);
                    return 0;
                }
                break;
            case 1:
                if ((uint32_t)a3 == 1) {
                    sub_141a161a0(this);
                    return 0;
                }
                break;
            case 2:
                if ((uint32_t)a3 == 2) {
                    sub_141fd3c90(this);
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_14067f8e0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_141fd3bf0(this, a2, a3);
                return 0;
            case 3:
                if ((uint32_t)a3 == 1) {
                    sub_141fd3ca0(this);
                    return 0;
                }
                break;
            case 4:
                if ((uint32_t)a3 == 1) {
                    sub_145d0a5e0(this);
                    return 0;
                }
                break;
            case 5:
                if ((uint32_t)a3 == 1) {
                    return 1;
                }
                break;
            default:
                __unreachable();
            }
        }
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            v1 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v1 = 0;
        }
    } else {
        this->f0x235_8 = 0;
        sub_14546c910(((struct s_1401774e0_36 *)(this)), 0);
        v1 = 0;
    }
    return v1;
}
