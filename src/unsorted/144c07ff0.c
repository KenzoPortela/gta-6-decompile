#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c07ff0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141a978c0.h"
#include "unsorted/142afc550.h"
#include "unsorted/142d3fab0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int8_t sub_144c07ff0(uint32_t a1, struct s_142d408e0_0 *a2)
{
    struct s_142d408e0_1 *v1;
    uint32_t v2, v4, v5, v10, v15, v16, v21, v24, v25, v30;
    struct s_144c07ff0_32 *v3;
    uint64_t v6, v7, v9, v17, v18, v20, v26, v27, v29, v32;
    void *v8, *v11, *v19, *v22, *v28, *v31;
    struct s_1451a42f0_0 *v12;
    struct s_144c07ff0_33 *v13;
    struct s_1451a42f0_0 *v14;
    struct s_144c07ff0_34 *v23;
    uint64_t local_68;
    uint8_t local_60[17];
    uint32_t local_44;

    v1 = (struct s_142d408e0_1 *)sub_141a97a70(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_144f61f00(&local_44);
    v2 = local_44;
    v3 = (struct s_144c07ff0_32 *)sub_144f61f30(v2);
    local_68 = 0xf6260512847d6886;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0x847d6886;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0xf6260512847d6886 && v9 != 0) {
            do {
                v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0 && v9 != 0xf6260512847d6886);
        }
        if (v9 != 0) {
            v10 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v10) break;
                v11 = (void *)(v6 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_144c080c9;
                if (v10 == v4) break;
                v12 = *(ptr_u *)(v11 + 8);
                goto L_b18;
            continue_144c080c9:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1451a42f0_0 *)sub_140c275f0(v3->f0x270_64, 0xf6260512847d6886);
    if (v12 != NULL) {
        sub_140c27880((void *)v3 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v12;
        }
    }
L_b18:
    v13 = (struct s_144c07ff0_33 *)sub_144f61f30(v2);
    v14 = (struct s_1451a42f0_0 *)v13->f0x268_64;
    if (v14 == NULL) {
        local_68 = 0xfb9ed3d410edb0d9;
        v15 = v13->f0x248_32;
        if (v15 != 0) {
            v16 = v15 - 1;
            v17 = v13->f0x250_64;
            v18 = v16 & 0x10edb0d9;
            v19 = (void *)(v17 + (v18 << 4));
            v20 = *(uint64_u *)v19;
            if (v20 != 0xfb9ed3d410edb0d9 && v20 != 0) {
                do {
                    v18 = (uint32_t)(((v18 << 4) + (v17 + 16) - v17) >> 4) & v16;
                    v19 = (void *)(v17 + (v18 << 4));
                    v20 = *(uint64_u *)v19;
                } while (v20 != 0 && v20 != 0xfb9ed3d410edb0d9);
            }
            if (v20 != 0) {
                v21 = ((uint64_t)v19 - v17) >> 4;
                for (;;) {
                    if (v15 == v21) break;
                    v22 = (void *)(v17 + ((uint64_t)v21 << 4));
                    if (*(uint64_u *)v22 == 0) goto continue_144c081dc;
                    if (v21 == v15) break;
                    v14 = *(ptr_u *)(v22 + 8);
                    goto L_b37;
                continue_144c081dc:
                    v21 = v21 + 1;
                }
            }
        }
        v14 = (struct s_1451a42f0_0 *)sub_140c275f0(v13->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v14 != NULL) {
            sub_140c27880((void *)v13 + 584, local_60, &local_68);
            if (*(uint8_t *)&local_60[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v14;
            }
        }
    L_b37:
        v13->f0x268_64 = (uint64_t)v14;
    }
    v23 = (struct s_144c07ff0_34 *)sub_144f61f30(v2);
    local_68 = 0x27f1e8ee64cffe64;
    v24 = v23->f0x248_32;
    if (v24 != 0) {
        v25 = v24 - 1;
        v26 = v23->f0x250_64;
        v27 = v25 & 0x64cffe64;
        v28 = (void *)(v26 + (v27 << 4));
        v29 = *(uint64_u *)v28;
        if (v29 != 0 && v29 != 0x27f1e8ee64cffe64) {
            do {
                v27 = (uint32_t)(((v27 << 4) + (v26 + 16) - v26) >> 4) & v25;
                v28 = (void *)(v26 + (v27 << 4));
                v29 = *(uint64_u *)v28;
            } while (v29 != 0x27f1e8ee64cffe64 && v29 != 0);
        }
        if (v29 != 0) {
            v30 = ((uint64_t)v28 - v26) >> 4;
            for (;;) {
                if (v24 == v30) break;
                v31 = (void *)(v26 + ((uint64_t)v30 << 4));
                if (*(uint64_u *)v31 == 0) goto continue_144c082ef;
                if (v30 == v24) break;
                v32 = *(uint64_u *)(v31 + 8);
                goto L_b55;
            continue_144c082ef:
                v30 = v30 + 1;
            }
        }
    }
    v32 = sub_140c275f0(v23->f0x270_64, 0x27f1e8ee64cffe64);
    if (v32 != 0) {
        sub_140c27880((void *)v23 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v32;
        }
    }
L_b55:
    sub_142d408e0(a2, v1, v12, v14, v32);
    return v1 != NULL;
}
