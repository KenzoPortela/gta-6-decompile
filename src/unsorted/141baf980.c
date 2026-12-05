#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141baf980.h"
#include "unsorted/140004380.h"
#include "unsorted/140162420.h"
#include "unsorted/140229980.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140b25cb0.h"
#include "unsorted/140bc68d0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c42200.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14178a960.h"
#include "unsorted/143d135a0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f97130.h"

void sub_141baf980(struct s_141baf980_0 *a1, uint8_t a2)
{
    uint32_t v1, v6;
    struct s_140c42af0_0 *v2;
    void *v3, *v8;
    struct class_1466e0090 *v4;
    uint128_t v5;
    struct s_141baf980_33 *v7;
    uint32_t local_5c;
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = a1->f0x20_32;
    if (a2 == 0) {
        if (v1 != 0) {
            *(ptr_u *)local_58 = &local_5c;
            *(ptr_u *)&local_58[8] = (void *)sub_143d135a0;
            local_5c = v1;
            *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_58);
            a1->f0x20_32 = 0;
        }
    } else {
        if (v1 != 0) {
            return;
        }
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        sub_144ec8b40();
        v3 = (void *)sub_140c1a840();
        v4 = (struct class_1466e0090 *)sub_144f97130(32);
        if (v4 != NULL) {
            sub_140c42af0(v2, &local_38);
            v5 = local_38;
            v4->vt = (void *)&g_1466e0090;
            v4->f0x8_16 = 360;
            *(uint128_t *)((void *)v4 + 16) = v5;
        }
        *(ptr_u *)local_58 = v4;
        sub_144ec8b40();
        v6 = *(uint32_u *)(sub_14178a960() + 196);
        v7 = (struct s_141baf980_33 *)sub_140c1c150(v3, v6, local_58);
        if (v7 != NULL) {
            a1->f0x20_32 = v7->f0x140_32;
        }
        v8 = *(ptr_u *)local_58;
        if (v8 != NULL) {
            VCALL(v8, 4)(v8, 1);
        }
    }
    return;
}
