#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145742ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140d03110.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"

struct s_145742ac0_1 *sub_145742ac0(struct s_145742ac0_0 *a1, struct s_145742ac0_1 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    v256_t v4;
    struct s_1450cb0e0_0 *v6;

    v1 = a1->f0x4_32 - 1;
    v2 = (void *)a1 + v1 * 112;
    v3 = v2 + 16;
    if (v3 != a2) {
        v4 = *(v256_u *)v3;
        *(v256_u *)((void *)a2 + 16) = *(v256_u *)(v2 + 32);
        *(v256_u *)a2 = v4;
        sub_14546b690((void *)a2 + 48, *(uint64_u *)(v2 + 64));
        a2->f0x38_64 = *(uint64_u *)(v2 + 72);
        a2->f0x40_32 = *(uint32_u *)(v2 + 80);
        a2->f0x64_16 = *(uint16_u *)(v2 + 116);
        *(v256_u *)((void *)a2 + 68) = *(v256_u *)(v2 + 84);
        v1 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v1;
    v5 = (void *)a1 + 16 + v1 * 112 + 48;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, v5);
    }
    *(uint64_u *)v5 = 0;
    return a2;
}
