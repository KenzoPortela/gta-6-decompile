#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bef9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140151590.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140439b40.h"
#include "unsorted/14050ce60.h"
#include "unsorted/1407cae10.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a98740.h"
#include "unsorted/140c2e430.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140d5cf40.h"
#include "unsorted/1430c5450.h"
#include "unsorted/143507f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"

void sub_141bef9f0(struct s_141bef9f0_0 *a1, uint32_t a2, struct s_141befb50_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_141bef9f0_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 42) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 141);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_141befb50(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab160));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_141befb50(struct s_141befb50_0 *a1)
{
    struct s_141befb50_32 *v1;
    void *v2, *v5, *v8, *v10, *v36;
    uint64_t v3, v13, v15, v30, v31, v33, v39, v41;
    uint32_t v4, v6, v7, v9, v11, v12, v20, v21, v24, v25, v28, v29, v51, v52;
    struct s_1450cb0e0_0 *v14;
    struct s_1452e2b10_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_141befb50_33 *v18;
    struct s_141befb50_37 *v19;
    struct s_141befb50_34 *v22;
    struct s_141befb50_38 *v23;
    struct s_141befb50_35 *v26;
    struct s_141befb50_39 *v27;
    struct s_1452e2b10_0 *v32;
    struct s_1452e2b10_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v37;
    struct s_141befb50_41 *v38, *v44, *v45;
    bool v40;
    struct s_141befb50_42 *v42;
    struct s_141befb50_43 *v43;
    struct s_141befb50_44 *v46, *v47;
    struct s_141befb50_45 *v48;
    struct s_141befb50_36 *v49;
    struct s_141befb50_40 *v50;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;

    v1 = (struct s_141befb50_32 *)a1->f0x640_64;
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v2 = (void *)v1->f0x8_64;
        if ((uint64_t)v1 + 16 != (uint64_t)v2 && v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x640_64 = 0;
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 0x10db0)));
    v3 = a1->f0x10d38_64;
    a1->f0x10d34_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10d30_32 = 0;
    a1->f0x10d38_64 = 0;
    v4 = a1->f0x10cd8_32;
    v5 = ((char *)((void *)a1)) + 0x10cdc;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
            v7 = a1->f0x10cd8_32 - 1;
            a1->f0x10cd8_32 = v7;
            v6 = v7;
        }
        v5 = ((char *)(v5)) + 8;
    }
    a1->f0x10cd4_32 = 8;
    v8 = (void *)a1->f0x10cc0_64;
    v9 = a1->f0x10cbc_32;
    v10 = v8;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint32_u *)v10 != 0) {
            v12 = v11 - 1;
            *(uint32_u *)v10 = 0;
            a1->f0x10cbc_32 = v12;
            v11 = v12;
        }
        v10 = ((char *)(v10)) + 12;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x10cb8_32 = 0;
    a1->f0x10cc0_64 = 0;
    a1->f0x10ba0_64 = (uint64_t)&g_1461f6a70;
    a1->f0x10bd0_64 = 2;
    a1->f0x108b0_64 = (uint64_t)&g_14653f550;
    if (a1->f0x1087a_16 != 0) {
        v13 = a1->f0x10870_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v14 = (struct s_1450cb0e0_0 *)a1->f0x10858_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 0x10858);
    }
    a1->f0x10858_64 = 0;
    ((struct class_14653f558 *)((struct class_14653f558 *)((uint64_t)a1 + 0x10190)))->dtor();
    ((struct class_14653f558 *)((struct class_14653f558 *)((uint64_t)a1 + 0xfac0)))->dtor();
    a1->f0xf8e0_64 = (uint64_t)&g_1466e4b68;
    a1->f0xf9dc_32 = 0;
    v15 = a1->f0xf9e0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0xf9d8_32 = 0;
    a1->f0xf9e0_64 = 0;
    v16 = (struct s_1452e2b10_0 *)a1->f0xf9d0_64;
    if (v16 != NULL) {
        sub_1452e2b10(v16, a1->f0xf9c8_16);
    }
    a1->f0xf9d0_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)a1->f0xf8d0_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)a1)) + 0xf8d0);
    }
    a1->f0xf8d0_64 = 0;
    v18 = (struct s_141befb50_33 *)a1->f0xf8c0_64;
    if (v18 != NULL) {
        v19 = (struct s_141befb50_37 *)v18->f0x18_64;
        v20 = v18->f0x10_32;
        v18->f0x10_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v18, 0)(v18, 1);
        }
        if (v19 != NULL) {
            v21 = v19->f0x10_32;
            v19->f0x10_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        }
    }
    v22 = (struct s_141befb50_34 *)a1->f0xf8b8_64;
    if (v22 != NULL) {
        v23 = (struct s_141befb50_38 *)v22->f0x18_64;
        v24 = v22->f0x10_32;
        v22->f0x10_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v22, 0)(v22, 1);
        }
        if (v23 != NULL) {
            v25 = v23->f0x10_32;
            v23->f0x10_32 = v25 - 1;
            if (v25 == 1) {
                VCALL(v23, 0)(v23, 1);
            }
        }
    }
    v26 = (struct s_141befb50_35 *)a1->f0xf8b0_64;
    if (v26 != NULL) {
        v27 = (struct s_141befb50_39 *)v26->f0x18_64;
        v28 = v26->f0x10_32;
        v26->f0x10_32 = v28 - 1;
        if (v28 == 1) {
            VCALL(v26, 0)(v26, 1);
        }
        if (v27 != NULL) {
            v29 = v27->f0x10_32;
            v27->f0x10_32 = v29 - 1;
            if (v29 == 1) {
                VCALL(v27, 0)(v27, 1);
            }
        }
    }
    v30 = a1->f0xf878_64;
    a1->f0xf874_32 = 0;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0xf870_32 = 0;
    a1->f0xf878_64 = 0;
    ((struct class_146419aa0 *)((struct class_146419aa0 *)((uint64_t)a1 + 0x8500)))->dtor();
    ((struct class_146419aa0 *)((struct class_146419aa0 *)((uint64_t)a1 + 4512)))->dtor();
    a1->f0x1070_64 = (uint64_t)&g_1466e4b68;
    a1->f0x116c_32 = 0;
    v31 = a1->f0x1170_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x1168_32 = 0;
    a1->f0x1170_64 = 0;
    v32 = (struct s_1452e2b10_0 *)a1->f0x1160_64;
    if (v32 != NULL) {
        sub_1452e2b10(v32, a1->f0x1158_16);
    }
    a1->f0x1160_64 = 0;
    a1->f0xf50_64 = (uint64_t)&g_1466e4b68;
    a1->f0x104c_32 = 0;
    v33 = a1->f0x1050_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x1048_32 = 0;
    a1->f0x1050_64 = 0;
    v34 = (struct s_1452e2b10_0 *)a1->f0x1040_64;
    if (v34 != NULL) {
        sub_1452e2b10(v34, a1->f0x1038_16);
    }
    a1->f0x1040_64 = 0;
    v35 = (struct s_1450cb0e0_0 *)a1->f0xf10_64;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, ((char *)((void *)a1)) + 3856);
    }
    a1->f0xf10_64 = 0;
    ((struct class_1463cbb20 *)((struct class_1463cbb20 *)((uint64_t)a1 + 1792)))->dtor();
    a1->f0x684_32 = 0;
    v36 = (void *)a1->f0x688_64;
    if (((v36 == NULL) | ((uint64_t)a1 + 1680 == (uint64_t)v36)) == 0) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    a1->f0x680_32 = 12;
    a1->f0x688_64 = 0;
    a1->f0x64c_64 = 5;
    v37 = (struct s_1450cb0e0_0 *)a1->f0x5f0_64;
    if (v37 != NULL) {
        sub_1450cb0e0(v37, ((char *)((void *)a1)) + 1520);
    }
    a1->f0x5f0_64 = 0;
    sub_140c47d70(((struct s_140c47d70_0 *)(((char *)((void *)a1)) + 1336)));
    sub_140c47d70(((struct s_140c47d70_0 *)(((char *)((void *)a1)) + 1220)));
    if (a1->f0x4b0_64 != 0) {
        for (;;) {
            v38 = (struct s_141befb50_41 *)a1->f0x4a0_64;
            if (v38 == NULL) continue;
            v39 = v38->f0x20_64;
            v40 = (uint64_t)&a1->f0x4a0_64 == v39;
            v38->f0x20_64 = v40 ? 0 : v39;
            if ((uint64_t)&a1->f0x4a0_64 != (v40 ? (uint64_t)&a1->f0x4a0_64 : v39)) {
                v41 = a1->f0x4b0_64;
            } else {
                v42 = (struct s_141befb50_42 *)a1->f0x4b8_64;
                for (; v42 != NULL; v42 = ((struct s_141befb50_42 *)(v42->f0x0_64))) {
                    v43 = (struct s_141befb50_43 *)v42->f0x8_64;
                    if ((void *)v38 == v43 && (uint64_t)v43 != v42->f0x18_64) {
                        v42->f0x8_64 = v43->f0x10_64;
                        v42->f0x28_8 = v42->f0x28_8 & 0xfe;
                    }
                }
                v44 = (struct s_141befb50_41 *)a1->f0x4a0_64;
                if (v44 == v38) {
                    a1->f0x4a0_64 = v44->f0x10_64;
                    v38->f0x10_64 = 0;
                    v45 = (struct s_141befb50_41 *)a1->f0x4a0_64;
                    if (v45 != NULL) {
                        v45->f0x18_64 = 0;
                    } else {
                        a1->f0x4a8_64 = 0;
                    }
                } else {
                    v46 = (struct s_141befb50_44 *)a1->f0x4a8_64;
                    if ((void *)v46 == v38) {
                        a1->f0x4a8_64 = v46->f0x18_64;
                        v38->f0x18_64 = 0;
                        v47 = (struct s_141befb50_44 *)a1->f0x4a8_64;
                        if (v47 != NULL) {
                            v47->f0x10_64 = 0;
                        }
                    } else {
                        v48 = (struct s_141befb50_45 *)v38->f0x10_64;
                        *(ptr_u *)(v38->f0x18_64 + 16) = v48;
                        v48->f0x18_64 = v38->f0x18_64;
                        *(uint128_u *)&v38->f0x10_64 = 0;
                    }
                }
                v41 = a1->f0x4b0_64 - 1;
                a1->f0x4b0_64 = v41;
            }
            if (v41 == 0) break;
        }
    }
    v49 = (struct s_141befb50_36 *)a1->f0x100_64;
    if (v49 != NULL) {
        v50 = (struct s_141befb50_40 *)v49->f0x18_64;
        v51 = v49->f0x10_32;
        v49->f0x10_32 = v51 - 1;
        if (v51 == 1) {
            VCALL(v49, 0)(v49, 1);
        }
        if (v50 != NULL) {
            v52 = v50->f0x10_32;
            v50->f0x10_32 = v52 - 1;
            if (v52 == 1) {
                VCALL(v50, 0)(v50, 1);
            }
        }
    }
    v53 = (struct s_1450cb0e0_0 *)a1->f0xf8_64;
    if (v53 != NULL) {
        sub_1450cb0e0(v53, ((char *)((void *)a1)) + 248);
    }
    a1->f0xf8_64 = 0;
    v54 = (struct s_1450cb0e0_0 *)a1->f0xf0_64;
    if (v54 != NULL) {
        sub_1450cb0e0(v54, ((char *)((void *)a1)) + 240);
    }
    a1->f0xf0_64 = 0;
    a1->f0x3c_64 = 17;
    v55 = (struct s_1450cb0e0_0 *)a1->f0x30_64;
    if (v55 != NULL) {
        sub_1450cb0e0(v55, ((char *)((void *)a1)) + 48);
    }
    a1->f0x30_64 = 0;
    return;
}
