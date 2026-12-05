#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14558b920.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140113b30.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14033c250.h"
#include "unsorted/1405902f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140f6b330.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1426ba020.h"
#include "unsorted/14270d2f0.h"
#include "unsorted/142711ea0.h"
#include "unsorted/1427179e0.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc0620.h"
#include "unsorted/14503f360.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453722e0.h"

void sub_14558b920(uint64_t a1)
{
    void *v1, *v3, *v14, *v15, *v19, *v22;
    struct s_1453725b0_1 *v2;
    uint32_t v4, v7, v9, v10, v11, v12, v13, v20, v23, v25, v28, v31, v32, v34, v35;
    struct s_14558b920_32 *v5;
    struct s_14558b920_33 *v6;
    struct s_14558b920_34 *v8;
    struct s_14558b920_35 *v16;
    struct s_14558b920_36 *v17;
    uint8_t v18;
    struct s_14558b920_37 *v21;
    struct s_14558b920_38 *v24;
    uint64_t v26, v36, v37;
    struct s_14558b920_39 *v27, *v30;
    struct s_14558b920_40 *v29;
    struct class_1462ab1e0 *v33, *v38;
    struct s_1450cb0e0_0 *v39;
    uint64_t local_e18;
    uint64_t local_e10;
    uint64_t local_e08;
    uint64_t local_e00;
    uint32_t local_de4;
    uint8_t local_de0[8];
    uint64_t local_dd8;
    uint64_t local_dd0;
    uint8_t local_dc8[16];
    uint8_t local_db8[16];
    uint8_t local_da8[16];
    uint128_t local_d98;
    uint128_t local_d88;
    uint64_t local_d78;
    uint8_t local_d70[248];
    uint64_t local_c78;
    uint8_t local_c40[56];
    uint8_t local_c08[1680];
    uint8_t local_578[1312];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v1)) + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_144db7b20(v4) == 0) {
        return;
    }
    if (sub_144de6230(v4) != 0) {
        return;
    }
    v5 = (struct s_14558b920_32 *)sub_1450da490(v4);
    if (v5 != NULL && (v5->f0x10_8 & 4) == 0) {
        return;
    }
    v6 = (struct s_14558b920_33 *)sub_144fa4e80(v4);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x2e8_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0xfffe0000;
    v10 = v7 & 0x1ffff;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
    v12 = ~v11 & v8->f0x30_32;
    v13 = v11 & 0x7fe0000;
    if ((v12 == 0 && v13 == v9) || ((v12 == 0) & (v13 == v9)) == 1) {
        v14 = (void *)v8->f0x0_64;
        v15 = ((char *)(v14)) + v10 * v8->f0x8_32;
        local_dd0 = (uint64_t)v15;
        if (v14 == NULL) {
            return;
        }
        sub_1453725b0(((struct s_144ee9d60_0 *)(local_578)), v2);
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c08)), ((struct class_1461bf888 *)(local_578)), 0);
        *(ptr_u *)local_da8 = local_c08;
        *(uint64_u *)&local_da8[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_da8)));
        v16 = ((struct s_1411e6450_32 *)(*(ptr_u *)local_da8));
        while (v16 != NULL) {
            if (!(v16->f0x66c_f32 >= *(float_u *)&g_1492dd620)) goto continue_b14;
            v17 = (struct s_14558b920_36 *)sub_1451f53e0(v16->f0x664_32);
            if (v17 != NULL) {
                v18 = v17->f0x30_8;
                v19 = ((char *)((void *)v16)) + 1360;
                if (v18 == 2) {
                    local_dd8 = (uint64_t)v17;
                    sub_140f6b510(((struct s_140acc9a0_0 *)(v19)), local_dc8);
                    v20 = v16->f0x674_32;
                    local_d88 = *(uint128_t *)(((char *)((void *)v16)) + 1424);
                    sub_140aa8120(&local_d88, v20, local_db8);
                    v21 = (struct s_14558b920_37 *)sub_144eb3780(v17->f0x9c_32);
                    if (v21 != NULL) {
                        *(uint32_u *)&local_de0[4] = 0;
                        v22 = ((char *)((void *)v21)) + 64;
                        v23 = 0;
                        for (;;) {
                            if (v23 >= (uint32_t)sub_144db6280(v21->f0x8_64)) break;
                            v24 = (struct s_14558b920_38 *)sub_144db6390(v22, v23);
                            if (v24 == NULL) goto continue_b30;
                            if ((uint8_t)sub_14506d5a0(v24->f0x9c_32) == 0) goto continue_b30;
                            if ((uint8_t)sub_1427179e0(*(uint32_u *)v3, ((struct s_140001440_32 *)(v15)), v24) != 0) {
                                v25 = v16->f0x66c_32;
                                local_de4 = 0x3f800000;
                                local_d78 = 0x5595784f00000000;
                                *(uint32_u *)local_de0 = v25;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_d70)), 0);
                                ((void (*)(FD_ANYARGS))sub_143ca19a0)(v24, &local_dd8, &local_dd0, &local_d78, &local_de4, local_de0, local_dc8, local_db8,   &v26);
                                *(uint32_u *)&local_de0[4] = (v26 & 0xffffffffffffff00) | 1;
                            }
                        continue_b30:
                            v23 = v23 + 1;
                        }
                        if ((*(uint8_t *)&local_de0[4] & 1) != 0) goto L_b32;
                        v27 = (struct s_14558b920_39 *)sub_14503f360(((struct s_1404e0980_0 *)(v22)));
                        if (v27 != NULL) {
                            if ((uint8_t)sub_14506d5a0(v27->f0x9c_32) != 0) {
                                if ((uint8_t)sub_1427179e0(*(uint32_u *)v3, ((struct s_140001440_32 *)(v15)), v27) != 0) {
                                    v28 = v16->f0x66c_32;
                                    local_de4 = 0x3f800000;
                                    local_d78 = 0x5595784f00000000;
                                    *(uint32_u *)local_de0 = v28;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_d70)), 0);
                                    local_e08 = (uint64_t)local_dc8;
                                    local_e00 = (uint64_t)local_db8;
                                    local_e10 = (uint64_t)local_de0;
                                    local_e18 = (uint64_t)&local_de4;
                                    sub_143ca19a0(v27, &local_dd8, &local_dd0, ((struct s_140001830_35 *)(&local_d78)), local_e18, local_e10, local_e08, local_e00);
                                    goto L_b32;
                                }
                            }
                        }
                    }
                    v29 = (struct s_14558b920_40 *)sub_144fc0920(v17->f0x9c_32);
                    if (v29 != NULL) {
                        v30 = (struct s_14558b920_39 *)sub_140113b30(v29->f0x14_32, ((void *)(v29->f0x18_64)));
                        if (v30 != NULL) {
                            if ((uint8_t)sub_14506d5a0(v30->f0x9c_32) != 0) {
                                if ((uint8_t)sub_1427179e0(*(uint32_u *)v3, ((struct s_140001440_32 *)(v15)), v30) != 0) {
                                    v31 = v16->f0x66c_32;
                                    local_de4 = 0x3f800000;
                                    local_d78 = 0x5595784f00000000;
                                    *(uint32_u *)local_de0 = v31;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_d70)), 0);
                                    local_e08 = (uint64_t)local_dc8;
                                    local_e00 = (uint64_t)local_db8;
                                    local_e10 = (uint64_t)local_de0;
                                    local_e18 = (uint64_t)&local_de4;
                                    sub_143ca19a0(v30, &local_dd8, &local_dd0, ((struct s_140001830_35 *)(&local_d78)), local_e18, local_e10, local_e08, local_e00);
                                }
                            }
                        }
                    }
                } else if (v18 == 3) {
                    if ((uint8_t)sub_1427179e0(*(uint32_u *)v3, ((struct s_140001440_32 *)(v15)), v17) != 0) {
                        v32 = v17->f0x9c_32;
                        if ((uint8_t)sub_144e52850(v32) == 0) {
                            if ((uint8_t)sub_14506d5a0(v32) != 0) {
                                v33 = (struct class_1462ab1e0 *)sub_140871a00();
                                if (v33 != NULL) {
                                    v34 = v16->f0x66c_32;
                                    v35 = v16->f0x674_32;
                                    local_d98 = *(uint128_t *)(((char *)((void *)v16)) + 1424);
                                    sub_140aa8120(&local_d98, v35, &local_d78);
                                    sub_140f6b510(((struct s_140acc9a0_0 *)(v19)), local_dc8);
                                    ((struct class_1462ab1e0 *)(v33))->ctor(((struct s_1400016d0_33 *)(v15)), v17, ((struct s_1400016d0_33 *)(v1)), ((uint64_t)(local_dc8)), ((uint64_t)(&local_d78)), v34, 0, 1);
                                    v36 = v17->f0x9c_32;
                                    sub_140871790(v36, v33);
                                } else {
                                    v37 = v17->f0x9c_32;
                                    v38 = NULL;
                                    sub_140871790(v37, v38);
                                }
                            }
                        }
                    }
                }
            }
        L_b32:
            if ((uint8_t)sub_144e72530(*(uint32_u *)v3) == 0) goto continue_b14;
            ((struct class_1462a2c20 *)((struct class_1462a2c20 *)&local_d78))->ctor_2(((struct s_1400016d0_33 *)(v1)), ((struct s_1400016d0_33 *)(v15)));
            sub_140dbdf50(((struct s_140185da0_0 *)(local_c40)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_d78)), ((struct s_140057960_0 *)(local_c40)));
            local_d78 = (uint64_t)&g_1467149b0;
            v39 = (struct s_1450cb0e0_0 *)local_c78;
            if (v39 != NULL) {
                sub_1450cb0e0(v39, &local_c78);
            }
            local_c78 = 0;
            class_146209880__dtor((struct class_146209880 *)&local_d78);
        continue_b14:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_da8)));
            v16 = ((struct s_1411e6450_32 *)(*(ptr_u *)local_da8));
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c08)));
    }
    return;
}
