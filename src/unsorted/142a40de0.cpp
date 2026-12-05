#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a40de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140669c40.h"
#include "unsorted/140dab070.h"
#include "unsorted/14230ba70.h"
#include "unsorted/142a270a0.h"
#include "unsorted/14587b400.h"

struct s_140001830_35 *class_146311690::vf96(struct s_140001830_35 *a2, uint64_t a3)
{
    struct s_142a287c0_0 *v1;
    uint128_t v2;
    uint8_t local_30[24];

    sub_14230ba70(a2);
    v1 = (struct s_142a287c0_0 *)sub_14587b610(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        sub_142a287c0(v1, ((struct s_140001830_35 *)(local_30)), a3);
        v2 = *(uint128_u *)local_30;
        a2->f0x10_64 = *(uint64_u *)&local_30[16];
        *(uint128_u *)a2 = v2;
    }
    return a2;
}
