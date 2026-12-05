#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f3f2c0.h"
#include "unsorted/14003aff0.h"

void sub_145f3f2c0(uint64_t a1, struct s_145f3f2c0_1 *a2)
{
    if ((a2->f0x20_32 & 1) != 0) {
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffe;
        std__basic_ios_char_struct_std_char_traits_char__dtor((void *)a2 + 304);
    }
    return;
}
