#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b0e80.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/14012ac20.h"
#include "unsorted/141f6a7a0.h"
#include "unsorted/1436b0c00.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/144f3e760.h"

int32_t class_1464b4b80__vf50(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_1436b0e80_33 *v2;
    struct s_1436b0e80_34 *v3;

    v1 = sub_1436b0c00(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    sub_144ec8b40();
    v2 = (struct s_1436b0e80_33 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xc2da7498) != 0) {
        v1 = 850;
    } else {
        v3 = (struct s_1436b0e80_34 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a2 + 156), 0, 0xffffffff);
        if (v3 != NULL) {
            if ((v3->f0x535_8 & 0x20) != 0) {
                return 966;
            }
        }
        v1 = 1;
    }
    return v1;
}
