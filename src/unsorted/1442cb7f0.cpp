#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cb7f0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1412a9500.h"
#include "unsorted/1442cb790.h"

void *class_1465cd3d0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442cb7f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1442cb7f0_32 *)sub_1412a9500(a3);
    if (v1 == NULL) {
        v2 = 12;
    } else {
        v2 = ((uint64_t)(v1->f0x3c_32 != 0) << 2) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}
