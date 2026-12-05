#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380c9b0.h"
#include "unsorted/140047ce0.h"
#include "unsorted/14178f760.h"

void sub_14380c9b0(struct s_14380c9b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x58_32;
    if ((v1 >> 12) & 1) {
        a1->f0x58_32 = v1 & 0xffffefff;
        return;
    }
    if (a1->f0x18_32 != 1) {
        sub_14178f760(a1); return;
    }
    return;
}
