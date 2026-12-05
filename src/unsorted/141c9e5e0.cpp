#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9e5e0.h"
#include "unsorted/14002c9d0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af090.h"
#include "unsorted/141922710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458f69f0.h"

int32_t class_1465210e0::vf5()
{
    struct class_1465210e0 *self = this;
    void *v1, *v4, *v6, *v12, *v14, *v21, *v24, *v28, *v30, *v38;
    uint32_t v2, v3, v11, v13, v15, v16, v17, v18, v19, v20, v22, v29, v33, v34, v35, v37;
    uint16_t v5;
    uint64_t v7, v8, v9, v10, v23, v25, v31, v39, v40, v41;
    struct s_141c9e5e0_33 *v26, *v27;
    struct s_141c9e5e0_32 *v32;
    int32_t v36;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[256];

    v1 = ((char *)((void *)self)) + 40;
    local_160 = (uint64_t)v1;
    sub_1458f69f0(((struct s_1400f1680_0 *)(v1)));
    v2 = self->f0xfc_32;
    if (self->f0xf4_32 / v2 * (self->f0xf0_32 / v2) != 0) {
        local_158 = (uint64_t)&self->f0x78_64;
        v3 = 0;
        v4 = ((char *)((void *)self)) + 120;
        do {
            *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            v5 = self->f0x60_16;
            if (v5 != 0) {
                v6 = (void *)self->f0x58_64;
                v7 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v6)) + v7) == v3) {
                        v8 = (uint64_t)"-fix";
                        v4 = (void *)local_158;
                        break;
                    }
                    v7 = v7 + 4;
                    if ((uint32_t)v5 << 2 == v7) {
                        v8 = (uint64_t)&g_14678d1bb;
                        v4 = (void *)local_158;
                        break;
                    }
                }
            } else {
                v8 = (uint64_t)&g_14678d1bb;
            }
            v9 = self->f0x78_64;
            sub_144e4cc20(local_148, ((void *)("%s%d%s")), (int8_t)self->f0x87_8 < 0 ? (uint64_t)v4 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9), v3, v8);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_148,   &v10);
            v11 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v10 % *(uint32_u *)&g_14ab42f20) << 2));
            if (v11 == -1) goto continue_b7;
            v12 = *(ptr_u *)&g_14ab42f08;
            v13 = v11;
            do {
                v14 = ((char *)(v12)) + ((uint64_t)v13 << 4);
                if (*(uint64_u *)v14 != v10) goto continue_141c9e716;
                v15 = *(uint32_u *)(((char *)(v14)) + 8);
                if (v15 == -1) break;
                v16 = v15 & 0x3fffff;
                if (v16 == 0x3fffff) break;
                v17 = *(uint32_u *)&g_14ab42e94;
                v18 = self->f0x30_32;
                if (v18 == 0) {
                    sub_141922710(((struct s_1400f1680_0 *)(local_160)));
                    v19 = self->f0x30_32;
                } else {
                    v19 = v18;
                }
                v20 = self->f0x38_32 + 1;
                self->f0x38_32 = v20;
                if (v20 != v19 || self->f0x3f_8 == 0) {
                    v21 = *(ptr_u *)local_160;
                } else {
                    v22 = (uint32_t)sub_1400f6200(v19);
                    v23 = (uint64_t)v22 << 3;
                    local_150 = v23;
                    v21 = (void *)sub_144f97130((int32_t)v22 < 0 ? 0xffffffffffffffff : v23);
                    memset(v21, 0, local_150);
                    v24 = *(ptr_u *)local_160;
                    if (v19 != 0) {
                        v25 = 0;
                        do {
                            v26 = ((struct s_141c9e5e0_33 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3))));
                            while (v26 != NULL) {
                                v27 = (struct s_141c9e5e0_33 *)v26->f0x8_64;
                                v28 = ((char *)(v21)) + ((uint64_t)(v26->f0x0_32 % v22) << 3);
                                v26->f0x8_64 = *(uint64_u *)v28;
                                *(ptr_u *)v28 = v26;
                                v26 = v27;
                            }
                            v25 = v25 + 1;
                        } while (v25 != v19);
                    }
                    self->f0x30_32 = v22;
                    if (v24 == NULL) {
                        v29 = v22;
                    } else {
                        sub_144d9c130(((uint64_t)(v24)));
                        v29 = self->f0x30_32;
                    }
                    *(ptr_u *)local_160 = v21;
                    v19 = v29;
                }
                v30 = ((char *)(v21)) + ((uint64_t)(v3 % v19) << 3);
                v31 = *(uint64_u *)v30;
                v32 = (struct s_141c9e5e0_32 *)sub_144f97130(16);
                if (v32 != NULL) {
                    v32->f0x0_32 = v3;
                    v32->f0x4_32 = ((v17 & 0x3f) << 22) | v16;
                    v32->f0x8_64 = v31;
                }
                v4 = (void *)local_158;
                *(ptr_u *)v30 = v32;
                break;
            continue_141c9e716:
                v33 = *(uint32_u *)(((char *)(v14)) + 12);
                v13 = v33;
            } while (v13 != -1);
        continue_b7:
            v34 = self->f0xfc_32;
            v35 = v3 + 1;
            v3 = v35;
        } while (v3 < self->f0xf4_32 / v34 * (self->f0xf0_32 / v34));
    }
    v36 = self->f0x30_32;
    if (v36 < 1) {
        v37 = 0;
    } else {
        v38 = *(ptr_u *)local_160;
        v39 = 0;
        do {
            v40 = *(uint64_u *)(((char *)(v38)) + (v39 << 3));
            if (v40 != 0) {
                v37 = v39;
                goto L_b33;
            }
            v39 = v39 + 1;
        } while ((uint32_t)v36 != v39);
        v37 = v36;
    }
    v40 = 0;
L_b33:
    v41 = local_160;
    self->f0x40_32 = v37;
    self->f0x48_64 = v40;
    self->f0x50_64 = v41;
    return v37;
}
