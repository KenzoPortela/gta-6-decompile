#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d268b0.h"
#include "unsorted/140003340.h"
#include "unsorted/141533110.h"
#include "unsorted/144e58ce0.h"

void sub_141d268b0(uint32_t a1)
{
    struct s_141d268b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141d268b0_32 *)sub_144e591d0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 8) != 0) {
            v1->f0x10_32 = v2 & 0xfffffff7;
            *(uint32_u *)&g_14a210dc4 = *(uint32_u *)&g_14a210dc4 - 1;
        }
    }
    return;
}
