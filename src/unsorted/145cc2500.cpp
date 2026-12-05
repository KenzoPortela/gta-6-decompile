#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc2500.h"
#include "unsorted/140001000.h"
#include "unsorted/140886700.h"
#include "unsorted/141417770.h"
#include "unsorted/141810d40.h"
#include "unsorted/142d92f10.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144efb270.h"
#include "unsorted/145245780.h"
#include "unsorted/145282ce0.h"

int32_t class_146289450::vf55(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    struct s_145cc2500_32 *v2;
    uint8_t v3;
    struct s_145cc2500_33 *v4;
    uint64_t v5;

    if (sub_140886700(this) == 0) {
        v1 = 19;
    } else {
        if (a2 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v2 = (struct s_145cc2500_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_145cc2500_33 *)sub_144efb270(v2->f0x9c_32);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v3 = (uint8_t)sub_142d93d20(v4->f0x8_64, v4->f0x13c_32);
            }
        }
        v5 = ((uint64_t)(sub_145282ce0(a2, 1, 0, 0)));
        if (v3 == 0) {
            if (v5 == 0) {
                return 63;
            }
        }
        v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v1;
}
