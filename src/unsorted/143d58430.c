#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d58430.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400aea70.h"
#include "unsorted/144f37d70.h"

uint64_t sub_143d58430(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_143d58430_32 *v3;

    if (a2 <= 7) {
        v1 = a1 + (uint64_t)a2 * 112;
        v2 = *(uint32_u *)(v1 + 132);
        if ((~v2 & 0x3fffff) != 0) {
            v3 = *(ptr_u *)&g_14ab7ee48;
            return sub_144f37d70(v3->f0x0_32, v3->f0x8_64, v2, *(uint32_u *)(v1 + 136));
        }
    }
    return 0;
}
