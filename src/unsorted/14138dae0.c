#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138dae0.h"
#include "unsorted/140001000.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/144bb7f60.h"

void sub_14138dae0(struct s_14138dae0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xa8_32;
    if (v1 != a2) {
        a1->f0xa8_32 = a2;
        a1->f0xac_32 = *(uint32_u *)&g_14abbef40;
        sub_144bb8d00(a1, v1, a2); return;
    }
    return;
}
