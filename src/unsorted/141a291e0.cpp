#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a291e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/1400050a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073530.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1dd0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100720.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140253860.h"
#include "unsorted/14025cfe0.h"
#include "unsorted/1402a1950.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403acc10.h"
#include "unsorted/140512920.h"
#include "unsorted/140529d20.h"
#include "unsorted/140551300.h"
#include "unsorted/1405580e0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140890530.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/1409cc560.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140a96670.h"
#include "unsorted/140c23180.h"
#include "unsorted/140cb09f0.h"
#include "unsorted/140cdd990.h"
#include "unsorted/140d5cda0.h"
#include "unsorted/140d83970.h"
#include "unsorted/140d85ed0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140e143b0.h"
#include "unsorted/1410ff3c0.h"
#include "unsorted/14114da20.h"
#include "unsorted/141290570.h"
#include "unsorted/1413c9410.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/14151d600.h"
#include "unsorted/1415aa5a0.h"
#include "unsorted/1418d1e30.h"
#include "unsorted/141916e60.h"
#include "unsorted/1419fd490.h"
#include "unsorted/141a30ed0.h"
#include "unsorted/141b23480.h"
#include "unsorted/141f7d270.h"
#include "unsorted/141f99060.h"
#include "unsorted/141fb8bc0.h"
#include "unsorted/141ff18e0.h"
#include "unsorted/141ff2130.h"
#include "unsorted/141ff25e0.h"
#include "unsorted/141ff2620.h"
#include "unsorted/141ff28a0.h"
#include "unsorted/1420411a0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/1424b7950.h"
#include "unsorted/142789ba0.h"
#include "unsorted/142962a80.h"
#include "unsorted/1429755d0.h"
#include "unsorted/143065af0.h"
#include "unsorted/1430764b0.h"
#include "unsorted/143076580.h"
#include "unsorted/143076740.h"
#include "unsorted/143160cd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f99170.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452fecb0.h"
#include "unsorted/1453219e0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/145440e00.h"
#include "unsorted/145449c70.h"
#include "unsorted/14549d080.h"
#include "unsorted/14594d710.h"
#include "unsorted/1459d2c00.h"
#include "unsorted/145b7d910.h"

