#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe2110.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140049600.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14079ddc0.h"
#include "unsorted/141fe20c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da8040.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1453c8340.h"
#include "unsorted/145791040.h"

int8_t class_146387200::vf4()
{
    struct s_141fe2110_32 *v1;
    uint16_t v2, v6;
    void *v3, *v7, *v8, *v12, *v13, *v18, *v19, *v27;
    uint32_t v4, v9, v11, v15, v22, v23, v24, v25, v28;
    uint64_t v5, v14, v20, v21, v26, v29, v30;
    struct s_141fe2110_33 *v10;
    struct s_141fe2110_34 *v16;
    int32_t v17;
    uint8_t local_40[16];

    v1 = (struct s_141fe2110_32 *)this->f0x10_64;
    v2 = v1->f0xc8_16;
    if (this->f0x28_32 < v2) {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = this->f0x2c_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(this->f0x30_64)), (uint64_t)v4 << 3);
        }
        v5 = this->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x30_64 = (uint64_t)v3;
        this->f0x28_32 = v2;
        v1 = (struct s_141fe2110_32 *)this->f0x10_64;
        v6 = v1->f0xc8_16;
    } else {
        v6 = v2;
    }
    if (v6 != 0) {
        v7 = (void *)v1->f0xc0_64;
        v8 = v7;
        for (;;) {
            v9 = *(uint32_u *)v8;
            if (v9 != 0) {
                v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
                if (v10 != NULL) {
                    if (v10->f0x20_8 != 1 || v10->f0x21_8 == 1) {
                        v11 = v10->f0x14_32;
                        if (v11 == 0) goto L_b25;
                        v12 = (void *)v10->f0x18_64;
                        v13 = *(ptr_u *)&g_14ab83ec0;
                        v14 = 0;
                        for (;;) {
                            v15 = *(uint32_u *)(((char *)(v12)) + v14);
                            v16 = ((struct s_140049890_34 *)(((char *)(v13)) + v15));
                            if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == v9) break;
                            v14 = v14 + 4;
                            if ((uint64_t)v11 << 2 == v14) goto L_b25;
                        }
                    } else {
                        v17 = v10->f0x14_32 - 1;
                        if (v17 < 0) goto L_b25;
                        v18 = (void *)v10->f0x18_64;
                        v19 = *(ptr_u *)&g_14ab83ec0;
                        v20 = 0;
                        v21 = (uint32_t)v17;
                        for (;;) {
                            v22 = (uint32_t)(v20 + v21) >> 1;
                            v23 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2));
                            v16 = ((struct s_140049890_34 *)(((char *)(v19)) + v23));
                            v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)v16 : (uint64_t)v23) + 32);
                            if (v24 == v9) break;
                            if (v24 > v9) {
                                v21 = v22 - 1;
                            } else {
                                v20 = v22 + 1;
                            }
                            if ((int32_t)v20 > (int32_t)v21) goto L_b25;
                        }
                    }
                    if (v16 != NULL && v16->f0x19_8 == 1) {
                        v25 = this->f0x2c_32;
                        if (v25 == this->f0x28_32) {
                            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 40)), (v25 < 2 ? 1 : v25 >> 1) + v25);
                            v26 = this->f0x2c_32;
                        } else {
                            v26 = v25;
                        }
                        v27 = (void *)this->f0x30_64;
                        this->f0x2c_32 = v26 + 1;
                        *(ptr_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 3)) = v16;
                    }
                }
            }
        L_b25:
            v8 = ((char *)(v8)) + 4;
            if ((uint64_t)v8 == (uint64_t)v7 + ((uint64_t)v6 << 2)) break;
        }
        v1 = (struct s_141fe2110_32 *)this->f0x10_64;
    }
    this->f0x38_32 = 0;
    v28 = v1->f0x18_32;
    if (v28 != 0) {
        sub_1453c8340(((struct s_140008d40_0 *)(local_40)), ((void *)("Slider_%s")), sub_144da8040(1, v28));
        v29 = *(uint64_u *)local_40;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, *(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v29 != 0 ? v29 : (uint64_t)&g_14678d1bb),   &v30);
        this->f0x38_32 = v30;
        sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
    }
    return 1;
}
