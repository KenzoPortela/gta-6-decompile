#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df3bd0.h"
#include "unsorted/140040870.h"

uint64_t sub_143df3bd0(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    *(uint64_u *)a1 = v1 + a2;
    return v1;
}

void sub_143df3be0(struct s_143df3be0_0 *a1)
{
    struct s_143df3be0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df3be0_32 *)a1->f0x0_64;
    v2 = sub_143df3bd0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}
