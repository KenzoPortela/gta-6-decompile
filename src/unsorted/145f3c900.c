#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f3c900.h"
#include "unsorted/14026d370.h"

void sub_145f3c900(uint64_t a1, struct s_145f3c900_1 *a2)
{
    if ((a2->f0x38_32 & 1) != 0) {
        a2->f0x38_32 = a2->f0x38_32 & 0xfffffffe;
        std__basic_ios_char_struct_std_char_traits_char__dtor(a2->f0x30_64 + 152);
    }
    return;
}
