#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df3c10.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1421a40e0.h"

int32_t sub_143df3c10(struct s_143df3c10_0 *a1)
{
    struct s_143df3c10_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df3c10_32 *)a1->f0x0_64;
    v2 = sub_1421a40e0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return v2;
}
