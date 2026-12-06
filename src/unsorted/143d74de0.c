#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d74de0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/142628060.h"
#include "unsorted/14546c720.h"

void sub_143d74de0(void *a1, struct s_143d74de0_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint8_t local_28[16];

    v1 = a2->f0x20_32;
    v2 = v1 >> 16;
    sub_14546c720(local_28, *(uint32_u *)a1);
    sub_142628060(local_28, v2, (uint16_t)v1);
    return;
}
