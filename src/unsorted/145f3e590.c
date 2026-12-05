#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f3e590.h"
#include "unsorted/14003aff0.h"

void sub_145f3e590(uint64_t a1, struct s_145f3e590_1 *a2)
{
    if ((a2->f0x20_32 & 2) != 0) {
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffd;
        std__basic_ios_char_struct_std_char_traits_char__dtor((void *)a2 + 216);
    }
    return;
}
