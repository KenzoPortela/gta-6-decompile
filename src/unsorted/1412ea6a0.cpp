#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412ea6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400ff550.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/141293e30.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1412eab00.h"
#include "unsorted/14132ff90.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1418bc7d0.h"
#include "unsorted/141aeec30.h"
#include "unsorted/1440b7020.h"
#include "unsorted/1450d8ed0.h"

int32_t class_1463b57f0::vf98(uint64_t a2)
{
    struct class_1463b57f0 *self = this;
    uint64_t rdi;
    uint8_t v1, v2, v32;
    uint64_t v3, v8, v10, v13, v20, v21, v23, v28, v33, v36, v38;
    struct s_1412ea6a0_32 *v4;
    struct s_1412ea6a0_33 *v5;
    uint32_t v6, v7, v9, v11, v15, v18, v19, v24, v25, v26, v30;
    struct s_1412ea6a0_34 *v12;
    bool v14, v29;
    struct s_1412ea6a0_35 *v16;
    float v17;
    void *v22;
    struct s_1412ea6a0_36 *v27;
    struct s_1412ea6a0_37 *v31;
    struct s_1412eaaa0_0 *v34;
    int32_t v35;
    struct s_1412ea6a0_38 *v37;
    struct s_1412ea6a0_39 *v39;
    struct s_14132ff90_0 *v40;
    struct s_1440b7020_0 *v41;
    struct s_1412ea6a0_40 *v42;
    struct s_1412ea6a0_41 *v43;
    uint8_t local_188[64];
    uint8_t local_148[52];

    v1 = self->f0x2940_8;
    v2 = a2;
    if ((v1 & 2) != 0) {
        if ((v1 & 8) != 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    } else if ((self->f0x10_8 & 1) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_1412ea6a0_32 *)sub_1412eaab0(((struct s_14006a130_0 *)(self->f0x80_64)));
    if (v4 != NULL) {
        v5 = (struct s_1412ea6a0_33 *)v4->f0x40_64;
        *(ptr_u *)local_148 = v5;
        *(uint64_u *)&local_148[32] = 0x3f80000000000000;
        *(uint64_u *)&local_148[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_148[48] = 0x313417be;
        v6 = v5->f0x1c_32;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)&local_148[8] = 0xffffffff;
        *(uint64_u *)&local_148[16] = 0xffffffffffffffff;
        v7 = v6 & 0x7fffffff;
        if (v7 != 0) {
            *(uint64_u *)&local_188[56] = v7;
            *(uint8_t *)&local_188[47] = a2;
            *(ptr_u *)&local_188[48] = self;
            v8 = 0;
            v9 = 0;
            rdi = 0;
            v10 = 0;
            for (;;) {
                v11 = (int32_t)(v8 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v8 & 0x1f);
                if ((v11 & v9) == 0) {
                    v12 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_148));
                    v13 = v12->f0x20_64;
                    v14 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_148)), ((struct s_1400525e0_35 *)((v13 != 1 ? v13 + (uint64_t)v12 + 32 : 0) + v10))) != 0;
                    if (v14) {
                        v15 = v11;
                    } else {
                        v15 = 0;
                    }
                    if (v14) break;
                    v9 = v9 | v11;
                    rdi = (uint32_t)rdi | v15;
                } else if ((v11 & (uint32_t)rdi) != 0) break;
                v10 = v10 + 80;
                if (((uint64_t)v7 << 4) + ((uint64_t)v7 << 6) == v10) {
                    v8 = *(uint64_u *)&local_188[56];
                    break;
                }
                v8 = v8 + 1;
            }
            v16 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
            v17 = *(float_u *)&local_148[32];
            v18 = v16->f0x1c_32;
            *(uint32_u *)&local_148[16] = v8;
            v19 = v18 & 0x7fffffff;
            if (!(v17 > 0.0f)) {
                self = ((struct class_1463b57f0 *)(*(ptr_u *)&local_188[48]));
                v2 = *(uint8_t *)&local_188[47];
                v20 = 0;
            } else {
                self = ((struct class_1463b57f0 *)(*(ptr_u *)&local_188[48]));
                v2 = *(uint8_t *)&local_188[47];
                if (v19 == 0) goto L_b34;
                v21 = v16->f0x20_64;
                v22 = (void *)((v21 == 1 ? 0 : v21 + (uint64_t)v16 + 32) + 72);
                v20 = 0;
                for (;;) {
                    if (*(float_u *)v22 >= v17) break;
                    v20 = v20 + 1;
                    if (v19 == v20) {
                        v20 = 0;
                        break;
                    }
                    v22 = ((char *)(v22)) + 80;
                }
            }
            *(uint32_u *)&local_148[12] = v20;
            *(uint32_u *)&local_148[8] = 0xffffffff;
            *(uint32_u *)&local_148[28] = 0;
            *(uint64_u *)&local_148[20] = 0xffffffff;
            if (v19 != 0) {
                v23 = 0;
                v24 = 0;
                v25 = 0;
                for (;;) {
                    v26 = (int32_t)(v23 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v23 & 0x1f);
                    if ((v26 & v24) == 0) {
                        v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_148));
                        v28 = v27->f0x20_64;
                        v29 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_148)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v20 + v23) % v19) * 80 + (v28 != 1 ? v28 + (uint64_t)v27 + 32 : 0)))) != 0;
                        if (v29) break;
                        v24 = v24 | v26;
                        v25 = v25 | (v29 ? v26 : 0);
                    } else if ((v26 & v25) != 0) break;
                    v30 = (uint32_t)v23 + 1;
                    if (v19 == v30) {
                        v23 = v19;
                        break;
                    }
                    v23 = v30;
                }
                v31 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
                v32 = *(uint8_t *)&local_188[47];
                self = ((struct class_1463b57f0 *)(*(ptr_u *)&local_188[48]));
                if ((uint32_t)v23 >= (v31->f0x1c_32 & 0x7fffffff)) {
                    rdi = v26;
                    v2 = v32;
                } else {
                    v33 = v31->f0x20_64;
                    if (v33 == 1) {
                        rdi = v26;
                        v2 = v32;
                    } else {
                        if (v33 != 0xffffffffffffffe0 - (uint64_t)v31) {
                            v3 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                            if (v32 != 0) {
                                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                            }
                            goto L_b45;
                        }
                        rdi = v26;
                        v2 = v32;
                    }
                }
            }
        }
    }
