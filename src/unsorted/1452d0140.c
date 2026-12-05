#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d0140.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400936b0.h"
#include "unsorted/1401784d0.h"

void sub_1452d0140(uint8_t a1, struct s_1452d0140_1 *a2)
{
    uint32_t v1;

    if ((a1 & 8) == 0) {
        if (a2->f0x0_32 != 0) {
            v1 = a2->f0x0_32;
            a2->f0x0_32 = v1 + 0x80000000;
            if (v1 != 0) {
                sub_1401784d0(a2->f0x8_64);
            }
            a2->f0x0_32 = 0;
        }
    }
    *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 - 1;
    *(uint32_u *)&g_149095b08 = *(uint32_u *)&g_149095b08 - 1;
    return;
}
