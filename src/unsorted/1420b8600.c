#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b8600.h"
#include "unsorted/140001000.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14031ef90.h"
#include "unsorted/1431a9540.h"
#include "unsorted/14420d2f0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145145d00.h"

void sub_1420b8600(struct class_1465b6020 *a1)
{
    struct s_1420b8600_32 *v1;
    void *v2;
    struct s_144d9e2f0_0 *v3;
    struct s_144d9e2f0_0 *v4;
    struct s_144d9e2f0_0 *v5;
    uint64_t v6;
    uint64_t local_78;
    uint8_t local_70[80];

    v1 = (struct s_1420b8600_32 *)a1->f0x928_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144d9e2f0_0 *)sub_145146ef0(v2, 0xa681fff2, 1, 1);
    if (v3 != NULL) {
        sub_14420e120(&local_78, v3, sub_144f12500(*(uint32_u *)(a1->f0x928_64 + 156)));
        sub_14420e190(a1, &local_78);
    }
    v4 = (struct s_144d9e2f0_0 *)sub_145146ef0(v2, 0x72fa299a, 1, 1);
    if (v4 != NULL) {
        sub_14420e1a0(&local_78, v4, sub_144f12500(*(uint32_u *)(a1->f0x928_64 + 156)));
        sub_14420e250(a1, &local_78);
    }
    v5 = (struct s_144d9e2f0_0 *)sub_145146ef0(v2, 0x15c3fc32, 1, 1);
    if (v5 != NULL) {
        v6 = sub_144f12500(*(uint32_u *)(a1->f0x928_64 + 156));
        sub_1431a9540(v5, local_70);
        local_78 = v6;
        sub_14420e260(a1, &local_78);
    }
    return;
}
