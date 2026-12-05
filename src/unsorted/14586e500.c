#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586e500.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/140af53e0.h"
#include "unsorted/141800b10.h"
#include "unsorted/141acd830.h"
#include "unsorted/141b6b610.h"
#include "unsorted/141b6b640.h"
#include "unsorted/141b6b670.h"
#include "unsorted/141b6b6b0.h"
#include "unsorted/141b6b810.h"
#include "unsorted/1423585b0.h"
#include "unsorted/144d9dab0.h"

void sub_14586e500(struct s_14586e500_0 *a1)
{
    if (a1->f0x10_64 != 0) {
        return;
    }
    sub_14586e550();
    sub_141b6b670(a1);
    sub_141b6b640(a1);
    sub_141b6b610(a1);
    sub_141b6b810(a1);
    sub_141b6b6b0(a1, __noarg, __noarg, __noarg); return;
}

void sub_14586e550(void)
{
    sub_140004b40(&g_1498cc238);
    if (*(uint8_t *)&g_1498cc2a4 == 0) {
        if (*(uint8_t *)&g_1498cc2a5 == 1) {
            *(uint32_u *)&g_1498cc2a0 = (uint32_t)sub_14586e5a0();
            *(uint8_t *)&g_1498cc2a4 = 1;
        }
    }
    sub_144d9dab0(&g_1498cc238); return;
}

int32_t sub_14586e5a0(void)
{
    return (*(uint32_u *)&g_14929ff20 << 16) | *(uint32_u *)&g_14929cf18;
}
