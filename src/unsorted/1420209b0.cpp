#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420209b0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1451c36f0.h"

void class_146401850::vf6()
{
    if (this->f0x17e_8 != 0) {
        if (!((sub_1451c36f0(this, 0) >> 8) & 1)) {
            if ((*(uint8_t *)(((char *)(sub_144f12500(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156)))) + 532) & 0x20) == 0) {
                this->f0x17e_8 = 0;
            }
        }
    }
    if (this->f0x17f_8 != 0) {
        if (!((sub_1451c36f0(this, 1) >> 8) & 1)) {
            if ((*(uint8_t *)(((char *)(sub_144f12500(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156)))) + 532) & 0x20) == 0) {
                this->f0x17f_8 = 0;
            }
        }
    }
    return;
}
