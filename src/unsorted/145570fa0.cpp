#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145570fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1404bf860.h"
#include "unsorted/140531240.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140d11850.h"
#include "unsorted/14120e120.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/145220b80.h"
#include "unsorted/145220bc0.h"
#include "unsorted/145220ca0.h"
#include "unsorted/1453348b0.h"
#include "unsorted/145334920.h"

int32_t sub_145570fa0(struct s_145570fa0_0 *a1, struct s_1453348b0_2 *a2, uint64_t a3)
{
    struct s_145334920_0 *v1;
    uint64_t v2, v8, v12, v15, v16, v20, v21, v22, v31, v32, v34, v40, v41, v42, v47, v48;
    struct s_145220bc0_0 *v3;
    struct s_145570fa0_42 *v4;
    uint32_t v5, v11, v13, v14, v17, v23, v25, v26, v27, v28, v29, v35, v36, v37, v43, v45, v46;
    void *v6;
    struct s_141a1fce0_0 *v7;
    struct s_145570fa0_43 *v9;
    struct s_145570fa0_44 *v10;
    struct s_145570fa0_32 *v18;
    struct s_145570fa0_33 *v19;
    struct s_145570fa0_34 *v24;
    struct s_145570fa0_36 *v30;
    struct s_145570fa0_38 *v33;
    struct s_145570fa0_39 *v38;
    struct s_145570fa0_40 *v39;
    struct s_145570fa0_41 *v44;
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[104];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    v1 = (struct s_145334920_0 *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_145334920(v1, ((void *)(a3)), a2, a1->f0x54_32);
    }
    v3 = (struct s_145220bc0_0 *)a1->f0x80_64;
    if (v3 != NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_c8))->ctor_4();
        if ((uint8_t)sub_145220bc0(v3, ((struct class_146300e48 *)(local_c8))) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = (struct s_145570fa0_42 *)sub_1409672d0(((void *)(*(uint64_u *)&local_c8[8])));
        v5 = v4->f0x4_32;
        if (v5 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = (void *)v4->f0x8_64;
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
        v8 = 0;
        do {
            if (v7 != NULL) {
                v9 = (struct s_145570fa0_43 *)sub_141a1fce0(v7, *(uint32_u *)(((char *)(v6)) + v8));
                if (v9 != NULL && v9->f0x19_8 == 1) {
                    v10 = (struct s_145570fa0_44 *)v9->f0x10_64;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1453348b0(v10->f0x14_32, ((void *)(v10->f0x18_64)), a2, ((void *)(a3))));
                    v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
                }
            }
            v8 = v8 + 4;
        } while ((uint64_t)v5 << 2 != v8);
    } else {
        sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a1);
        v11 = *(uint32_u *)&local_c8[12];
        *(uint64_u *)&local_178[32] = 0xffffffff;
        *(uint64_u *)&local_178[40] = 2;
        if (v11 != 0) {
            if (v11 > 2) {
                *(uint32_u *)&local_178[40] = v11;
            } else if (v11 == 2) {
                local_148 = local_b8;
                goto L_b7;
            }
            memcpy(&local_148, &local_b8, (uint64_t)v11 << 3);
        L_b7:
            *(uint32_u *)&local_178[44] = v11;
        }
        v12 = *(uint64_u *)&local_99[73];
        if (v12 == 0) {
            v13 = 0;
            v14 = v11;
            v15 = 0xffffffff;
        } else {
            ((fn_t)v12)(local_138, (uint64_t)local_99 & 0xfffffffffffffff0);
            v13 = *(uint32_u *)&local_178[36];
            v14 = *(uint32_u *)&local_178[44];
            v15 = *(uint32_u *)&local_178[32];
        }
        v16 = *(uint64_u *)&local_99[81];
        *(uint64_u *)&local_138[80] = *(uint64_u *)&local_99[65];
        *(uint64_u *)&local_138[88] = v12;
        *(uint64_u *)&local_138[96] = v16;
        if (v13 < v14) {
            do {
                v17 = v15 + 1;
                *(uint32_u *)&local_178[32] = v17;
                if ((int32_t)v15 >= -1) {
                    v18 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v13 << 3) + 48)));
                    if (v18 != NULL && v17 < v18->f0x10_16) {
                        v19 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v18->f0x8_64 + ((uint64_t)v17 << 3))));
                        if (v19 != NULL) {
                            if ((uint8_t)VCALL(v19, 0)(v19, 0x1aca70e)   != 0) {
                                v20 = *(uint64_u *)&local_138[80];
                                if (v20 == 0) break;
                                if (v20 != (uint64_t)sub_141210280) {
                                    v21 = ((fn_t)v20)(local_138, v19);
                                } else {
                                    v22 = *(uint64_u *)local_138;
                                    if (v22 != (uint64_t)sub_145220b80) {
                                        v21 = ((fn_t)v22)(v19);
                                    } else {
                                        v21 = sub_145220b80(((struct s_140196dd0_0 *)(v19)));
                                    }
                                }
                                if ((uint8_t)v21 != 0) break;
                            }
                        }
                    }
                }
                v23 = *(uint32_u *)&local_178[36];
                v24 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v23 << 3) + 48)));
                if (v24 != NULL) {
                    v25 = *(uint32_u *)&local_178[32];
                    if (v25 < v24->f0x10_16) {
                        v13 = v23;
                        v15 = v25;
                        continue;
                    }
                }
                v26 = v23 + 1;
                *(uint32_u *)&local_178[36] = v26;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                v13 = v26;
                v15 = 0xffffffff;
            } while (v13 < *(uint32_u *)&local_178[44]);
            v13 = *(uint32_u *)&local_178[36];
            v15 = *(uint32_u *)&local_178[32];
        }
        v27 = *(uint32_u *)&local_c8[12];
        for (;;) {
            v28 = v13 ^ v27;
            v29 = ~(uint32_t)v15 | v28;
            if (v29 == 0) break;
            v30 = ((struct s_145570fa0_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_178 + ((uint64_t)v13 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v15 << 3))));
            VCALL(v30, 0)(v30, 0x1aca70e, v29);
            v31 = *(uint64_u *)&local_138[80];
            if (v31 != 0) {
                if (v31 != (uint64_t)sub_141210280) {
                    ((fn_t)v31)(local_138, v30);
                } else {
                    v32 = *(uint64_u *)local_138;
                    if (v32 != (uint64_t)sub_145220b80) {
                        ((fn_t)v32)(v30);
                    }
                }
            }
            v33 = ((struct s_14003eee0_32 *)(*(ptr_u *)(v30->f0x48_64 + 16)));
            v34 = sub_1453348b0(v33->f0x14_32, ((void *)(v33->f0x18_64)), a2, ((void *)(a3)));
            v15 = *(uint32_u *)&local_178[32];
            v35 = *(uint32_u *)&local_178[36];
            if (v35 >= *(uint32_u *)&local_178[44]) {
                v13 = v35;
                goto continue_b48;
            }
            v36 = v35;
            do {
                v37 = v15 + 1;
                *(uint32_u *)&local_178[32] = v37;
                if ((int32_t)v15 >= -1) {
                    v38 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v36 << 3) + 48)));
                    if (v38 != NULL && v37 < v38->f0x10_16) {
                        v39 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v38->f0x8_64 + ((uint64_t)v37 << 3))));
                        if (v39 != NULL) {
                            if ((uint8_t)VCALL(v39, 0)(v39, 0x1aca70e)   != 0) {
                                v40 = *(uint64_u *)&local_138[80];
                                if (v40 == 0) break;
                                if (v40 != (uint64_t)sub_141210280) {
                                    v41 = ((fn_t)v40)(local_138, v39);
                                } else {
                                    v42 = *(uint64_u *)local_138;
                                    if (v42 != (uint64_t)sub_145220b80) {
                                        v41 = ((fn_t)v42)(v39);
                                    } else {
                                        v41 = sub_145220b80(((struct s_140196dd0_0 *)(v39)));
                                    }
                                }
                                if ((uint8_t)v41 != 0) break;
                            }
                        }
                    }
                }
                v43 = *(uint32_u *)&local_178[36];
                v44 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v43 << 3) + 48)));
                if (v44 != NULL) {
                    v45 = *(uint32_u *)&local_178[32];
                    if (v45 < v44->f0x10_16) {
                        v36 = v43;
                        v15 = v45;
                        continue;
                    }
                }
                v46 = v43 + 1;
                *(uint32_u *)&local_178[36] = v46;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                v36 = v46;
                v15 = 0xffffffff;
            } while (v36 < *(uint32_u *)&local_178[44]);
            v13 = *(uint32_u *)&local_178[36];
            v15 = *(uint32_u *)&local_178[32];
        continue_b48:
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v34);
        }
        v47 = *(uint64_u *)&local_138[96];
        if (v47 != 0) {
            ((fn_t)v47)(local_138, v28, v29);
        }
        v48 = *(uint64_u *)&local_99[81];
        if (v48 != 0) {
            ((fn_t)v48)((uint64_t)local_99 & 0xfffffffffffffff0);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
