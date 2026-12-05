#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d15da0.h"
#include "unsorted/14045e7d0.h"
#include "unsorted/141cd3390.h"
#include "unsorted/141cfc8a0.h"
#include "unsorted/141d26950.h"
#include "unsorted/141d269b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"

void sub_145d15da0(void)
{
    struct s_145d15da0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145d15da0_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_16 = 0;
        sub_141d26950();
        sub_141cd3390(v1);
    }
    *(ptr_u *)&g_147ec8890 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "watersystemheightmap",   &v2);
    sub_141d26950();
    sub_141cfc8a0(v1, (uint32_t)v2);
    *(uint16_u *)&g_147ec8898 = 0;
    return;
}
