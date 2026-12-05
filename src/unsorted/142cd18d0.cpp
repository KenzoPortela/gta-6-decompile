#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd18d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140080b90.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140844220.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14154dce0.h"
#include "unsorted/141bbcf60.h"
#include "unsorted/1424cec10.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/142cd1860.h"
#include "unsorted/142cd1a60.h"
#include "unsorted/144ef6110.h"

void class_1463609a0::vf19(struct s_142cd18d0_1 *a2)
{
    uint32_t v1, v3, v4, v9, v12, v13;
    struct s_142cd18d0_33 *v2;
    void *v5, *v6;
    struct s_142cd18d0_34 *v7;
    struct s_1424d02e0_0 *v8;
    uint64_t v10, v14, v15;
    struct s_142cd18d0_35 *v11;
    uint8_t local_50[16];
    uint8_t local_40[32];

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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_142cd18d0_34 *)sub_144ef6110(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1424d02e0_0 *)sub_14154dce0(v7->f0x128_32);
    if (v8 == NULL) {
        return;
    }
    sub_142cc3ee0(a2->f0x80_64);
    sub_141bbcf60(v8, ((struct s_140001440_32 *)(v6)));
    if (this->f0x8_8 != 0) {
        return;
    }
    v9 = *(uint32_u *)(a2->f0x108_64 + 104);
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
        v14 = v11->f0x0_64;
        if (v14 != 0) {
            v15 = (uint32_t)v10 * v11->f0x8_32;
            *(ptr_u *)local_50 = v8;
            *(uint64_u *)&local_50[8] = v14 + v15;
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_142cd1a60;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    return;
}
