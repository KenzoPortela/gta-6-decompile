#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b34870.h"
#include "unsorted/140001000.h"
#include "unsorted/1414455f0.h"
#include "unsorted/142d6e080.h"

void sub_144b34870(struct s_144b34870_0 *a1, uint32_t a2)
{
    if (!(a1->f0xd8_f32 > 0.0f)) {
        sub_142d6e080((void *)a1 + 1888, a2); return;
    }
    if (a1->f0x760_32 == a2) {
        sub_142d6e080((void *)a1 + 1888, a2); return;
    }
    a1->f0xa18_8 = 1;
    a1->f0xa10_32 = *(uint32_u *)&g_14abbef40;
    sub_142d6e080((void *)a1 + 1888, a2); return;
}
