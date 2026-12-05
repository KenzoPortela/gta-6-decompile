#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420781b0.h"
#include "unsorted/1406bbfe0.h"
#include "unsorted/141b977e0.h"
#include "unsorted/141d5ee30.h"
#include "unsorted/142076910.h"
#include "unsorted/143b16e60.h"
#include "unsorted/14504eed0.h"

void sub_1420781b0(struct s_1420781b0_0 *a1, struct class_146661e20 *a2)
{
    struct s_1420781b0_32 *v1;

    a1->f0x287_8 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    v1 = (struct s_1420781b0_32 *)sub_14504f500(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_141b97ba0(v1, 0);
        if (*(int32_u *)(*(uint64_u *)(v1->f0x18_64 + 16) + 360) < 0) {
            sub_143b18cc0(a1, a2); return;
        }
    }
    return;
}
