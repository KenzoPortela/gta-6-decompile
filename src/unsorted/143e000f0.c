#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e000f0.h"
#include "unsorted/140095400.h"
#include "unsorted/143dff650.h"

int8_t sub_143e000f0(struct s_143e000f0_0 *a1)
{
    int64_t v1;

    v1 = sub_143dff650(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int8_t)v1;
    return v1;
}
