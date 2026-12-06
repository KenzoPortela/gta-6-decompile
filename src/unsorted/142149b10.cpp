#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142149b10.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c92be0.h"
#include "unsorted/1418a2790.h"
#include "unsorted/145227760.h"
#include "unsorted/14544ed30.h"

uint64_t class_14670c880::vf44()
{
    uint64_t v1, v2;
    struct s_142149b10_32 *v3;
    uint64_t local_18;

    v1 = sub_14544ed30(8, 32);
    v2 = sub_14544ed30((uint32_t)v1, 2);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140a21bd0((void *)this + 152);
    sub_145227d00((void *)this + 80, &local_18);
    v3 = (struct s_142149b10_32 *)local_18;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   != 0) {
            v3->f0x39f_8 = 1;
        }
    }
    return sub_140c92be0(this, 1);
}
