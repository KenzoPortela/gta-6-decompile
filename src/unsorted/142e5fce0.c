#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5fce0.h"
#include "unsorted/140051d40.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_142e5fce0(int32_t a1, void *a2)
{
    struct s_142e5fce0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(a2 + ((int64_t)a1 << 3));
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            return sub_144e6e9f0(v2);
        }
    }
    return 0;
}
