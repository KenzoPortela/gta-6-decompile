#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143743760.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040480.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1450b59f0.h"

void sub_143743760(struct s_143743760_0 *a1, struct s_1400b8fb0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x24_32;
    v2 = (v1 & 0xfffffffb) + ((uint64_t)a3 << 2);
    if (v1 != v2) {
        a1->f0x24_32 = v2;
        sub_1400b8fb0(a1, a2);
        sub_1450b6bd0(a1); return;
    }
    return;
}
