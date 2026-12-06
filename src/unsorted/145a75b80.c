#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a75b80.h"
#include "unsorted/140040120.h"
#include "unsorted/140057810.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141c02f00.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int32_t sub_145a75b80(struct s_145a75b80_0 *a1, void *a2)
{
    struct s_141c03370_0 *v1;
    uint32_t v2;
    struct s_1451a42f0_0 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7, v9, v11;
    struct s_145a75b80_32 *v8;
    struct s_141c03370_0 *v10;
    uint8_t local_68[16];

    sub_144f61f00(local_68);
    v1 = (struct s_141c03370_0 *)sub_144f61f30(*(uint32_u *)local_68);
    v2 = ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
    v3 = (struct s_1451a42f0_0 *)sub_141c03370(v1, 0x9b6a9021207212c9, 1);
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)a2 = sub_140aeb590(0, a1->f0x8_16, v3);
    v4 = a1->f0x8_16;
    if (v4 == 0) {
        return v2;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = (uint32_t)v4 << 3;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v5 + v7);
        if (v8 == NULL) break;
        v9 = (int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8)   << 4;
        sub_144f61f00(local_68);
        v10 = (struct s_141c03370_0 *)sub_144f61f30(*(uint32_u *)local_68);
        v11 = sub_141c03370(v10, *(uint64_u *)(g_1466237b0 + v9), 1);
        if (v11 == 0) break;
        *(uint128_t *)local_68 = 0;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(g_1466237b8 + v9)))(v11, v8, local_68)   == 0) break;
        *(uint32_u *)&local_68[4] = v8->f0xc_32;
        sub_140e5eee0(*(uint64_u *)a2, local_68);
        v7 = v7 + 8;
        if (v6 == v7) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
