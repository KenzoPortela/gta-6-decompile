#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d01510.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140386b20.h"
#include "unsorted/141fd40f0.h"
#include "unsorted/144f924c0.h"

int32_t sub_142d01510(void *a1, struct s_142d01510_1 *a2)
{
    struct s_141fd40f0_0 *v1, *v2;

    v1 = (struct s_141fd40f0_0 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 5);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_141fd40f0_0 *)sub_141fd40f0(v1, *(uint64_u *)a1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