void sub_141a291e0(struct class_1463c0050 *a1, struct s_141a291e0_1 *a2)
{
    struct s_141a291e0_32 *v1;
    uint64_t v2, v3, v6, v7, v9;
    struct s_140100720_1 *v4;
    uint32_t v5, v8;
    uint8_t local_40[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    a1->f0x2b8_8 = a1->f0x2b8_8 & 0x7f;
    v1 = (struct s_141a291e0_32 *)sub_141a29330(((struct s_1402a1a50_0 *)(a1->f0x28_64)), a1->f0x68_32);
    if (v1 != NULL) {
        v2 = v1->f0xa70_64;
        if ((uint32_t)v2 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_40)), v2, v2 >> 32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
                sub_143160cd0(((struct s_140014c20_0 *)(local_40)), v1->f0xb14_32, 0.5f);
            }
            v1->f0xb2b_8 = v1->f0xb2b_8 | 0x10;
        }
    }
    sub_141a29360(((struct s_1401f16c0_32 *)(a1)), a2->f0x9c_32);
    ((struct class_1463c0050 *)(a1))->vf31();
    if ((a1->f0x530_8 & 8) == 0) {
        v3 = sub_1408a62e0(a1->f0x550_32);
        v4 = (struct s_140100720_1 *)sub_141a29480(a2, (uint8_t)v3, 1);
        if (v4 != NULL) {
            v5 = a2->f0x9c_32;
            v6 = ((uint64_t)(sub_14549d080(v5)));
            if (v6 != 0) {
                v7 = sub_144da28f0(v5);
                v8 = a1->f0xd0_32;
                v9 = sub_1408a62e0(a1->f0x550_32);
                sub_1424bb310(a2, ((struct class_1461f5dd0 *)((uint8_t)v7 == 0 ? v6 + 832 : v6 + 464)), v4, (uint8_t)v9, (v8 & 0x3c000) != 0);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void *sub_141a29330(struct s_141a29330_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 < 2)) != 0 || (a1->f0xd0_32 & 0x7ff) != 1) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_141a29360(struct s_141a29360_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    struct s_141a29360_32 *v2;
    uint16_t v3;
    void *v4, *v11;
    struct s_141a29360_33 *v5;
    uint32_t v7, v8, v9, v10;

    v1 = a1->f0x530_64;
    if (!((v1 >> 36) & 1)) {
        if ((uint8_t)sub_144da28f0(a2) != 0) {
            v2 = (struct s_141a29360_32 *)sub_145440e00(((struct class_1463c0040 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
            if (v2 != NULL) {
                if ((uint8_t)sub_141ff28a0(a1, v2->f0x48_32, 1) != 0) {
                    v3 = a1->f0x140_16;
                    if (v3 != 0) {
                        v4 = (void *)a1->f0x138_64;
                        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                        v6 = 0;
                        do {
                            v7 = *(uint32_u *)(((char *)(v4)) + v6);
                            if (v7 == 0x1ffff) goto continue_b10;
                            v8 = v7 & 0x1ffff;
                            v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
                            if ((v7 ^ v9) > 0x1ffff || (v10 = v5->f0x30_32, (v9 & v10) != v10)) goto continue_b10;
                            v11 = (void *)v5->f0x0_64;
                            if (v11 == NULL) goto continue_b10;
                            if ((uint8_t)sub_1424b1040(((struct s_1413dadd0_0 *)(((char *)(v11)) + v8 * v5->f0x8_32))) != 0) goto L_b2;
                        continue_b10:
                            v6 = v6 + 4;
                        } while ((uint32_t)v3 << 2 != v6);
                    }
                    if (!((v1 >> 35) & 1)) {
                        v1 = v1 | 0x800000000;
                        a1->f0x530_64 = v1;
                    }
                }
            }
        }
    }
L_b2:
    if ((v1 & 0x1000000000) == 0) {
        a1->f0x530_64 = v1 | 0x1000000000;
    }
    return;
}

void *sub_141a29480(struct s_141a29480_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_141a29480_32 *v2;
    uint64_t v4;
    struct s_141a29480_34 *v5;
    void *v8, *v9;

    if ((uint8_t)sub_1420411a0(a1) != 0) {
    L_b3:
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141a29480_32 *)sub_144f3f020(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), a2 != 0 ? (uint32_t)0xe4b1cf68 : 0xc9843c43))) + 8);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return NULL;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return NULL;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return NULL;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (a3 != 0) {
        if ((*(uint8_t *)&g_146aa53a6 & 1) != 0) {
            if (sub_141f7d270(v1, v9, 1) != 0) goto L_b3;
        }
    }
    if ((*(uint8_t *)(((char *)(v9)) + 237) & 1) != 0) {
        if ((uint8_t)sub_141290570(((struct s_1400016d0_33 *)(v9)), a1) != 0) {
            return v9;
        }
    }
    return NULL;
}

