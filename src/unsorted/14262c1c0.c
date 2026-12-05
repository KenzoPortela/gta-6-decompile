#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14262c1c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140b7c840.h"
#include "unsorted/141043990.h"
#include "unsorted/141c0a730.h"

void sub_14262c1c0(uint64_t a1, struct s_14262c1c0_1 *a2)
{
    uint32_t v1;
    int64_t v2;
    void *v3;
    struct s_14262c1c0_32 *v4;
    uint64_t v5;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = a2->f0x18_32;
    if ((uint8_t)sub_141c0ada0(v1) != 0) {
        if ((uint8_t)sub_140b7cb40(v1) != 0) {
            return;
        }
    }
    v2 = a2->f0x10_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    if (v2 < 1) {
        v4 = *(ptr_u *)v3;
        v5 = (uint64_t)local_18;
    } else {
        v4 = *(ptr_u *)v3;
        v5 = (uint64_t)local_14;
    }
    ((fn_t)v4->f0x8_64)(v3, v5);
    return;
}
