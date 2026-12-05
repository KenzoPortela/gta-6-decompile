#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccd690.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/142ccd630.h"
#include "unsorted/144a5f300.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bf10.h"

void class_14634f9b0::vf19(struct s_142ccd690_1 *a2)
{
    uint32_t v1, v3, v4, v9;
    struct s_142ccd690_33 *v2;
    void *v5, *v7;
    struct s_142ccd690_34 *v6;
    uint64_t v8;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142ccd690_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v6) != 0) {
        v7 = (void *)v6->f0x898_64;
        if (((v7 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) == 0) {
            local_78 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_78, local_68);
            *(uint32_u *)&local_58[17] = 256;
            *(uint64_u *)&local_58[24] = 0x7f7fffff00000000;
            *(uint32_u *)&local_58[32] = 0x7f7fffff;
            *(uint128_t *)&local_58[48] = 0;
            v8 = this->f0x8_64;
            *(uint64_u *)local_58 = v8;
            *(uint32_u *)&local_58[8] = (uint32_t)(v8 >> 32);
            *(uint32_u *)&local_58[12] = 0x44fa0000;
            *(uint8_t *)&local_58[16] = this->f0x14_8;
            v9 = (uint32_t)sub_144a5f300(local_68, this->f0x10_32, ((struct s_14168bc30_0 *)(local_58)));
            if (v9 != 0) {
                *(uint32_u *)(a2->f0x108_64 + 4844) = v9;
            }
        }
    }
    return;
}
