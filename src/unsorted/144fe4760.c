#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe4760.h"
#include "unsorted/140014c20.h"
#include "unsorted/1423723d0.h"
#include "unsorted/14261f3f0.h"
#include "unsorted/144fe47e0.h"

uint128_t sub_144fe4760(void *a1, struct s_144fe4760_1 *a2, uint32_t a3)
{
    if ((*(uint32_u *)&g_149feffb4 >> (a3 & 0x1f)) & 1) {
        return sub_144fe47e0(a1, a2->f0x8_32);
    }
    return sub_1423723d0(a1);
}
