#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a05700.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1407c2e40.h"
#include "unsorted/14156a060.h"

int8_t sub_143a05700(struct s_143a05700_0 *a1, struct s_143a05700_1 *a2)
{
    struct s_143a05700_32 *v1;

    v1 = (struct s_143a05700_32 *)a1->f0x0_64;
    if (a2->f0x68_64 == v1->f0x8_64) {
        sub_14156a060(a2, v1);
        *(uint8_t *)a1->f0x8_64 = 1;
    }
    return 1;
}
