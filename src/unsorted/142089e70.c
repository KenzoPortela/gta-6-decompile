#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142089e70.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/14104bb80.h"

int32_t sub_142089e70(struct s_142089e70_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_14104bb80(a2) << 23;
    a1->f0x238_32 = (a1->f0x238_32 & 0xff7fffff) | v1;
    return v1;
}
