#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a2580.h"
#include "unsorted/140075480.h"
#include "unsorted/1406e9390.h"
#include "unsorted/144db7900.h"

void sub_1420a2580(void)
{
    struct s_1420a2580_32 *v1;
    struct s_1420a2580_33 *v2;
    uint32_t v3;

    if (*(uint64_u *)&g_1498fb588 == 0) {
        v1 = *(ptr_u *)&g_1498fb580;
        if ((uint8_t)sub_144db7900(v1, &g_1498fb588) != 0) {
            v2 = (struct s_1420a2580_33 *)v1->f0x0_64;
            v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
            *(uint32_u *)&g_1498fb594 = v3;
            *(uint32_u *)&g_1498fb590 = v3;
        }
    }
    return;
}
