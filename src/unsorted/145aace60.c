#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aace60.h"
#include "unsorted/141d1f530.h"

uint128_t sub_145aace60(struct s_145aace60_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;

    v1 = (void *)a1 + 0x28b60;
    *(uint64_u *)v1 = 0x4974240049742400;
    *(uint64_u *)(v1 + 8) = 0x4974240049742400;
    v2 = (void *)a1 + 0x28b70;
    *(uint64_u *)v2 = 0xc9742400c9742400;
    *(uint64_u *)(v2 + 8) = 0xc9742400c9742400;
    *(uint128_t *)((void *)a1 + 0x28b80) = 0;
    v3 = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 0x28b90) = v3;
    v4 = *(uint128_t *)v2;
    *(uint128_t *)((void *)a1 + 0x28ba0) = v4;
    *(uint128_t *)((void *)a1 + 0x28bb0) = 0;
    *(uint128_t *)((void *)a1 + 0x28bc0) = v3;
    *(uint128_t *)((void *)a1 + 0x28bd0) = v4;
    *(uint128_t *)((void *)a1 + 0x28be0) = v3;
    *(uint128_t *)((void *)a1 + 0x28bf0) = v4;
    *(uint64_u *)((void *)a1 + 0x28c00) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 0x28c08) = 0;
    *(uint64_u *)((void *)a1 + 0x28c10) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x28c18) = 0;
    *(uint64_u *)((void *)a1 + 0x28c20) = 0;
    *(uint64_u *)((void *)a1 + 0x28c28) = 0x3f800000;
    a1->f0x2bce9_8 = 0;
    return 0;
}
