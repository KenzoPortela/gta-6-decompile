#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130c8d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/140327dc0.h"
#include "unsorted/1403d1c40.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451e6790.h"
#include "unsorted/145245750.h"
#include "unsorted/1452f70d0.h"

int8_t class_14661fa50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14130c8d0_32 *v1;
    uint64_t v2, v6, v7;
    struct s_14130c8d0_33 *v3;
    struct s_14130c980_0 *v4;
    struct s_14130c8d0_34 *v5;

    v1 = (struct s_14130c8d0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14130c8d0_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14130c980_0 *)v3->f0x10_64;
    v5 = (struct s_14130c8d0_34 *)sub_145245750(v4, v2);
    if (v5 != NULL) {
        v6 = sub_1452f70d0(v5->f0x18_32, v5->f0x1c_32, 0, 0);
        return (uint32_t)v6 == this->f0x18_32;
    }
    v7 = sub_14130c980(v4, ((void *)(v2)), this->f0x18_32, 0);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14130c980(struct s_14130c980_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        if (a4 != 0) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)((void *)a1)) + v2 + 48)) > a4) goto continue_14130c9f3;
        }
        v3 = ((char *)((void *)a1)) + v2;
        if (*(uint64_u *)(((char *)(v3)) + 8) != (uint64_t)a2) goto continue_14130c9f3;
        v4 = sub_1452f70d0(*(uint32_u *)(((char *)(v3)) + 24), *(uint32_u *)(((char *)(v3)) + 28), 0, 0);
        if ((uint32_t)v4 == a3) {
            return 1;
        }
    continue_14130c9f3:
        v2 = v2 + 88;
    } while ((uint64_t)((int64_t)v1 * 88) != v2);
    return 0;
}
