#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ccda0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402b5680.h"
#include "unsorted/14079f5f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void class_1465d7430__vf4(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    void *v1;
    struct s_1442ccda0_32 *v2;
    uint64_t v3;
    int32_t v4, v5;

    v1 = a3 + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    v2 = (struct s_1442ccda0_32 *)sub_144e6ea00(a2, 0);
    sub_1402b5680(v1, 0x73f30f16);
    if ((uint8_t)sub_14079f7c0(v2->f0x9c_32) != 0) {
        return;
    }
    sub_1402b5680(v1, 0x1c83c590);
    v3 = sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == 0) {
        sub_1402b5680(v1, 0x29ea1a02);
        sub_1402b5680(v1, 0xba886017); return;
    }
    v4 = *(uint32_u *)(v3 + 3752);
    if (v4 == 0) {
        sub_1402b5680(v1, 0x29ea1a02);
        sub_1402b5680(v1, 0xba886017); return;
    }
    v5 = *(uint32_u *)(v3 + ((int64_t)v4 << 2) + 3736);
    if (v5 < 0) {
        sub_1402b5680(v1, 0x29ea1a02);
        sub_1402b5680(v1, 0xba886017); return;
    }
    if (v5 == 3) {
        sub_1402b5680(v1, 0x29ea1a02); return;
    }
    if (v5 != 2) {
        return;
    }
    sub_1402b5680(v1, 0xba886017); return;
}
