#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b7a620.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140844220.h"
#include "unsorted/14117a410.h"
#include "unsorted/141551c20.h"
#include "unsorted/14167f190.h"
#include "unsorted/141e28260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145072400.h"
#include "unsorted/145311e80.h"
#include "unsorted/1455db8cc.h"

uint64_t class_14652d7a0::vf8(void *a2, struct s_140014c60_34 *a3, struct s_143b7a620_3 *a4)
{
    uint64_t v1, v5, v9, v15, v33, v35, v38;
    struct s_143b7a620_33 *v2, *v25;
    uint32_t v3, v4, v7, v8, v10, v11, v13, v16, v18, v20, v21, v22, v23, v26, v27, v30, v32, v34, v37,
        v39, v40;
    uint8_t v6;
    void *v12, *v17, *v24, *v28, *v29, *v41;
    bool v14, v19;
    struct class_14652f4a0 *v31;
    struct s_143b7a620_36 *v36;
    uint8_t local_90[17];
    uint8_t local_78[64];

    sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(((char *)((void *)a3)) + 48)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_78))) == 0) {
        return 0;
    }
    sub_14117ca20(((struct s_1402ab5e0_0 *)(local_90)), ((struct s_1401013c0_1 *)(local_78)), this->f0x6c_32, this->f0x70_32);
    v1 = a3->f0x18_64;
    v2 = (struct s_143b7a620_33 *)a4->f0x10_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = v2->f0xc_32;
    if (v3 == 0) {
        v5 = *(uint64_u *)local_90;
        if (v4 == 0) {
            v6 = 1;
            v7 = 0;
            v8 = 0;
        } else {
            v6 = 0;
            v7 = 1;
            v8 = v2->f0x0_64 == v5;
        }
        v9 = 68;
        v10 = 0;
        v11 = 1;
        do {
            v12 = ((char *)((void *)v2)) + v9;
            v13 = *(uint32_u *)v12;
            if (v13 == -1) {
                v7 = v7 + 1;
                v8 = v8 + (*(uint64_u *)(((char *)(v12)) - 12) == v5);
            } else {
                if (v13 != 0) {
                    if (v13 > *(uint32_u *)&g_14abbef40) {
                        v7 = v7 + 1;
                        v8 = v8 + (*(uint64_u *)(((char *)(v12)) - 12) == v5);
                        goto continue_b17;
                    }
                    *(uint32_u *)v12 = 0;
                    *(uint64_u *)(((char *)(v12)) - 12) = 0;
                }
                v14 = (v6 & 1) == 0;
                v6 = v14 ? 1 : (uint32_t)v6;
                v10 = v14 ? v11 : v10;
            }
        continue_b17:
            v9 = v9 + 56;
            v11 = v11 + 1;
        } while (v9 != 1804);
    } else {
        if (v4 == -1) {
            v6 = 0;
            v7 = 1;
            v8 = v2->f0x0_64 == *(uint64_u *)local_90;
        } else {
            v6 = 1;
            if (v4 != 0) {
                if (v4 <= v3) {
                    v2->f0xc_32 = 0;
                    v2->f0x0_64 = 0;
                    v7 = 0;
                    v8 = 0;
                } else {
                    v6 = 0;
                    v7 = 1;
                    v8 = v2->f0x0_64 == *(uint64_u *)local_90;
                }
            } else {
                v7 = v4;
                v8 = v4;
            }
        }
        v5 = *(uint64_u *)local_90;
        v15 = 68;
        v10 = 0;
        v16 = 1;
        do {
            v17 = ((char *)((void *)v2)) + v15;
            v18 = *(uint32_u *)v17;
            if (v18 == -1) {
                v7 = v7 + 1;
                v8 = v8 + (*(uint64_u *)(((char *)(v17)) - 12) == v5);
            } else {
                if (v18 != 0) {
                    if (v18 > v3) {
                        v7 = v7 + 1;
                        v8 = v8 + (*(uint64_u *)(((char *)(v17)) - 12) == v5);
                        goto continue_b27;
                    }
                    *(uint32_u *)v17 = 0;
                    *(uint64_u *)(((char *)(v17)) - 12) = 0;
                }
                v19 = (v6 & 1) == 0;
                v6 = v19 ? 1 : (uint32_t)v6;
                v10 = v19 ? v16 : v10;
            }
        continue_b27:
            v15 = v15 + 56;
            v16 = v16 + 1;
        } while (v15 != 1804);
    }
    if ((v6 & 1) == 0 || (*(uint8_t *)&local_90[16] == 0 && (*(uint32_u *)&local_90[8] <= v8 || *(uint32_u *)&local_90[12] <= v7))) {
        v20 = 0;
    } else {
        v21 = v2->f0x700_32;
        v22 = v21 + 1 + (v21 == -1);
        v2->f0x700_32 = v22;
        v23 = (v22 << 22) | v10;
        v24 = ((char *)((void *)v2)) + (uint64_t)v10 * 56;
        *(uint32_u *)(((char *)(v24)) + 12) = 0xffffffff;
        *(uint64_u *)v24 = v5;
        *(uint32_u *)(((char *)(v24)) + 8) = v23;
        v20 = v23;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    *(uint32_u *)a2 = v20;
    v25 = (struct s_143b7a620_33 *)a4->f0x10_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v26 = *(uint32_u *)a2;
    v27 = v26 & 0x3fffff;
    if (v27 <= 31) {
        v28 = ((char *)((void *)v25)) + (uint64_t)v27 * 56;
        v29 = ((char *)(v28)) + 12;
        v30 = *(uint32_u *)v29;
        if (v30 != -1) {
            if (v30 == 0) goto L_143b7a9bd;
            if (v30 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v29 = 0;
                *(uint64_u *)v28 = 0;
                goto L_143b7a9bd;
            }
        }
        if (*(uint32_u *)(((char *)(v28)) + 8) == v26) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_141680be0(((struct s_141680be0_0 *)(((char *)(v28)) + 16)));
            v31 = (struct class_14652f4a0 *)sub_144f97130(144);
            if (v31 == NULL) {
                *(uint64_u *)(((char *)(v28)) + 24) = 0;
                *(uint8_t *)(((char *)(v28)) + 53) = 1;
                return 0;
            }
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v31))->ctor();
            v31->vt = ((struct class_14652f4a0_vtbl *)((void *)&g_14652e540));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v31->f0x10_32 = 0;
            }
            v31->f0x14_8 = 0;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v31)) + 32)), ((struct s_1404e9720_34 *)(local_78)));
            v32 = *(uint32_u *)&g_1492981b8;
            v33 = *(uint64_u *)&g_1492981bc;
            v34 = *(uint32_u *)&g_1492981c4;
            v31->f0x70_32 = 0;
            v31->f0x60_32 = v32;
            v31->f0x64_64 = v33;
            v31->f0x6c_32 = v34;
            v31->vt = ((struct class_14652f4a0_vtbl *)((void *)&g_14652f4a0));
            v31->f0x80_32 = 0x1ffff;
            if (v1 == 0) {
                v35 = 0x1ffff;
            } else {
                v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v37 = (uint32_t)((v1 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                v35 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
            }
            v31->f0x80_32 = v35;
            v31->f0x8c_8 = 0;
            *(ptr_u *)(((char *)(v28)) + 24) = v31;
            *(uint8_t *)(((char *)(v28)) + 53) = 1;
            v38 = VCALL(a4, 14)(a4, v35);
            if (v38 == 0) {
                return (uint64_t)v31;
            }
            v39 = *(uint32_u *)a2;
            v40 = v39 & 0x3fffff;
            if (v40 <= 31 && v39 != 0) {
                v41 = (void *)(v38 + (uint64_t)v40 * 56);
                if (*(uint32_u *)(((char *)(v41)) + 8) == v39) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    *(uint32_u *)(((char *)(v41)) + 12) = *(uint32_u *)&g_14abbef40 + 5000;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                }
            }
            return (uint64_t)v31;
        }
    }
L_143b7a9bd:
    *(uint32_u *)a2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    return 0;
}
