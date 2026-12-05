#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142002fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1431c1850.h"
#include "unsorted/1431c18a0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f874e0.h"

void class_1463d6000::vf1()
{
    struct s_142002fe0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142002fe0_32 *)this->f0x10_64;
    if ((uint8_t)sub_144f874e0(v1->f0x9c_32) == 0) {
        if (this->f0x18_8 != 0) {
            return;
        }
    } else {
        v2 = (uint8_t)sub_144ead8e0(v1, 0);
        if (this->f0x18_8 == v2) {
            return;
        }
        if (v2 == 0) {
            sub_1431c18a0(this); return;
        }
    }
    sub_1431c1850(this); return;
}
