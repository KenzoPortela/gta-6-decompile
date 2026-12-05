#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c8dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1426b9180.h"
#include "unsorted/144e72170.h"
#include "unsorted/145245780.h"

int8_t class_146264900::vf55(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)(sub_145245780(((struct class_14626b050 *)(this))))) + 156);
    v2 = sub_144e72530(v1);
    v3 = 60;
    if ((uint8_t)v2 != 0) {
        if (a2 != NULL) {
            if ((uint8_t)sub_14003eee0(v1, a2) == 0) {
                return v3;
            }
        }
        v3 = (this->f0xb3_8 >> 1) & 1;
    }
    return v3;
}
