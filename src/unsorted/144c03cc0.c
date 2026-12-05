#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c03cc0.h"
#include "unsorted/140229980.h"
#include "unsorted/140358c00.h"
#include "unsorted/142aa4720.h"

void sub_144c03cc0(uint32_t a1, uint8_t a2)
{
    struct s_144c03cc0_32 *v1;
    uint32_t local_c;

    local_c = a1;
    v1 = (struct s_144c03cc0_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_c);
    if (v1 != NULL) {
        v1->f0x21b_8 = (v1->f0x21b_8 & 0xdf) | (a2 << 5);
    }
    return;
}
