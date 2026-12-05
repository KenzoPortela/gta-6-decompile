#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142104f70.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/145073c10.h"

int8_t class_1466423c0::vf4()
{
    uint64_t v1;
    struct s_142104f70_32 *v2;
    uint32_t v3;
    bool v4;
    struct s_142104f70_33 *v5;
    uint8_t v6;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v1);
    v2 = (struct s_142104f70_32 *)sub_145073c10();
    v3 = this->f0x10_32;
    v4 = (uint32_t)v1 - v2->f0xb90_32 <= v3;
    if (v3 == 0) {
        v5 = (struct s_142104f70_33 *)sub_145073c10();
        v6 = v5->f0xb8e_8;
    } else {
        v6 = (v3 != 0) & v4;
    }
    return v6;
}
