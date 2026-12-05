#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d07970.h"
#include "unsorted/140005d90.h"
#include "unsorted/140031a00.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/140132370.h"

int8_t sub_145d07970(uint32_t a1)
{
    struct s_145d07970_32 *v1;
    struct s_145d07970_33 *v2;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14abb6910;
        v2 = (struct s_145d07970_33 *)sub_140132650(v1->f0x8_32, v1->f0x10_64, a1);
        if (v2 != NULL) {
            return (v2->f0x1_8 & 0x10) >> 4;
        }
    }
    return 0;
}
