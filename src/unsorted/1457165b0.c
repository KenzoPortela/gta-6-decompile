#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457165b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140250010.h"
#include "unsorted/1407ccb90.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"

int32_t sub_1457165b0(struct s_1457165b0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_14501bc50_0 *v2;
    uint64_t v3;
    uint64_t local_10;

    v1 = (void *)a1 + ((uint64_t)a2 << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_10, *(uint16_u *)(v1 + 0x2a50), *(uint8_t *)(v1 + 0x2a52));
    v2 = (struct s_14501bc50_0 *)local_10;
    v3 = sub_14501bc50(v2);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((~*(uint8_t *)(v3 + 69) | *(uint8_t *)(v3 + 70)) & 1);
}
