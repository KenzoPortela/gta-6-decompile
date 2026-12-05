#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfc5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"

void sub_143bfc5a0(struct s_143bfc5a0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a1->f0x18_32 == 0) {
        if (a2 == 0) {
            return;
        }
        v1 = *(uint32_u *)&g_14abbef40;
    } else {
        if (a2 != 0) {
            return;
        }
        v1 = 0;
    }
    a1->f0x18_32 = v1;
    return;
}
