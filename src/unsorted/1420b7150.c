#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b7150.h"
#include "unsorted/14007a980.h"
#include "unsorted/14155f9c0.h"
#include "unsorted/141697c80.h"

int32_t sub_1420b7150(struct s_1420b7150_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_141697ca0(a1->f0x5_8);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_14155f9c0(a1) - v1;
    }
    return v2;
}
