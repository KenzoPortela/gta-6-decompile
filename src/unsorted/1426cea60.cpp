#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cea60.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1426b8920.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144fe0120.h"

int32_t class_1462837e0::vf55(struct s_140001440_32 *a2)
{
    struct s_144ef62d0_0 *v1;
    struct s_1426cea60_32 *v2;
    uint32_t v3;
    struct s_1426cea60_34 *v4;
    struct s_1426cea60_35 *v5;

    if (a2 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v1, 0) != 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v2 = (struct s_1426cea60_32 *)sub_144ef6110(a2->f0x9c_32);
    if (v2 == NULL) {
        return 63;
    }
    if ((*(uint8_t *)(((char *)(sub_144ef6100(v2))) + 9) & 8) != 0) {
        return 71;
    }
    if (sub_144f81f90(v2->f0x128_32) == 0) {
        return 64;
    }
    v3 = this->f0x134_32;
    if (v3 == 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v4 = (struct s_1426cea60_34 *)sub_144fe0500(a2->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1426cea60_35 *)sub_140083360(v4->f0x20_32);
        if (v5 != NULL) {
            if (v5->f0x184_32 != v3) {
                return 86;
            }
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
