#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14255a3e0.h"
#include "unsorted/140cea900.h"
#include "unsorted/144f39a00.h"

int8_t sub_14255a3e0(uint32_t a1)
{
    struct s_14255a3e0_32 *v1;

    v1 = (struct s_14255a3e0_32 *)sub_144f3a1d0(a1);
    if (v1 != NULL) {
        if ((v1->f0x1626_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}
