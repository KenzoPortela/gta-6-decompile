#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414796c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140878980.h"
#include "unsorted/141479730.h"
#include "unsorted/145044160.h"

void sub_1414796c0(struct s_1414796c0_0 *a1, uint8_t a2)
{
    uint8_t local_58[49];

    if ((a1->f0x37_8 & 1) == 0) {
        if ((uint8_t)sub_145044930(a1->f0x30_8, a1->f0x9c_32) == 0) {
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_58[40] = 0xbf800000;
            *(uint8_t *)&local_58[48] = 0;
            *(uint32_u *)&local_58[32] = 0;
            *(uint8_t *)&local_58[36] = a2;
            sub_141479730(&g_148766950, a1, local_58);
        }
    }
    return;
}
