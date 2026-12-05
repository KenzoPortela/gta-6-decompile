#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f3f780.h"
#include "unsorted/140080df0.h"

void sub_145f3f780(uint64_t a1, struct s_145f3f780_1 *a2)
{
    if ((a2->f0x50_32 & 1) != 0) {
        a2->f0x50_32 = a2->f0x50_32 & 0xfffffffe;
        std__basic_ios_char_struct_std_char_traits_char__dtor((void *)a2 + 392);
    }
    return;
}