uint64_t class_1463c0050::vf31()
{
    uint64_t rax;
    struct s_141a29590_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v12, v13, v14, v19, v20, v21, v26, v31, v32, v34, v35, v36, v38,
        v43, v44, v46, v51, v53, v59, v61, v66, v68, v69, v70, v88, v94, v95, v96, v98, v100, v102, v106;
    struct s_141a29590_33 *v5;
    void *v9, *v27, *v33, *v39, *v47, *v54, *v60, *v64, *v71, *v72;
    uint64_t v10, v17, v18, v22, v23, v24, v25, v28, v29, v37, v40, v45, v48, v52, v65, v75, v77, v84,
        v87, v91, v92, v101, v109;
    int8_t v11;
    struct s_141a29590_34 *v15;
    struct s_141a29590_54 *v16;
    struct s_141a29590_35 *v30;
    struct s_141a29590_36 *v41, *v42;
    struct s_141a29590_37 *v49, *v50;
    struct s_141a29590_38 *v55;
    struct s_141a29590_39 *v56, *v78, *v93;
    struct s_141a29590_40 *v57;
    struct s_142789ba0_0 *v58;
    uint8_t v62, v97, v99;
    uint16_t v63, v83, v86, v108;
    struct s_141a29590_41 *v67;
    struct s_14114f500_0 *v73;
    struct s_141a29590_42 *v74;
    struct s_1402191e0_0 *v76;
    struct s_141a29590_43 *v79;
    struct s_141a29590_44 *v80;
    struct s_140cb0ef0_0 *v81;
    struct s_141a29590_45 *v82;
    struct s_141a29590_56 *v85;
    struct s_141a29590_46 *v89;
    struct s_141a29590_47 *v90;
    struct s_141a29590_48 *v103;
    struct s_141a29590_49 *v104;
    struct s_141a29590_50 *v105;
    struct s_141a29590_53 *v107;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint8_t local_48[8];

    v1 = (struct s_141a29590_32 *)this->f0x10_64;
    v2 = this->f0x2e0_32;
    if (v2 != 0x1ffff) {
        if (v1 == NULL) {
            v3 = v2;
        } else {
            rax = sub_145449c70(v1->f0x9c_32);
            if ((uint8_t)rax != 0) goto L_b7;
            v4 = this->f0x2e0_32;
            if (v4 == 0x1ffff) {
                this->f0x2e0_32 = 0x1ffff;
                goto L_b7;
            }
            v3 = v4;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v3 ^ v7) > 0x1ffff) {
            rax = v6;
            this->f0x2e0_32 = 0x1ffff;
        } else {
            v8 = v5->f0x30_32;
            if ((v7 & v8) == v8) {
                v9 = (void *)v5->f0x0_64;
                if (v9 == NULL) {
                    rax = v6;
                    this->f0x2e0_32 = 0x1ffff;
                } else {
                    rax = v6 * v5->f0x8_32;
                    v10 = (uint64_t)v9 + rax + 9;
                    if (*(uint8_t *)v10 != 1) {
                        this->f0x2e0_32 = 0x1ffff;
                    } else {
                        *(uint8_t *)v10 = 0;
                        this->f0x2e0_32 = 0x1ffff;
                    }
                }
            } else {
                rax = v6;
                this->f0x2e0_32 = 0x1ffff;
            }
        }
    }
