#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca19d0.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/142440f40.h"
#include "unsorted/1453587f0.h"

void sub_144ca19d0(struct s_144ca19d0_0 *a1)
{
    struct s_1453588a0_0 *v1;
    uint32_t v2, v3;
    uint64_t local_28;

    v1 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v1, &local_28);
    if (local_28 == 0) {
        return;
    }
    v2 = a1->f0xa0_32;
    v3 = a1->f0xa4_32;
    sub_1453588a0(v1, &local_28);
    sub_142441c50(*(uint32_u *)(local_28 + 92), v3, v2); return;
}
