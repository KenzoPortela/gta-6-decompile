#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154ba50.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/1407cb700.h"
#include "unsorted/145059fe0.h"

struct s_14154ba50_16 *sub_14154ba50(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2, uint8_t a3)
{
    struct s_14154ba50_16 *v1;
    uint32_t v2;

    v1 = (struct s_14154ba50_16 *)sub_145059fe0(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if ((uint8_t)((v2 >> 30) & 1) != a3) {
            return sub_14154baa0(v1, a3, (uint8_t)((v2 >> 25) & 1));
        }
    }
    return v1;
}

int32_t sub_14154baa0(struct s_14154baa0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a3 != 0 ? (uint64_t)&g_148568484 : (uint64_t)&g_148568488;
    v2 = (uint32_t)a2 << 30;
    *(uint32_u *)v1 = *(uint32_u *)v1 + ((uint32_t)((uint64_t)a2 - 1) | 1);
    a1->f0x14_32 = (a1->f0x14_32 & 0xbfffffff) | v2;
    return v2;
}
