#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a2b50.h"
#include "unsorted/140148d00.h"
#include "unsorted/1411069c0.h"
#include "unsorted/142279830.h"

void sub_1422a2b50(uint64_t a1, uint32_t a2)
{
    uint128_t xmm3;
    struct s_1422a2b50_32 *v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = *(ptr_u *)&g_147455e68;
    v2 = v1->f0x4cc_32;
    v3 = v2 + 6;
    v4 = v3 / 7;
    v5 = a2 * v4;
    v6 = v4 + v5;
    ((uint64_t (*)(FD_ANYARGS))sub_14227a320)(v1, v5, v2 < v6 ? v2 : v6, ((uint64_t)v3 * 0x24924925) >> 32, xmm3); return;
}
