#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac1780.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140341730.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140dbd340.h"
#include "unsorted/14109e7b0.h"
#include "unsorted/141f9ddb0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/14583e990.h"

void sub_145ac1780(void)
{
    uint32_t v1, v4, v7, v8;
    void *v2, *v9;
    uint64_t v3, v5;
    struct s_145ac1780_32 *v6;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_1b0[56];
    uint64_t local_178;
    uint64_t local_78;

    v1 = *(uint32_u *)&g_148d41c4c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148d41c50;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(v2)) + v3);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b9;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        ((struct class_14629a9a0 *)((struct class_14629a9a0 *)&local_178))->ctor_2(((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_178)), ((struct s_140057960_0 *)(local_1b0)));
        local_178 = (uint64_t)&g_1467149b0;
        v10 = (struct s_1450cb0e0_0 *)local_78;
        if (v10 != NULL) {
            sub_1450cb0e0(v10, &local_78);
        }
        local_78 = 0;
        class_146209880__dtor((struct class_146209880 *)&local_178);
    continue_b9:
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    return;
}

struct class_14629a9a0 *class_14629a9a0::ctor_2(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629a9a0_vtbl *)((void *)&g_14629a9a0));
    this->f0x10_32 = 405;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}
