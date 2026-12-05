#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d08390.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140132370.h"
#include "unsorted/1401331f0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141743130.h"
#include "unsorted/142cd6050.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1453e2820.h"

void class_14635fbe0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_1401331f0_1 *v1;
    uint32_t v2, v7, v9;
    uint64_t v3, v8, v10;
    uint8_t v4;
    struct s_1407e7cc0_0 *v5;
    uint128_t v6;
    void *v11, *v12;
    struct s_145d08390_32 *v13;
    uint8_t local_1d8[68];
    uint8_t local_194[12];
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[256];

    v1 = (struct s_1401331f0_1 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    sub_1401331f0(&local_17c, v1);
    v2 = local_17c;
    *(uint32_u *)&local_1d8[64] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
    *(uint64_u *)&local_194[4] = v3;
    if (v3 == 0) {
        return;
    }
    v4 = this->f0x20_8;
    v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_180 = 0x4250;
    local_184 = 0x4010;
    v6 = this->f0x18_32;
    v7 = this->f0x1c_32;
    local_178 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_178, local_168);
    v8 = sub_1453e2820(v5, local_168, v6, ((uint64_t)(local_158)), v7, ((uint64_t)(&local_180)), ((uint64_t)(&local_184)), 0);
    v9 = *(uint32_u *)&local_1d8[64];
    if ((int32_t)v8 < 1) {
        return;
    }
    v10 = 0;
    do {
        v11 = (void *)(*(uint64_u *)(*(uint64_u *)(local_1d8 + (v10 << 3) + 128) - 32) & 0xfffffffffffffff0);
        if (((v1 == v11) | (v11 == NULL)) != 0) goto continue_b10;
        sub_1401331f0(local_194, ((struct s_1400016d0_33 *)(v11)));
        if (v9 != *(uint32_u *)local_194) goto continue_b10;
        v12 = ((char *)(v11)) + 156;
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v12) == 0) goto continue_b10;
        v13 = (struct s_145d08390_32 *)sub_140871a00();
        if (v13 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v13))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_194[4])), this->f0x10_32, ((struct s_1400016d0_33 *)(v4 != 0 ? (uint64_t)v1 : 0)), 0, 0xffffffff);
            v13->f0xc4_32 = this->f0x14_32;
            sub_140871790(*(uint32_u *)v12, v13);
        }
    continue_b10:
        v10 = v10 + 1;
    } while ((uint32_t)v8 != v10);
    return;
}
