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
    struct s_1451a42f0_0 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v6, v8;
    struct s_145a75b80_32 *v5;
    struct s_141c03370_0 *v7;
    uint8_t local_68[16];

    sub_144f61f00(local_68);
    v1 = (struct s_1451a42f0_0 *)sub_141c03370(sub_144f61f30(*(uint32_u *)local_68), 0x9b6a9021207212c9, 1);
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)a2 = sub_140aeb590(0, a1->f0x8_16, v1);
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 == NULL) break;
        v6 = (int64_t)(int32_t)VCALL(v5, 1)(v5)   << 4;
        sub_144f61f00(local_68);
        v7 = (struct s_141c03370_0 *)sub_144f61f30(*(uint32_u *)local_68);
        v8 = sub_141c03370(v7, *(uint64_u *)(g_1466237b0 + v6), 1);
        if (v8 == 0) break;
        *(uint128_t *)local_68 = 0;
        if ((uint8_t)((fn_t)*(uint64_u *)(g_1466237b8 + v6))(v8, v5, local_68)   == 0) break;
        *(uint32_u *)&local_68[4] = v5->f0xc_32;
        sub_140e5eee0(*(uint64_u *)a2, local_68);
        v4 = v4 + 8;
        if ((uint32_t)v2 << 3 == v4) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
