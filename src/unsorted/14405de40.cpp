#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405de40.h"
#include "unsorted/140007210.h"
#include "unsorted/140087040.h"
#include "unsorted/1411a1c30.h"
#include "unsorted/14405de90.h"

void class_1465a1930::vf2()
{
    struct s_14405de40_32 *v1;
    uint32_t v2, v3;

    if ((uint8_t)this->vf4() == 0) {
        v1 = (struct s_14405de40_32 *)this->f0x30_64;
        v2 = this->f0x38_32;
        v3 = this->f0x48_32 + 1;
        for (;;) {
            this->f0x48_32 = v3;
            if ((uint8_t)this->vf4() != 0) break;
            if ((uint8_t)sub_14405de90(v1->f0x8_64, v2, v3) != 0) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
