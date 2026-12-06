#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14254aba0.h"
#include "unsorted/1401a5f20.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452cbb00.h"

int32_t sub_14254aba0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_14254aba0_33 *v4;
    struct s_1412e1f80_0 *v5;

    v1 = sub_1451cada0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(v1 + 5136);
        v4 = (struct s_14254aba0_33 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(a1) + 1616), 340);
        if (v4 != NULL) {
            v4->f0x23a_8 = 1;
        }
        v5 = (struct s_1412e1f80_0 *)sub_1452ce3c0(v3, 0);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            sub_1412e1f80(v5, 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0xffffffff);
            v2 = 1;
        }
    }
    return v2;
}
