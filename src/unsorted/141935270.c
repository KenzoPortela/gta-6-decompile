#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141935270.h"
#include "unsorted/140001000.h"
#include "unsorted/14061ad70.h"
#include "unsorted/14161e160.h"
#include "unsorted/1419352e0.h"
#include "unsorted/144eda0b0.h"

int32_t sub_141935270(struct s_141935270_0 *a1, struct s_1419352e0_1 *a2)
{
    uint32_t v1, v4;
    struct s_141935270_32 *v2, *v3;
    uint32_t local_34;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141935270_32 *)sub_144eda700(v1);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v4 = v2->f0x10888_32;
        sub_14161e160(&local_34, v1);
        v3 = (struct s_141935270_32 *)sub_1419352e0(a1, a2, local_34, v4);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}
