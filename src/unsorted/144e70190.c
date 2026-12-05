#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e70190.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140fa8740.h"
#include "unsorted/144e701f0.h"

uint64_t sub_144e70190(void *a1, uint32_t a2)
{
    struct s_144e70190_32 *v1;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_148fdce30;
    sub_144e701f0(&local_14, a2);
    return sub_144e701d0(v1->f0xe8_64, a1, local_14);
}

uint64_t sub_144e701d0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint16_t)a3 == 0xffff) {
        *(uint32_u *)a2 = 0x3fffff;
        return 0x3fffff;
    }
    v1 = *(uint32_u *)(a1 + ((uint64_t)(a3 >> 16) << 2));
    *(uint32_u *)a2 = v1;
    return v1;
}
