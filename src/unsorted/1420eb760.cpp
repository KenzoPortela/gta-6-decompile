#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eb760.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1420eb720.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"

int32_t class_146605510::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_1420eb760_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = (struct s_1420eb760_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_1450e52e0(v2 + 16, this->f0x14_32);
    if (this->f0x21_8 != 0) {
        v4 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v3 >= *(uint32_u *)&g_14abbef40) {
            return v4;
        }
    } else {
        if ((uint32_t)v3 == 0) {
            return 0;
        }
        v4 = (rdi & 0xffffffffffffff00) | 1;
        if (this->f0x20_8 != 0) {
            return v4;
        }
        v5 = (uint32_t)sub_144dc06c0((uint32_t)v3);
        if (v5 >= this->f0x1c_32 && v5 <= this->f0x18_32) {
            return v4;
        }
    }
    return 0;
}
