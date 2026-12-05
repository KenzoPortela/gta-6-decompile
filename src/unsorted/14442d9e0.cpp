#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442d9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/140293f80.h"
#include "unsorted/1403d1c40.h"
#include "unsorted/140b182f0.h"
#include "unsorted/14442d970.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451e6790.h"
#include "unsorted/145245750.h"
#include "unsorted/1452f7180.h"

int8_t class_146600710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442d9e0_32 *v1;
    uint64_t v2;
    struct s_14442d9e0_33 *v3;
    struct s_14442d9e0_34 *v4;
    uint32_t v5;
    struct s_14442d9e0_35 *v6;
    struct s_14442d9e0_36 *v7;

    v1 = (struct s_14442d9e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    v3 = (struct s_14442d9e0_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14442d9e0_34 *)sub_145245750(((struct s_140327dc0_0 *)(v3->f0x10_64)), v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x18_32;
    if (v5 == 0 || *(uint32_u *)&g_14abbef40 < v5 + v4->f0x30_32) {
        v6 = (struct s_14442d9e0_35 *)sub_1452f7180(v4->f0x1c_32);
        if (v6 != NULL) {
            v7 = (struct s_14442d9e0_36 *)v6->f0x10_64;
            return v7->f0x351_8 >> 7;
        }
    }
    return 0;
}
