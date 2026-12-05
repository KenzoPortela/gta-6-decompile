#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe95b0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14034f950.h"
#include "unsorted/1406c24f0.h"

void *sub_141fe95b0(uint32_t a1, uint64_t a2)
{
    struct s_141fe95b0_32 *v1;
    struct s_141fe95b0_33 *v2;

    if (a2 != 0) {
        return (void *)a2;
    }
    if (a1 != 0) {
        v1 = *(ptr_u *)&g_149e40a68;
        v2 = (struct s_141fe95b0_33 *)sub_1400ff260(v1->f0x158_64, v1->f0x160_16, a1);
        if (v2 != NULL) {
            a2 = v2->f0x50_64;
            return (void *)a2;
        }
    }
    a2 = 0;
    return (void *)a2;
}
