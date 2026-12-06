#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c05760.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140643db0.h"
#include "unsorted/1414e4e60.h"
#include "unsorted/141976f80.h"

int32_t sub_144c05760(void *a1, uint64_t a2)
{
    struct s_140643db0_16 *v1;
    uint64_t v2;
    uint8_t local_58[64];

    v1 = (struct s_140643db0_16 *)sub_140643db0(*(uint64_u *)&g_14ab5cdf8, (a2 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_141976f80(local_58, a1 + 8);
        v2 = sub_1414e4fc0(v1, local_58);
    }
    return v2;
}
