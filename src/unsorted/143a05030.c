#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a05030.h"
#include "unsorted/143a04c10.h"

int8_t sub_143a05030(void *a1, struct s_143a05030_1 *a2)
{
    uint64_t v1;

    v1 = sub_143a05010(a2->f0x60_64, a2->f0x68_64);
    *(uint8_t *)*(uint64_u *)a1 = v1;
    return v1;
}
