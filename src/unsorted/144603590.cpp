#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144603590.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140329980.h"
#include "unsorted/1403299e0.h"
#include "unsorted/14427b080.h"
#include "unsorted/144603530.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146646120::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144603590_32 *v1;
    struct s_144603590_33 *v2;
    uint64_t v3;

    v1 = (struct s_144603590_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144603590_33 *)sub_1403299e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_14427b080(v2);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    if (this->f0x18_8 == 1) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if (v2->f0x2c0_32 == this->f0x14_32) {
            return v3;
        }
    }
    if (this->f0x19_8 == 1) {
        if (v2->f0x360_32 == this->f0x14_32) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
