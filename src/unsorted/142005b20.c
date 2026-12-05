#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142005b20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042eb80.h"

void sub_142005b20(struct s_14042fac0_0 *a1, struct s_1401ff510_0 *a2, void *a3, struct s_14042fac0_3 *a4)
{
    *(uint32_u *)a3 = 0x7f800000;
    if ((uint8_t)sub_14042fac0(a1, a2, a3, a4, 0) == 0) {
        *(uint32_u *)a3 = 0;
    }
    return;
}