L_b7:
    v11 = this->f0x2b8_8;
    if (v11 < 0) {
        return (rax & 0xffffffffffffff00) | (uint8_t)v11;
    }
    this->f0x2b8_8 = v11 | 0x80;
    if (v1 == NULL) {
        v12 = *(uint32_u *)156;
        v13 = 0;
    } else {
        v14 = v1->f0x9c_32;
        v13 = (uint32_t)sub_144da28f0(v14);
        v12 = v14;
    }
    v15 = (struct s_141a29590_34 *)sub_144f99170(v12);
    if ((uint8_t)v13 != 0 && v15 != NULL) {
        if (this->f0x600_8 != 0) {
            sub_141fb8bc0(((struct class_1463037c0 *)(v15)));
            sub_140d5cda0(((struct class_1463037c0 *)(v15)));
            this->f0x600_8 = 0;
            v12 = v1->f0x9c_32;
            goto L_b16;
        }
    }
    if (v15 != NULL) {
    L_b16:
        sub_1401a76a0(this, v12);
        if (v15->f0x1864_32 == 158) {
            sub_14151e840(*(uint32_u *)(this->f0x10_64 + 156));
        }
    }
    if ((uint8_t)v13 != 0) {
        sub_14594d710(v1->f0x9c_32, 5);
        v16 = (struct s_141a29590_54 *)sub_140a09cc0(((void *)(this->f0x138_64)), this->f0x140_16);
        if (v16 != NULL) {
            sub_1424b9de0(v1, v16->f0x9c_32, ((struct s_1401f16c0_32 *)(this)));
        }
        if ((this->f0x536_8 & 4) != 0) {
            v17 = v1->f0x28_64 + 2760;
            *(uint16_u *)v17 = *(uint16_u *)v17 & 0xfffb;
            v18 = this->f0x530_64;
            if ((v18 & 0x4000000000000) != 0) {
                this->f0x530_64 = v18 & 0xfffbffffffffffff;
            }
        }
    }
    local_70 = v13;
    sub_1430764b0(this);
    v19 = this->f0x604_32;
    v20 = this->f0x608_32;
    v21 = this->f0x774_32;
    v22 = sub_140a09c10(((struct s_1401f16c0_32 *)(this)));
    v23 = this->f0x3f0_64;
    sub_1424ba370(v1, sub_140e14650(((void *)(this->f0x138_64)), this->f0x140_16), v23, (uint32_t)v22, v21, v19, v20);
    v24 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_141ff2130(this, 1);
    sub_14306af90(((struct s_1401f16c0_32 *)(this)), 0);
    sub_143076580(this);
    sub_14151e840(*(uint32_u *)(this->f0x10_64 + 156));
    sub_143076740(this, v1->f0x9c_32);
    v25 = this->f0x530_64;
    if ((v25 >> 26) & 1) {
        v26 = this->f0xaf4_32;
        if (v26 != 0) {
            v27 = (void *)sub_140890620(v1->f0x9c_32);
            if (v27 != NULL) {
                if (v26 == 0xe18405be) {
                    v28 = 0xc9843c43;
                    sub_1410ff3c0(v27, v28, 3, 0);
                    v25 = this->f0x530_64;
                } else if (v26 == 0xded3aec6) {
                    v29 = 0xe4b1cf68;
                    sub_1410ff3c0(v27, v29, 3, 0);
                    v25 = this->f0x530_64;
                }
            }
            if (!((v25 >> 48) & 1)) {
                v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v31 = this->f0xaf4_32;
                v32 = (uint32_t)(((uint64_t)v1 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_48 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                *(uint32_u *)&local_48[4] = v31;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[8] = (void *)sub_143076750;
                *(ptr_u *)&local_68[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            }
        }
    }
    v33 = ((char *)((void *)this)) + 400;
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(v33))) != 0) {
        sub_14025cfe0(((struct s_14025cfe0_0 *)(v33)));
    }
    sub_1430768a0(this);
    v34 = this->f0x628_32;
    v35 = this->f0x630_32;
    v36 = local_70;
    if (((v35 != 0) & (v34 != 0)) == 1) {
        v37 = 0;
        v38 = v35;
        do {
            v39 = (void *)this->f0x620_64;
            v40 = v37 << 3;
            v41 = ((struct s_141a29590_36 *)(*(ptr_u *)(((char *)(v39)) + v40)));
            if (v41 == NULL) goto continue_b36;
            do {
                v42 = (struct s_141a29590_36 *)v41->f0x10_64;
                sub_144d9c130(((uint64_t)(v41)));
                v38 = v38 - 1;
                v41 = v42;
            } while (v41 != NULL);
            v39 = (void *)this->f0x620_64;
        continue_b36:
            *(uint64_u *)(((char *)(v39)) + v40) = 0;
            v37 = v37 + 1;
        } while (v37 < v34 && v38 != 0);
    }
    this->f0x630_32 = 0;
    v43 = this->f0x640_32;
    v44 = this->f0x648_32;
    if (((v44 != 0) & (v43 != 0)) == 1) {
        v45 = 0;
        v46 = v44;
        do {
            v47 = (void *)this->f0x638_64;
            v48 = v45 << 3;
            v49 = ((struct s_141a29590_37 *)(*(ptr_u *)(((char *)(v47)) + v48)));
            if (v49 == NULL) goto continue_b43;
            do {
                v50 = (struct s_141a29590_37 *)v49->f0x10_64;
                sub_144d9c130(((uint64_t)(v49)));
                v46 = v46 - 1;
                v49 = v50;
            } while (v49 != NULL);
            v47 = (void *)this->f0x638_64;
        continue_b43:
            *(uint64_u *)(((char *)(v47)) + v48) = 0;
            v45 = v45 + 1;
        } while (v45 < v43 && v46 != 0);
    }
    this->f0x648_32 = 0;
    this->f0x708_32 = 0;
    this->f0x700_64 = 0;
    v51 = v1->f0x9c_32;
    v52 = sub_144fa1860(v51);
    if (v52 == 0) {
        v53 = v51;
    } else {
        v54 = (void *)(v52 + 3648);
        *(uint128_u *)v54 = *(uint128_u *)v54 & u128(0xffffffffebffffff, 0xfdffffffffffffff);
        v53 = v1->f0x9c_32;
    }
    v55 = (struct s_141a29590_38 *)sub_14549d080(v53);
    if (v55 != NULL) {
        if ((uint8_t)v36 != 0) {
            v56 = (struct s_141a29590_39 *)this->f0x3f0_64;
            if (v56 != NULL) {
                sub_1429755d0(((struct s_1429755d0_0 *)(v55)), v56);
            }
        }
        sub_1415aa5a0(((struct s_1415aa5a0_0 *)(v55)), this->f0xd0_32 < 0x40000);
        v55->f0x19d_8 = v55->f0x19d_8 & 0xfe;
    }
    if ((this->f0x2ba_8 & 0x10) != 0) {
        v57 = (struct s_141a29590_40 *)sub_140512920(v1->f0x9c_32);
        if (v57 != NULL) {
            v58 = (struct s_142789ba0_0 *)v57->f0x1340_64;
            if (v58 != NULL) {
                sub_142789ba0(v58);
            }
        }
    }
    sub_14114e4e0(this, 0, 0);
    v59 = v1->f0x9c_32;
    v60 = (void *)sub_140890620(v59);
    if (v60 == NULL) {
        v61 = v59;
        v62 = v36;
    } else {
        v63 = this->f0x140_16;
        if (v63 == 0) {
            v61 = v59;
            v62 = v36;
        } else {
            v64 = (void *)this->f0x138_64;
            v65 = 0;
            do {
                v66 = *(uint32_u *)(((char *)(v64)) + v65);
                if (v66 == 0x1ffff) goto continue_b60;
                v67 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                v68 = v66 & 0x1ffff;
                v69 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
                if ((v66 ^ v69) > 0x1ffff) goto continue_b60;
                v70 = v67->f0x30_32;
                if ((v69 & v70) != v70) goto continue_b60;
                v71 = (void *)v67->f0x0_64;
                if (v71 == NULL) goto continue_b60;
                v72 = ((char *)(v71)) + v68 * v67->f0x8_32;
                sub_140a96670(((struct s_140551590_0 *)(v72)), local_68);
                if (*(uint32_u *)local_68 != 0) {
                    sub_140a96670(((struct s_140551590_0 *)(v72)), &local_6c);
                    sub_1410ff3c0(v60, local_6c, 3, 0);
                }
            continue_b60:
                v65 = v65 + 4;
            } while ((uint32_t)v63 << 2 != v65);
            v61 = v1->f0x9c_32;
            v62 = local_70;
        }
    }
    v73 = (struct s_14114f500_0 *)sub_144f12500(v61);
    if (v73 != NULL) {
        sub_14114f500(v73, 8);
        v61 = v1->f0x9c_32;
    }
    v74 = (struct s_141a29590_42 *)sub_144d9f7c0(v61);
    if (v74 != NULL) {
        v75 = sub_144e6ea40(v61);
        if (v75 != 0) {
            v76 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v75)));
            sub_1402191e0(v76, 0x4527e2a);
            sub_1402191e0(v76, 0x36875684);
        }
        v77 = this->f0x518_64;
        if ((v77 >> 40) & 1) {
            v74->f0x62c0_8 = v74->f0x62c0_8 & 0xfd;
            this->f0x518_64 = v77 & 0xfffffeffffffffff;
        }
    }
    v78 = (struct s_141a29590_39 *)this->f0x3f0_64;
    if (v78 != NULL) {
        if ((uint8_t)sub_1452fecb0(v78->f0x48_32, 63) != 0) {
            v79 = (struct s_141a29590_43 *)sub_144da6540(v1->f0x9c_32);
            if (v79 != NULL) {
                v80 = (struct s_141a29590_44 *)v79->f0x10a8_64;
                if (v80 != NULL) {
                    v80->f0xc9c_32 = 2;
                    v80->f0xcb2_8 = v80->f0xcb2_8 & 0xfe;
                    if ((this->f0x2b8_8 & 0x20) != 0) {
                        v80->f0xcb1_8 = v80->f0xcb1_8 | 0x40;
                    }
                }
            }
        }
    }
    if (this->f0x770_32 == 15) {
        v81 = (struct s_140cb0ef0_0 *)sub_1403acc10(v1->f0x9c_32);
        if (v81 != NULL) {
            sub_141f99060(v81, v1);
        }
    }
    if (this->f0x4b0_64 != 0) {
        v82 = (struct s_141a29590_45 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1176)));
        if (v82 != NULL) {
            v83 = this->f0x4a8_16;
            if (v83 != 0) {
                v84 = 0;
                do {
                    sub_1453b5fd0(v82->f0x1790_32, ((void *)(v82->f0x1798_64)), *(uint32_u *)(this->f0x4a0_64 + (v84 << 2)), this->f0x4b0_64);
                    v84 = v84 + 1;
                } while (v83 != v84);
            }
        }
    }
    this->f0x4a8_16 = 0;
    this->f0x4b8_64 = 0;
    if (this->f0x4d8_64 != 0) {
        v85 = (struct s_141a29590_56 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1216)));
        if (v85 != NULL) {
            v86 = this->f0x4d0_16;
            if (v86 != 0) {
                v87 = 0;
                do {
                    sub_1453b5fd0(v85->f0x1790_32, ((void *)(v85->f0x1798_64)), *(uint32_u *)(this->f0x4c8_64 + (v87 << 2)), this->f0x4d8_64);
                    v87 = v87 + 1;
                } while (v86 != v87);
            }
        }
    }
    this->f0x4d0_16 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 1248)), 0);
    sub_141ff25e0(this);
    sub_143076910(this);
    sub_143076970(v1->f0x9c_32);
    if (this->f0x284_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 624)));
    }
    if (this->f0x29c_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 648)));
    }
    v88 = v1->f0x9c_32;
    v89 = (struct s_141a29590_46 *)sub_1450da490(v88);
    if (v89 == NULL || (v89->f0x5a_8 & 2) == 0) {
        v90 = (struct s_141a29590_47 *)sub_144e63d10(v88);
        if (v90 != NULL) {
            v90->f0x904_32 = 0;
        }
    }
    if ((this->f0x518_8 & 0x20) != 0) {
        if (sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), v1) != 0) {
            sub_1413c9410(v1);
            v91 = this->f0x518_64;
            if (((uint8_t)v91 & 0x20) != 0) {
                this->f0x518_64 = v91 & 0xffffffffffffffdf;
            }
        }
    }
    sub_1419fd490(this, v1->f0x9c_32);
    sub_141ff2620(((struct s_1401f16c0_32 *)(this)));
    v92 = this->f0x518_64;
    if ((int8_t)v92 <= -1) {
        v92 = v92 & 0xffffffffffffff7f;
        this->f0x518_64 = v92;
    }
    v93 = (struct s_141a29590_39 *)this->f0x3f0_64;
    if (v93 == NULL) {
        v94 = 0;
    } else {
        v94 = (uint32_t)sub_1452fecb0(v93->f0x48_32, 66);
    }
    if ((this->f0xc0_8 & 4) != 0) {
        if ((uint32_t)this->vf35() == 8) {
            if (!((v92 >> 30) & 1)) {
                sub_1459d2c00(((struct s_141b528c0_35 *)(this)), 1);
                v95 = v1->f0x9c_32;
                if ((uint8_t)sub_14149f750(v95, 0) == 0) {
                    v96 = 0;
                } else {
                    v96 = (uint32_t)sub_1405580e0(v95);
                }
                sub_141a30ed0(this, v1, v96);
            }
            v97 = this->f0x2bb_8;
            sub_145b7d910(((void *)(this->f0x138_64)), this->f0x140_16, v94);
            if ((v97 & 8) == 0) {
                v98 = 0;
                sub_14306b9c0(this);
                v99 = v98;
                goto L_b110;
            }
            v24 = 0;
            v99 = 0;
            goto L_b110;
        }
    }
    sub_1418d1e30(((void *)(this->f0x138_64)), this->f0x140_16, v1, ((uint32_t)v92 & 4) >> 2, (uint8_t)v94);
    v100 = v24;
    sub_14306b9c0(this);
    v99 = v100;
