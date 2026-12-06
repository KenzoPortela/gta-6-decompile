#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14164bcd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/141667c00.h"

uint64_t class_1463cb668::vf1()
{
    return sub_14164bce0(*(uint64_u *)(this->f0x20_64 + 16));
}

struct s_14164bce0_16 *sub_14164bce0(struct s_141667d80_0 *a1)
{
    struct s_14164bce0_16 *v1;

    v1 = (struct s_14164bce0_16 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 & 0xf8;
    }
    return v1;
}
