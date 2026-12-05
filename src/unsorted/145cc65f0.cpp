#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc65f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1403d2300.h"
#include "unsorted/140977560.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/1451ae730.h"

int8_t class_146283270::vf55(struct s_1400016d0_33 *a2)
{
    struct s_145cc65f0_32 *v1;
    uint8_t v2;
    struct s_145cc65f0_33 *v3;
    uint32_t v4;
    struct s_145cc65f0_34 *v5;

    v1 = (struct s_145cc65f0_32 *)sub_140977560(this->f0xf0_32);
    v2 = 47;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0xfa_8 > 6) {
        return v2;
    }
    if (a2 == NULL) {
        return (this->f0xb3_8 >> 1) & 1;
    }
    v3 = (struct s_145cc65f0_33 *)sub_1451ae730(a2, __noarg, __noarg, __noarg);
    if (v3 == NULL || v3->f0xfa_8 > 6) {
        return (this->f0xb3_8 >> 1) & 1;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144dd0a60(v4) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144ec4150(v4) != 0) {
        return v2;
    }
    v5 = (struct s_145cc65f0_34 *)sub_144f855e0(v4);
    if (v5 != NULL && (v5->f0x10_8 & 2) != 0) {
        return v2;
    }
    return (this->f0xb3_8 >> 1) & 1;
}
