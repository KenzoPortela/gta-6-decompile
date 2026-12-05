#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14522d050.h"
#include "unsorted/14004ca20.h"

int8_t sub_14522d050(struct s_14004d4a0_0 *a1)
{
    uint8_t local_22;
    uint8_t local_21;

    local_21 = 0;
    sub_14004d4a0(a1, 0x85f13c30, &local_21);
    local_22 = 0;
    sub_14004d4a0(a1, 0x50a7be76, &local_22);
    return (local_22 | local_21) & 1;
}
