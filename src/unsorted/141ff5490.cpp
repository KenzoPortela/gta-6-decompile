#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff5490.h"
#include "unsorted/140679b40.h"
#include "unsorted/1408d04d0.h"
#include "unsorted/140d1a230.h"
#include "unsorted/144ecf830.h"

int32_t class_1463c4cc0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x290_64 == 0) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1408d0550(((struct s_1401774e0_36 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            sub_140d1a390(this);
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 1) {
                sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
        } else if (a3 == 1) {
            return sub_1408d0590(((struct class_1463c2af0 *)(this)));
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    } else {
        v1 = 0;
    }
    return v1;
}
