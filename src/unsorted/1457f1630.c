#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f1630.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1406bd260.h"

int32_t sub_1457f1630(struct s_1457f1650_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1457f1650(a1) + 1216;
    return v1;
}

int32_t sub_1457f1650(struct s_1457f1650_0 *a1)
{
    uint64_t v1;

    v1 = sub_1406bd260(a1);
    return (uint32_t)v1 + a1->f0x84_32 * 48;
}
