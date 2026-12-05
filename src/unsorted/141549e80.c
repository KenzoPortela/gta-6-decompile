#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141549e80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"

void sub_141549e80(struct s_141549e80_0 *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v7, v8, v12;
    uint32_t v2, v9, v14;
    void *v3, *v5, *v10, *v11, *v15;
    struct s_141549e80_33 *v4;
    uint16_t v6;
    float v13, v18;
    struct s_141549e80_34 *v16;
    struct s_141549e80_35 *v17;

    v1 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)a2 << 6);
    v2 = *(uint32_u *)(v1 + 36);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 40);
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = v3;
    do {
        v6 = *(uint16_u *)v5;
        v7 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)v6 << 6);
        v8 = ((uint32_t)(*(uint32_u *)(v7 + 16) != 0) << 4) + v7;
        v9 = *(uint32_u *)(v8 + 4);
        if (v9 == 0) goto continue_141549f46;
        v10 = *(ptr_u *)(v8 + 8);
        v11 = (void *)v4->f0x28_64;
        v12 = 0;
        v13 = *(float_u *)a3;
        do {
            v14 = *(uint32_u *)(v10 + v12);
            v15 = v11 + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) goto continue_b8;
            v16 = *(ptr_u *)v15;
            if (v16 == NULL) goto continue_b8;
            v17 = (struct s_141549e80_35 *)v16->f0x20_64;
            if (v17 != NULL) {
                v18 = v13 + v17->f0x28_f32;
                *(float_u *)a3 = v18;
                v13 = v18;
            }
        continue_b8:
            v12 = v12 + 4;
        } while ((uint64_t)v9 << 2 != v12);
    continue_141549f46:
        *(float_u *)a4 = *(float_u *)a4 + *(float_u *)(*(uint64_u *)(v7 + 48) + 136);
        sub_141549e80(a1, v6, a3, a4);
        v5 = v5 + 2;
    } while ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v2 << 1));
    return;
}
