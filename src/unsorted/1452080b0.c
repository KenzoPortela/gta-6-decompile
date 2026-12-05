#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452080b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/14034fac0.h"

int8_t sub_1452080b0(struct s_1452080b0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3, v4;

    v1 = a1->f0x215_8;
    v2 = v1;
    if ((uint8_t)((v1 & 2) == 0) != a2) {
        return v2;
    }
    a1->f0x1ac_32 = a1->f0x1a8_32;
    a1->f0x1a8_32 = *(uint32_u *)&g_14abbef40;
    if (a2 == 0) {
        v3 = 0;
    } else {
        sub_14034fac0(a1);
        v2 = a1->f0x215_8;
        v3 = 2;
    }
    v4 = (v2 & 0xfd) | v3;
    a1->f0x215_8 = v4;
    return v4;
}
