#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e40c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/143498c70.h"
#include "unsorted/1453896f0.h"

int32_t sub_1434e40c0(struct s_1453932c0_0 *a1)
{
    struct s_1434e40c0_32 *v1, *v2;

    v1 = (struct s_1434e40c0_32 *)sub_1453932c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1434e40c0_32 *)sub_1434a5090(v1->f0x10_64);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
