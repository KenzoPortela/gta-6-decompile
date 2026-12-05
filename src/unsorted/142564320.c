#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142564320.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100770.h"
#include "unsorted/140116260.h"
#include "unsorted/140d11850.h"
#include "unsorted/140df9f30.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/141f81e50.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14523f870.h"

uint64_t sub_142564320(struct s_142564320_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    struct s_142564320_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16, v18, v20, v21, v23, v26, v28, v29, v33, v43, v45;
    void *v4, *v5, *v11, *v12, *v24, *v25, *v30, *v39, *v46;
    struct s_142564320_35 *v6;
    uint64_t v7, v13, v19, v22, v35, v40;
    struct s_142564320_33 *v9;
    int32_t v10;
    struct s_142564320_34 *v17;
    struct s_142564320_37 *v27;
    struct s_142564320_38 *v31;
    struct s_142564320_39 *v32;
    uint16_t v34, v38;
    struct s_142564320_40 *v36;
    struct s_142564320_41 *v37;
    struct s_142564320_42 *v41;
    struct s_142564320_43 *v42;
    struct s_142564320_46 *v44;
    struct s_142564320_48 *v47;

    v1 = *(ptr_u *)&g_14a922f80;
    v2 = v1 == NULL;
    if (((a2 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (struct s_142564320_35 *)((uint64_t)v3 << 2);
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if ((uint64_t)v6 == v7) {
                return (uint64_t)v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (struct s_142564320_35 *)(uint64_t)(uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + (uint64_t)v6) >> 1;
            v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
            v9 = v12 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v6 = (struct s_142564320_35 *)(uint64_t)(v14 - 1);
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)(uint64_t)v6) {
                return (uint64_t)v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return (uint64_t)v6;
    }
    v17 = (struct s_142564320_34 *)a1->f0x10_64;
    v18 = v17->f0x9c_32;
    v19 = sub_1450ab0d0(v18);
    if (v19 == 0) {
        v20 = v18;
        v21 = 0;
    } else {
        v22 = sub_140d15860(v19 + 400, a2);
        v17 = (struct s_142564320_34 *)a1->f0x10_64;
        v20 = v17->f0x9c_32;
        v21 = v22;
    }
    v6 = (struct s_142564320_35 *)sub_1450e1520(v20);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v23 = v6->f0x17c_32;
    if (v23 != 0) {
        v24 = (void *)v6->f0x180_64;
        v25 = v24;
        do {
            v26 = *(uint32_u *)(*(uint64_u *)v25 + 24);
            if (v26 == 0x1ffff) goto continue_b47;
            v27 = *(ptr_u *)&g_14abbe2e8;
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0 || (v29 & 0x7fe0000) != (v26 & 0xfffe0000)) goto continue_b47;
            v30 = (void *)v27->f0x0_64;
            if (v30 == NULL) goto continue_b47;
            v31 = (struct s_142564320_38 *)sub_14523f870(*(uint32_u *)(v30 + v28 * v27->f0x8_32 + 156));
            if (v31 == NULL || v31->f0x318_16 == a3) goto continue_b47;
            v32 = (struct s_142564320_39 *)sub_1450ab140(v31, 0xffffffff, 0);
            if (v32 == NULL || v32->f0x20_32 != a2) goto continue_b47;
            v33 = v31->f0x338_32;
            v34 = v31->f0x330_16;
            if (v34 < 2) {
                v35 = v33;
            } else {
                v36 = (struct s_142564320_40 *)v31->f0x28_64;
                if (v36 == NULL) {
                    v35 = v33;
                } else {
                    v37 = (struct s_142564320_41 *)v36->f0x28_64;
                    if (v37 == NULL) {
                        v35 = v33;
                    } else {
                        v38 = v37->f0x118_16;
                        if (v38 == 0) {
                            v35 = v33;
                        } else {
                            v39 = (void *)v37->f0x110_64;
                            v40 = 0;
                            do {
                                v41 = *(ptr_u *)(v39 + (v40 << 3));
                                v42 = (struct s_142564320_43 *)v41->f0x28_64;
                                if (v42 != NULL && v42->f0x20_32 == a2) {
                                    v35 = *(uint32_u *)(v41->f0x10_64 + 20);
                                    goto L_b42;
                                }
                                v40 = v40 + 1;
                            } while (v38 != v40);
                            v35 = v33;
                        }
                    }
                }
            }
        L_b42:
            if ((v31->f0x11cb_8 & 2) != 0) {
                v43 = *(uint32_u *)(v31->f0x328_64 + (uint64_t)((uint32_t)v35 < v34 ? (uint32_t)v35 : v33) * 20 + 16);
            } else {
                v43 = (int16_t)v31->f0x31a_16;
            }
            if (v43 != v21) {
                sub_140dfb290(v31, v21, v35);
            }
        continue_b47:
            v25 = v25 + 8;
        } while ((uint64_t)v25 != (uint64_t)v24 + ((uint64_t)v23 << 3));
        v17 = (struct s_142564320_34 *)a1->f0x10_64;
        v20 = v17->f0x9c_32;
    }
    v6 = (struct s_142564320_35 *)sub_144dd7540(v20);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v44 = *(ptr_u *)((void *)v6 + 2200);
    if (((v44 == NULL) | ((*(uint8_t *)((void *)v6 + 16) & 0x20) == 0)) != 0) {
        return (uint64_t)v44;
    }
    v45 = v44->f0x9c_32;
    v6 = (struct s_142564320_35 *)sub_14518cf10(v45);
    if (v6 == NULL) {
        v6 = (struct s_142564320_35 *)sub_140fe0260(v45, v17);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
    }
    v46 = (void *)(sub_144eb3780(v45) + 64);
    v6 = (struct s_142564320_35 *)sub_141f81e50((void *)v6 + 24, (uint32_t)sub_1450e1d80(v46, sub_144eb3750(v45)));
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v47 = *(ptr_u *)((void *)v6 + 64);
    if (v47 == NULL) {
        return (uint64_t)v6;
    }
    v6 = (struct s_142564320_35 *)sub_1450ab140(v47, 0xffffffff, 0);
    if (v6 == NULL || *(uint32_u *)((void *)v6 + 32) != a2) {
        return (uint64_t)v6;
    }
    if ((v47->f0x11cb_8 & 2) != 0) {
        v6 = (struct s_142564320_35 *)(uint64_t)*(uint32_u *)(v47->f0x328_64 + (uint64_t)v47->f0x338_32 * 20 + 16);
    } else {
        v6 = (struct s_142564320_35 *)(uint64_t)(uint32_t)(int16_t)v47->f0x31a_16;
    }
    if ((uint32_t)(uint64_t)v6 != v21) {
        return sub_140dfb290(v47, v21, 0xffffffff);
    }
    return (uint64_t)v6;
}
