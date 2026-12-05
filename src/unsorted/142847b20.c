#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142847b20.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/14196a530.h"

void sub_142847b20(void *a1, uint32_t a2)
{
    struct s_142847b20_32 *v1;
    uint16_t v2, v6, v11, v13;
    void *v3, *v4, *v7, *v16;
    struct s_142847b20_33 *v5;
    uint64_t v8, v12;
    struct s_142847b20_34 *v9;
    struct s_142847b20_35 *v10;
    struct s_142847b20_36 *v14;
    struct s_142847b20_37 *v15;

    v1 = *(ptr_u *)&g_14929bbc0;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v3;
    do {
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x88_16;
        if (v6 == 0) goto continue_142847b7c;
        v7 = (void *)v5->f0x80_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v8);
            if (v9 == NULL || v9->f0x0_32 != a2) goto continue_142847b73;
            v10 = (struct s_142847b20_35 *)v9->f0x10_64;
            if (v10 == NULL) {
                return;
            }
            v11 = v10->f0x28_16;
            if (v11 == 0) {
                return;
            }
            v12 = 0;
            v13 = v11;
            for (;;) {
                v14 = *(ptr_u *)(v10->f0x20_64 + (v12 << 3));
                if (v14 == NULL) goto continue_b16;
                v15 = (struct s_142847b20_37 *)v14->f0x8_64;
                if (v15 == NULL) goto continue_b16;
                v16 = a1 + ((int64_t)(int32_t)v15->f0x18_32 << 2);
                if (*(uint32_u *)v16 == 0) {
                    *(uint32_u *)v16 = (uint32_t)VCALL(v14, 2)(v14, v15);
                    v13 = v10->f0x28_16;
                }
            continue_b16:
                v12 = v12 + 1;
                if (v12 >= v13) {
                    return;
                }
            }
        continue_142847b73:
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    continue_142847b7c:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    return;
}
