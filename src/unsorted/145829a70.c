#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145829a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140901c60.h"
#include "unsorted/140cdd440.h"
#include "unsorted/1413df810.h"
#include "unsorted/144e58ce0.h"

struct s_145829aa0_0 *sub_145829a70(struct s_145829a70_0 *a1)
{
    struct s_145829aa0_0 *v1;

    v1 = (struct s_145829aa0_0 *)sub_140cdd440(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_145829aa0(v1);
}

uint64_t sub_145829aa0(struct s_145829aa0_0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint64_u *)(sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 16);
    v1 = sub_144e591a0(&local_18);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    return sub_1413df960(a1);
}
