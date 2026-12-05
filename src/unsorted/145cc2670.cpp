#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc2670.h"
#include "unsorted/140001000.h"
#include "unsorted/140886700.h"
#include "unsorted/1410381a0.h"
#include "unsorted/141810d40.h"
#include "unsorted/143015e70.h"
#include "unsorted/145245780.h"

int32_t class_146289450::vf103()
{
    struct s_143015e70_0 *v1;
    struct s_1410381a0_0 *v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct s_143015e70_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    v2 = (struct s_1410381a0_0 *)sub_140886700(this);
    if (v2 == NULL) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        local_14 = 0;
        v3 = sub_1410381a0(v2, v1, &local_14);
    }
    return v3;
}
