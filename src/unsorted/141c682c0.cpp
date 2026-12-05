#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c682c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140a53010.h"
#include "unsorted/140a53050.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/1412ea6a0.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/14151d2b0.h"
#include "unsorted/141bac520.h"
#include "unsorted/142fb0350.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/14576fed0.h"
#include "unsorted/145896050.h"
#include "unsorted/145896060.h"
#include "unsorted/145d253d0.h"

void class_1463b57f0::vf114(struct s_1402018a0_1 *a2)
{
    struct s_141c682c0_32 *v1;
    uint8_t v2;
    uint128_t v3, v5;
    uint64_t v4, v6;
    uint32_t v7, v9, v10, v11;
    struct s_141c682c0_33 *v8;
    void *v12, *v13;
    struct s_140dcf790_0 *v14;
    struct s_141c682c0_34 *v15;
    struct s_141c682c0_35 *v16;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (struct s_141c682c0_32 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v1 != NULL) {
        v2 = (v1->f0x3b4_8 >> 4) & 1;
    } else {
        v2 = 0;
    }
    local_b0 = (uint64_t)sub_1458960a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), this, 0, &local_b0, 8);
    *(ptr_u *)&local_98[24] = (void *)sub_145896050;
    v3 = *(uint128_u *)local_98;
    v4 = *(uint64_u *)&local_98[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_98[16];
    *(uint64_u *)&local_58[24] = v4;
    *(uint128_u *)local_58 = v3;
    sub_140a53050(((struct s_1400199d0_0 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x29f8)), 0x39958261, local_58, 0, v2);
    sub_145d253d0(this, a2);
    sub_14576fed0(this, a2);
    local_b0 = (uint64_t)sub_142fbd5d0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), this, 0, &local_b0, 8);
    *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
    v5 = *(uint128_u *)local_98;
    v6 = *(uint64_u *)&local_98[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_98[16];
    *(uint64_u *)&local_78[24] = v6;
    *(uint128_u *)local_78 = v5;
    sub_140a53010(((struct s_1400199d0_0 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a70)), 0x5a6f9bb4, local_78, 1);
    v7 = this->f0x2988_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
    if ((uint8_t)sub_14151d2b0(((struct s_14151d2b0_0 *)(v13))) == 0) {
        return;
    }
    if ((this->f0x10_8 & 1) != 0) {
        v14 = (struct s_140dcf790_0 *)this->f0x28_64;
    } else {
        v14 = (struct s_140dcf790_0 *)sub_14134d000(this);
    }
    v15 = (struct s_141c682c0_34 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (((v15 == NULL) | (v14 == NULL)) == 0) {
        v16 = (struct s_141c682c0_35 *)v15->f0x6d8_64;
        local_a8 = *(uint128_u *)(((char *)((void *)v15)) + 1744);
        if (v16 != NULL) {
            v16->f0x8_32 = v16->f0x8_32 + 1;
        }
        sub_141bac520(((struct s_141bac520_0 *)(v13)), v14, ((struct s_141bac520_2 *)(&local_a8)));
    }
    return;
}
