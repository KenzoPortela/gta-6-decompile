#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ea63d0.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/145dc36b0.h"

void sub_143ea63d0(struct s_143ea63d0_0 *a1, struct s_143ea63d0_1 *a2)
{
    uint32_t v1, v5, v6, v8;
    struct s_143ea63d0_32 *v2;
    uint64_t v3, v7;
    struct s_145dc36b0_0 *v4;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[104];

    sub_1454bfed0(&local_8c, a1->f0x4_32);
    sub_140644b10(local_88, 2);
    v1 = local_8c;
    if (v1 == 0) {
        sub_140644920(local_88);
        return;
    }
    v2 = (struct s_143ea63d0_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        sub_140644920(local_88);
        return;
    }
    if (v2->f0x344_8 == 7) {
        sub_140644920(local_88);
        return;
    }
    v3 = sub_144f61f30(local_8c) + 836;
    if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
        v4 = (struct s_145dc36b0_0 *)sub_144f61f30(local_8c);
        v5 = a2->f0x8_32;
        v6 = a2->f0xc_32;
        v7 = a1->f0x0_32;
        v8 = a1->f0x8_32;
        *(uint128_u *)&local_80[80] = 0;
        *(uint64_u *)&local_80[96] = 0;
        sub_145dc36b0(v4, v8, local_80, v7, v5, v6);
    }
    sub_140644920(local_88);
    return;
}
