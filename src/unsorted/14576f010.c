#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14576f010.h"
#include "unsorted/14018d860.h"
#include "unsorted/14582ac50.h"

uint64_t sub_14576f010(struct s_14576f010_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14576f040(a1->f0x84_32);
    return sub_14582c5f0(a1, v1);
}

int8_t sub_14576f040(uint32_t a1)
{
    return (a1 == 0xeb6ba3ff) ^ 5;
}
