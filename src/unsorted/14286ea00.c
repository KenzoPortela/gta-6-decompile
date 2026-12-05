#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14286ea00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140074070.h"
#include "unsorted/1428125a0.h"
#include "unsorted/144edcc30.h"

void sub_14286ea00(struct s_14286ea00_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x5d9_8 & 1) != 0) {
        v1 = a1->f0x5c4_32 + 1;
        a1->f0x5c4_32 = v1;
        a1->f0x5b8_32 = *(uint32_u *)&g_14a943768;
        if (v1 >= (uint32_t)sub_14286ea60(a1->f0x108_64)) {
            sub_1428166a0(a1); return;
        }
    }
    return;
}

int32_t sub_14286ea60(struct s_140074070_0 *a1)
{
    struct s_14286ea60_32 *v1;
    uint32_t v2;

    v1 = (struct s_14286ea60_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1->f0x10_64 + 1020);
    }
    return v2;
}
