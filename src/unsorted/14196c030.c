#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196c030.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1403d2730.h"

void sub_14196c030(struct s_14196c030_0 *a1)
{
    sub_14196c040(a1->f0x8_32); return;
}

int32_t sub_14196c040(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = (uint64_t)((uint32_t)sub_140311760(a1) == 2) << 2;
    v2 = (uint32_t)sub_1403d28b0(a1) == 0 ? (uint32_t)(v1 + 16) : (uint32_t)(v1 + 20);
    v3 = (uint32_t)sub_140311770(a1);
    if (v3 != 2) {
        if (v3 != 1) {
            v4 = v2;
        } else {
            v4 = v2 + 8;
        }
    } else {
        v4 = v2 + 4;
    }
    return v4;
}
