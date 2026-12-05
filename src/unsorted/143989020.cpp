#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143989020.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004b660.h"
#include "unsorted/140052c00.h"
#include "unsorted/140072420.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14019a000.h"
#include "unsorted/14025ef10.h"
#include "unsorted/14049de50.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/1404e2cf0.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ede870.h"
#include "unsorted/144f18a20.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145054ec0.h"
#include "unsorted/14524d420.h"

int8_t class_14651e490::vf30(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7, v9, v15, v16, v21, v28, v29, v31, v33, v36;
    struct s_145054ec0_0 *v3, *v6, *v27, *v30;
    uint32_t v4, v12, v14, v18, v20, v22, v24, v25, v26, v35;
    uint8_t v8;
    struct s_14025ef10_0 *v10;
    struct s_143989020_32 *v11;
    void *v13, *v17, *v19, *v34, *v37;
    struct s_1404e2cb0_1 *v23;
    struct s_145054ec0_0 *v32;
    uint8_t local_c9;
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf30(a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x8_64;
    v3 = (struct s_145054ec0_0 *)this->f0x810_64;
    v4 = this->f0x80c_32;
    local_c9 = v1;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        do {
            sub_145054ec0(v3);
            v3 = ((struct s_14019ab30_1 *)(((char *)((void *)v3)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
        v3 = (struct s_145054ec0_0 *)this->f0x810_64;
    }
    v6 = ((struct s_14019ab30_1 *)(((char *)((void *)this)) + 2072));
    this->f0x80c_32 = 0;
    if (((v3 == NULL) | (v6 == v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x810_64 = (uint64_t)v6;
    this->f0x808_32 = 5;
    v7 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)(v2 & 0xfffffffffffffff0))));
    v8 = *(uint8_t *)(v7 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v8 == 255) {
        ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v9);
        return (v9 & 0xffffffffffffff00) | local_c9;
    }
    v10 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v7 + ((uint64_t)v8 << 3) + 16)));
    if (v10 == NULL) {
        ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v9);
        return (v9 & 0xffffffffffffff00) | local_c9;
    }
    v11 = (struct s_143989020_32 *)sub_144edeed0();
    v12 = v11->f0x68_32;
    if (v12 == 0) {
        ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v9);
        return (v9 & 0xffffffffffffff00) | local_c9;
    }
    v13 = (void *)v11->f0x70_64;
    v14 = v12 - 1;
    v15 = v14 & 0x34d90761;
    for (;;) {
        v16 = v15 * 24;
        v17 = ((char *)(v13)) + v16;
        v18 = *(uint32_u *)v17;
        if (v18 == 0) break;
        if (v18 != 0x34d90761) goto continue_143989131;
        v19 = ((char *)(v17)) + 12;
        v20 = *(uint32_u *)v19;
        if (v20 == 0) break;
        v21 = 0;
        v22 = v20;
        for (;;) {
            v23 = (struct s_1404e2cb0_1 *)sub_1404e2cf0(*(uint32_u *)(*(uint64_u *)(((char *)(v17)) + 16) + (v21 << 2)));
            if (v23 == NULL) goto continue_b22;
            v24 = this->f0x80c_32;
            if (v24 == this->f0x808_32) {
                local_b0 = (uint64_t)v23;
                v25 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                local_bc = v25;
                if (v25 < 6) {
                    v26 = v24;
                    v27 = v6;
                } else {
                    v27 = (struct s_145054ec0_0 *)sub_144d9c140(8, (uint64_t)local_bc << 4);
                    v26 = this->f0x80c_32;
                }
                local_c8 = this->f0x810_64;
                if (v26 != 0) {
                    v28 = local_c8;
                    v29 = (uint64_t)v26 << 4;
                    local_a0 = v29;
                    local_a8 = v29;
                    local_b8 = v28;
                    v30 = v27;
                    do {
                        if (v30 != NULL) {
                            sub_144f18a20(v30, ((struct s_14019ab30_1 *)(local_b8)));
                        }
                        local_b8 = local_b8 + 16;
                        v31 = local_a8;
                        local_a8 = v31 - 16;
                        v30 = ((struct s_14019ab30_1 *)(((char *)((void *)v30)) + 16));
                    } while (v31 != 16);
                    do {
                        v32 = (struct s_145054ec0_0 *)local_c8;
                        sub_145054ec0(v32);
                        v33 = local_a0;
                        local_a0 = v33 - 16;
                        local_c8 = (uint64_t)v32 + 16;
                    } while (v33 != 16);
                    local_c8 = this->f0x810_64;
                }
                v34 = (void *)local_c8;
                if (((v34 == NULL) | (v6 == v34)) == 0) {
                    sub_144d9c130(local_c8);
                }
                v35 = local_bc;
                this->f0x810_64 = (uint64_t)v27;
                this->f0x808_32 = v35;
                v36 = this->f0x80c_32;
                v23 = (struct s_1404e2cb0_1 *)local_b0;
            } else {
                v36 = v24;
                v27 = (struct s_145054ec0_0 *)this->f0x810_64;
            }
            this->f0x80c_32 = v36 + 1;
            v37 = ((char *)((void *)v27)) + ((uint64_t)(uint32_t)v36 << 4);
            if (v27 != NULL) {
                *(uint128_u *)v37 = 0;
            }
            ((struct class_146727740 *)((struct class_146727740 *)local_98))->ctor(v23);
            sub_14025ef10(v10, ((struct class_14667a880 *)(local_98)), ((struct s_14019ab30_1 *)(v37)), 1);
            v22 = *(uint32_u *)v19;
        continue_b22:
            v21 = v21 + 1;
            if (v21 >= v22) {
                ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v9);
                return (v9 & 0xffffffffffffff00) | local_c9;
            }
        }
    continue_143989131:
        v15 = ((uint32_t)((v16 + 24) >> 3) * 0xaaaaaaab) & v14;
    }
    ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v9);
    return (v9 & 0xffffffffffffff00) | local_c9;
}
