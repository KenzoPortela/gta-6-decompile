#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d38ee0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1414f2a80.h"
#include "unsorted/142d2b080.h"
#include "unsorted/142d38b20.h"
#include "unsorted/144dc06e0.h"

int8_t class_1463735f0::vf38(void *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d38ee0_32 *v1;
    uint128_t v2, v3;
    uint32_t v4;
    void *v5, *v7;
    uint64_t v6, v8;
    uint8_t local_68[16];
    uint128_t local_58;

    local_58 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_58, local_68);
    v1 = (struct s_142d38ee0_32 *)sub_1414f2a80(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    this->vt->vf25(this);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v2);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x84addb40,   &v3);
    v4 = v1->f0x1c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v1->f0x20_64;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v5)) + v6);
        if (v7 == NULL) goto continue_b5;
        v8 = VCALL(v7, 31)(v7, local_68, v2, v3);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    continue_b5:
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return 0;
}
