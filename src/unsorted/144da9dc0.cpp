#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da9dc0.h"
#include "unsorted/140007210.h"
#include "unsorted/141d86b50.h"
#include "unsorted/144da9e20.h"
#include "unsorted/144da9e30.h"

void class_14659e940::vf2()
{
    struct s_144da9dc0_32 *v1;
    uint32_t v2, v3;

    if ((uint8_t)this->vf5() == 0) {
        v1 = (struct s_144da9dc0_32 *)this->f0x30_64;
        v2 = this->f0x38_32;
        v3 = this->f0x48_32 + 1;
        for (;;) {
            this->f0x48_32 = v3;
            if ((uint8_t)this->vf5() != 0) break;
            if ((uint8_t)sub_144da9e30(v1->f0x8_64, v2, v3) != 0) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
