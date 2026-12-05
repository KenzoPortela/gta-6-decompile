#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd64c0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140317110.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"

int32_t sub_141cd64c0(struct s_141cd64c0_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x8_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0;
    return 0;
}
