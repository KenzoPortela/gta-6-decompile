#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282f180.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1406bcfd0.h"
#include "unsorted/144dd30d0.h"

void *sub_14282f180(struct s_14282f180_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_14282f180_32 *v3;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144dd30d0(v1);
    if (v2 != NULL) {
        return v2;
    }
    v3 = *(ptr_u *)&g_1499ab090;
    if (v3->f0xc_32 != v3->f0x10_32) {
        v2 = (void *)sub_144dd30d0(v1);
        if (v2 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20009, 1, 1, 1, 0, 5);
            return sub_144dd30d0(a1->f0x9c_32);
        }
    } else {
        v2 = NULL;
    }
    return v2;
}
