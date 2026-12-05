#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a90d70.h"
#include "unsorted/14008e810.h"

int8_t sub_141a90d70(struct s_141a90d70_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x804_8 & 0xdf) | (a2 << 5);
    a1->f0x804_8 = v1;
    return v1;
}
