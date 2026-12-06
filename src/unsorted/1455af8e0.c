#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455af8e0.h"
#include "unsorted/1400317f0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1425d7e50.h"

uint64_t sub_1455af8e0(struct s_1455af8e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x10_32 != 0) {
        v1 = atomic_add32((uint64_t)&a1->f0x10_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(a1->f0x18_64);
        }
        a1->f0x10_32 = 0;
    }
    v2 = (int64_t)(int32_t)a1->f0x184_32 << 4;
    *(uint32_u *)(g_148563b8c + v2) = 0;
    *(uint32_u *)(g_148563f0c + v2) = 0;
    return v2;
}