L_b110:
    sub_141ff18e0(this, v24);
    sub_140cdd990(((struct s_1401f16c0_32 *)(this)), v99);
    v101 = this->f0x518_64;
    if ((v101 >> 43) & 1) {
        this->f0x518_64 = v101 & 0xfffff7ffffffffff;
        sub_141b23480(v1->f0x9c_32);
    }
    v102 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v102) != 0) {
        v103 = (struct s_141a29590_48 *)sub_1450e1520(v102);
        if (v103 != NULL) {
            v104 = (struct s_141a29590_49 *)v103->f0x88_64;
            if (v104 != NULL) {
                v105 = (struct s_141a29590_50 *)v104->f0x20_64;
                if (v105 != NULL && *(int8_t *)(*(uint64_u *)(v105->f0x28_64 + 16) + 849) >= 0) {
                    v106 = v104->f0x30_32;
                    v107 = (struct s_141a29590_53 *)sub_144eda820(v102);
                    if (v107 != NULL) {
                        v108 = v107->f0x10_32 & 0x40;
                        if ((uint8_t)sub_140dcf0f0(v106) != (uint8_t)(v108 >> 6)) {
                            sub_142964af0(((struct s_142964af0_0 *)(v107)));
                        }
                    }
                }
            }
        }
    }
    sub_1411500a0(this, v1);
    sub_141916fb0(((struct s_141916fb0_0 *)(this)), 0, v1, ((struct s_1416bb520_2 *)(sub_140e14650(((void *)(this->f0x138_64)), this->f0x140_16))));
    sub_140073530(((struct class_14670d520 *)(local_68)), this->f0xa8c_32, this->f0xa90_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) != 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_68))->vf3();
    }
    if (v62 != 0) {
        if ((uint8_t)sub_1409cca30(((struct class_1463c0040 *)(this->f0x1e0_64)), ((void *)(this->f0x3f0_64))) != 0) {
            sub_143076a00(this);
        }
    }
    sub_143076a40(this, v1->f0x9c_32, 0);
    sub_143076bf0(this);
    sub_143076c20(this);
    v109 = this->f0x530_64;
    if ((v109 >> 49) & 1) {
        v109 = v109 & 0xfffdffffffffffff;
        this->f0x530_64 = v109;
    }
    return v109;
}