L_b34:
    v34 = (struct s_1412eaaa0_0 *)sub_14134d010(((void *)(self->f0x2298_64)));
    if (v34 == NULL) {
        v35 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(local_148)), ((struct s_1403c5e10_32 *)(self->f0x2238_64)));
        if (v35 < 1) {
            v3 = 0;
        } else {
            v36 = 1;
            v3 = (rdi & 0xffffffffffffff00) | 1;
            for (;;) {
                v37 = ((struct s_1400535c0_34 *)(*(ptr_u *)(local_188 + (v36 << 3) + 64)));
                if (v37 == NULL) goto continue_b43;
                if ((uint32_t)VCALL(v37, 5)(v37)   == 3) {
                    if ((uint8_t)sub_1412eaaa0(((struct s_1412eaaa0_0 *)(v37))) != 0) break;
                }
            continue_b43:
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v36 < (uint32_t)v35);
                if (v36 == (uint32_t)v35) break;
                v36 = v36 + 1;
            }
        }
    } else {
        v3 = (uint32_t)sub_1412eaaa0(v34);
    }
    if (((~(uint8_t)v3 | v2) & 1) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
L_b45:
    v38 = self->vt->vf97(self);
    v3 = (v3 & 0xffffffffffffff00) | 1;
    if (v38 != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v39 = (struct s_1412ea6a0_39 *)sub_14134d000(self);
    if (v39 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v40 = (struct s_14132ff90_0 *)sub_1450da490(v39->f0x9c_32);
    if (v40 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint8_t)sub_14132ff90(v40) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v41 = (struct s_1440b7020_0 *)sub_1418bcb80(v40);
    if (v41 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_1440b7020(v41, local_148, ((void *)(self->f0x28_64)), v39);
    v42 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
    v43 = (struct s_1412ea6a0_41 *)sub_1400ff550(((struct s_1400ff550_0 *)(v42->f0x370_64)), v42->f0x378_16, *(uint64_u *)local_148, 0);
    if (v43 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (v43->f0xd8_32 != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_1412eaaa0(struct s_1412eaaa0_0 *a1)
{
    return (a1->f0x3b4_8 & 0x20) == 0;
}

uint64_t sub_1412eaab0(struct s_1412eaae0_0 *a1)
{
    struct s_1412eab00_0 *v1;

    v1 = (struct s_1412eab00_0 *)sub_1412eaae0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1412eab00(v1, 0, 1)));
}
