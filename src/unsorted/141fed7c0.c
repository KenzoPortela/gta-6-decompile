#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fed7c0.h"
#include "unsorted/140cea900.h"
#include "unsorted/141162450.h"
#include "unsorted/1413124e0.h"

int32_t sub_141fed7c0(uint32_t a1)
{
    struct s_141fed7c0_32 *v1;

    v1 = (struct s_141fed7c0_32 *)sub_141162480(a1);
    if (v1 != NULL && (v1->f0x2f4_32 | v1->f0xc_32) != 0) {
        return sub_141315380(v1);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
