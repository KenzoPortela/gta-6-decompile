#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df4d90.h"
#include "unsorted/140095400.h"

int8_t sub_143df4d90(struct s_143df4d90_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(*(uint64_u *)a1->f0x0_64 + 18) - 5;
    *(uint64_u *)a1->f0x8_64 = v1 < 3;
    return v1;
}
