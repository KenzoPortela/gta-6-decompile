#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422de070.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1408b7e10.h"
#include "unsorted/1422ddea0.h"
#include "unsorted/1451cc600.h"

void sub_1422de070(struct s_1422de070_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1408b8120() == 0) {
        return;
    }
    if ((uint8_t)sub_1451cc7a0(__noarg, 0) == 0) {
        sub_1422ddea0(a1);
        if (a2 != 0) {
            v1 = *(uint32_u *)&g_14a943768;
            a1->f0x4fc_32 = v1 + (v1 == 0);
        }
        a1->f0x500_8 = a2;
        a1->f0x501_8 = 1;
    }
    return;
}
