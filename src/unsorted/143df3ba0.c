#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df3ba0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1421a40e0.h"

int32_t sub_143df3ba0(struct s_143df3ba0_0 *a1)
{
    struct s_143df3ba0_32 *v1;
    int64_t v2;

    v1 = (struct s_143df3ba0_32 *)a1->f0x0_64;
    v2 = sub_1421a40e0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}
