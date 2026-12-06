#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a7b10.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/143698340.h"

struct s_1400ff5d0_33 *class_1464c85f0::vf46()
{
    struct class_146194cc0 *v1;
    struct s_1436a7b10_16 *v2;

    this->f0x981_8 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (struct s_1436a7b10_16 *)v1->vt->vf9(v1);
    if (v2->f0x2a8_32 != 1) {
        this->f0x980_8 = 0;
    }
    return v2;
}
