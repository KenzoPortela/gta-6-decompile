#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333d620.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/140100770.h"
#include "unsorted/1401ea7d0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/14047cb80.h"
#include "unsorted/140d11850.h"
#include "unsorted/141933960.h"
#include "unsorted/1432ed900.h"
#include "unsorted/14333d5e0.h"
#include "unsorted/14333d960.h"
#include "unsorted/14333e640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a9db0.h"

int32_t class_1463f9120::vf9(uint64_t a2, struct s_140001440_32 *a3)
{
    uint64_t v1, v3, v6, v9, v15, v21, v22, v27, v30, v43, v45, v49;
    struct s_14333ded0_0 *v2;
    void *v4, *v13, *v14, *v19, *v20, *v46;
    uint32_t v5, v8, v11, v12, v16, v23, v24, v25, v28, v31, v35, v37, v38, v40, v47;
    struct s_140d15860_0 *v7;
    struct s_14333d620_32 *v10;
    struct s_14333d620_33 *v17;
    int32_t v18, v29, v48;
    struct s_14333d620_34 *v26;
    struct s_14333d620_35 *v32;
    struct s_14333d620_36 *v33;
    struct s_14333d620_37 *v34;
    struct s_14333d620_38 *v36;
    struct s_1432ed900_1 *v39;
    uint16_t v41;
    struct s_14333d620_42 *v42, *v44;
    uint8_t local_8d;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_60 = a2;
    local_88 = (uint64_t)this;
    if (a3 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14333ded0_0 *)local_88;
    *(uint128_t *)local_58 = 0;
    v3 = ((struct class_1463f9120 *)(v2))->sub_14333ded0(((struct s_140003fc0_0 *)(local_58)), a3);
    v4 = *(ptr_u *)&local_58[8];
    if ((int32_t)v3 < 1) {
        v5 = 0;
    } else {
        v6 = (uint32_t)v3;
        v7 = (struct s_140d15860_0 *)(v1 + 400);
        local_70 = (uint64_t)v4;
        local_68 = (uint64_t)a3;
        local_78 = (uint64_t)v7;
        local_80 = v6;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
            if (v10 == NULL) {
                v8 = v8;
            } else {
                v11 = *(uint32_u *)(((char *)(v4)) + (v9 << 2));
                if (v11 == 0) {
                    v8 = v8;
                } else {
                    if (v10->f0x20_8 != 1 || v10->f0x21_8 == 1) {
                        v12 = v10->f0x14_32;
                        if (v12 == 0) {
                            v8 = v8;
                            goto continue_b47;
                        }
                        v13 = (void *)v10->f0x18_64;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v15 = 0;
                        for (;;) {
                            v16 = *(uint32_u *)(((char *)(v13)) + v15);
                            v17 = ((struct s_14333d620_33 *)(((char *)(v14)) + v16));
                            if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v11) break;
                            v15 = v15 + 4;
                            if ((uint64_t)v12 << 2 == v15) {
                                v8 = v8;
                                goto continue_b47;
                            }
                        }
                    } else {
                        v18 = v10->f0x14_32 - 1;
                        if (v18 < 0) {
                            v8 = v8;
                            goto continue_b47;
                        }
                        v19 = (void *)v10->f0x18_64;
                        v20 = *(ptr_u *)&g_14ab83ec0;
                        v21 = 0;
                        v22 = (uint32_t)v18;
                        for (;;) {
                            v23 = (uint32_t)(v21 + v22) >> 1;
                            v24 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2));
                            v17 = ((struct s_14333d620_33 *)(((char *)(v20)) + v24));
                            v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v17 : (uint64_t)v24) + 32);
                            if (v25 == v11) break;
                            if (v25 > v11) {
                                v22 = v23 - 1;
                            } else {
                                v21 = v23 + 1;
                            }
                            if ((int32_t)v21 > (int32_t)v22) {
                                v8 = v8;
                                goto continue_b47;
                            }
                        }
                    }
                    if (v17 == NULL) {
                        v8 = v8;
                    } else if (v17->f0x19_8 != 1) {
                        v8 = v8;
                    } else {
                        v26 = (struct s_14333d620_34 *)v17->f0x10_64;
                        local_8d = v8;
                        local_8c = v26->f0x20_32;
                        v27 = sub_140d15860(v7, v11);
                        v28 = *(uint32_u *)&g_149251580;
                        v29 = v27;
                        if (v28 != 0) {
                            v30 = 0;
                            v31 = v28;
                            do {
                                if (v30 > 9) goto continue_b37;
                                v32 = ((struct s_140001440_32 *)(*(ptr_u *)(g_149251530 + (v30 << 3))));
                                if ((((uint64_t)v32 == local_60) | (v32 == NULL)) != 0) goto continue_b37;
                                v33 = (struct s_14333d620_36 *)sub_144fa4a90(v32->f0x9c_32);
                                v34 = (struct s_14333d620_37 *)v33->f0x18_64;
                                if (v34->f0x114_32 != 0) {
                                    v35 = 0;
                                    do {
                                        v36 = (struct s_14333d620_38 *)sub_14047cb80(v34, v35);
                                        if (v36 == NULL || v36->f0x8_32 != *(uint32_u *)(local_88 + 8)) goto continue_b34;
                                        v37 = v33->f0x3c_32;
                                        if (v37 == 0) {
                                            v29 = v29 + (uint32_t)sub_14333e640(((struct class_1463f90a0 *)(v36)), ((struct s_1400016d0_33 *)(local_60)), ((struct s_1400016d0_33 *)(local_68)), 0);
                                            v34 = (struct s_14333d620_37 *)v33->f0x18_64;
                                        } else {
                                            v29 = v29 + v37;
                                        }
                                    continue_b34:
                                        v38 = v35 + 1;
                                        v35 = v38;
                                    } while (v35 < v34->f0x114_32);
                                    v31 = *(uint32_u *)&g_149251580;
                                }
                            continue_b37:
                                v30 = v30 + 1;
                            } while (v30 < v31);
                        }
                        v39 = (struct s_1432ed900_1 *)local_68;
                        v40 = local_8c & 2;
                        v41 = *(uint16_u *)(local_88 + 40);
                        local_8c = ((uint64_t)(v40 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v40 >> 1) | local_8d);
                        if (v41 != 0) {
                            v42 = ((struct s_14034c5a0_0 *)(*(ptr_u *)(local_88 + 32)));
                            v43 = v41;
                            v44 = v42;
                            do {
                                v45 = v43 >> 1;
                                v46 = ((char *)((void *)v44)) + ((v45 + (v43 & 0xfffffffffffffffe)) << 3);
                                v47 = *(uint32_u *)v46;
                                v43 = v47 >= v11 ? v45 : ~v45 + v43;
                                v44 = (struct s_14333d620_42 *)(v47 < v11 ? (uint64_t)v46 + 24 : (uint64_t)v44);
                            } while ((int64_t)v43 > 0);
                            if ((uint64_t)v44 != (uint64_t)v42 + (uint64_t)v41 * 24 && v44->f0x0_32 == v11) {
                                v48 = v44->f0x14_32;
                                if (v48 >= 0 && v29 >= v48) {
                                    v6 = local_80;
                                    v8 = local_8c;
                                    v4 = (void *)local_70;
                                    v7 = (struct s_140d15860_0 *)local_78;
                                    goto continue_b47;
                                }
                            }
                        }
                        v49 = sub_1432ed900(v17->f0x20_32, v39);
                        v4 = (void *)local_70;
                        v6 = local_80;
                        if (v29 < (int32_t)v49) {
                            v5 = (v6 & 0xffffffffffffff00) | 1;
                            goto L_b54;
                        }
                        v8 = local_8c;
                        v7 = (struct s_140d15860_0 *)local_78;
                    }
                }
            }
        continue_b47:
            v9 = v9 + 1;
        } while (v9 != v6);
        if (((uint8_t)v8 & 1) != 0) {
            v5 = 0;
        } else if (*(uint8_t *)(local_88 + 17) != 0) {
            v5 = (v6 & 0xffffffffffffff00) | 1;
        } else {
            v5 = 0;
        }
    }
L_b54:
    if (v4 == NULL) {
        return v5;
    }
    sub_144d9c130(((uint64_t)(v4)));
    return v5;
}
