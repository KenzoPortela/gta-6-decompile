#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450c1a00.h"
#include "unsorted/14005c700.h"
#include "unsorted/140204a00.h"
#include "unsorted/144ecb0f0.h"
#include "unsorted/1450c1a30.h"

uint64_t sub_1450c1a00(void *a1, struct s_1450c1a30_1 *a2, struct s_1450c1a30_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 32);
    if (v1 == (uint64_t)sub_1450c1a30) {
        return sub_1450c1a30(a1, a2, a3, 48);
    }
    if (v1 == (uint64_t)sub_144ecb0f0) {
        return sub_144ecb0f0(a1);
    }
    return ((fn_t)v1)(a1, a2, a3, sub_144ecb0f0);
}
