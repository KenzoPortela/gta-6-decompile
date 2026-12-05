#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413d83b0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140358c00.h"
#include "unsorted/143b631a0.h"
#include "unsorted/144f924c0.h"

void sub_1413d83b0(struct s_1413d83b0_0 *a1)
{
    struct s_1413d83e0_0 *v1;

    v1 = (struct s_1413d83e0_0 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 124);
    if (v1 == NULL) {
        return;
    }
    sub_1413d83e0(v1); return;
}

void sub_1413d83e0(struct s_1413d83e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        a1->f0x10_64 = sub_143b631a0(v1);
    }
    return;
}
