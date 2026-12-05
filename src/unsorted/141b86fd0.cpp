#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b86fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005feb0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140668d50.h"
#include "unsorted/140d11850.h"
#include "unsorted/141187270.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141a79b50.h"
#include "unsorted/141b87b50.h"
#include "unsorted/142025480.h"
#include "unsorted/1434298d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f1fd30.h"
#include "unsorted/144faa920.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453c60b0.h"

int8_t class_1464eddf0::vf6(struct s_141b86fd0_1 *a2, void *a3)
{
    struct s_141b86fd0_32 *v1;
    struct s_141b86fd0_33 *v2;
    struct s_141b86fd0_34 *v3;
    bool v4, v6, v20, v39, v47, v59;
    struct s_141b86fd0_35 *v5;
    uint64_t v7, v8, v9, v10, v12, v17, v18, v19, v21, v25, v27, v29, v31, v32, v33, v36, v37, v38, v40,
        v44, v45, v46, v48, v51, v52, v53, v54, v56, v57, v58, v60, v63, v65, v68, v70, v71, v72, v73;
    int32_t v11;
    uint32_t v13, v14;
    struct s_141b86fd0_36 *v15;
    struct s_141b86fd0_37 *v16;
    void *v22, *v24, *v26, *v28, *v30, *v34, *v41, *v42, *v49, *v61, *v62, *v64, *v67, *v69;
    struct s_141b86fd0_38 *v23;
    struct s_141b86fd0_39 *v35;
    struct s_141b86fd0_40 *v43;
    struct s_141b86fd0_43 *v50;
    struct s_141b86fd0_41 *v55;
    struct s_141b86fd0_42 *v66;
    uint8_t v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    uint8_t local_f8;
    uint8_t local_e0[32];
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141b86fd0_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_141b86fd0_33 *)a2->f0x50_64;
    v3 = (struct s_141b86fd0_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = (struct s_141b86fd0_35 *)sub_144da10f0(v3->f0x9c_32);
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    v6 = v2 == NULL;
    if (v6 || this->f0x36_8 == 0 || v2->f0x10_32 != 259) {
        if (v1 == NULL || this->f0x32_8 != 0) {
            if (v6) goto L_b8;
            VCALL(v2, 59)(v2, &local_68);
            local_78 = local_68;
            v7 = (uint64_t)&local_78;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_f8)), ((void *)(v7)));
            v8 = (uint64_t)&local_f8;
        } else {
            sub_145224aa0(((struct s_1400ff690_0 *)(&local_f8)), v1);
            v8 = (uint64_t)&local_f8;
        }
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 208);
        v9 = (uint64_t)&local_58;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_f8)), ((void *)(v9)));
        v8 = (uint64_t)&local_f8;
    }
    v10 = *(uint64_u *)(v8 + 13);
    *(uint128_t *)local_b8 = *(uint128_t *)v8;
    *(uint64_u *)&local_b8[13] = v10;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(local_e0)));
    *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_e0[24];
L_b8:
    if (!v4 && v5 != NULL) {
        if ((int8_t)v5->f0x3c1_8 < 0) {
            v11 = v5->f0x3b8_32;
            if (v11 >= 1) {
                v12 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v12 << 2) + 850) << 16 == 0xcf0000) break;
                    v12 = v12 + 1;
                    if ((uint64_t)v11 == v12) goto L_b11;
                }
                if (this->f0x2b_8 != 1) {
                    return 0;
                }
            }
        }
    L_b11:
        v13 = v3->f0x9c_32;
        if (sub_144fab120(v13) != 0) {
            v14 = this->f0x14_32;
            v15 = (struct s_141b86fd0_36 *)sub_144d9f7c0(v13);
            if (v15 != NULL) {
                if ((uint8_t)sub_144eada70(v15->f0x14_32, v15->f0x40_8, 4) != 0) {
                    sub_144f1ffe0(v3, v14);
                } else if ((uint8_t)sub_144eada80(v15, 4) != 0) {
                    sub_144f1ffe0(v3, v14);
                } else if (v15->f0x16f0_32 == 0xb283e4e4) {
                    sub_144f1ffe0(v3, v14);
                }
            }
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) {
                    __trap("bp");
                }
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = v16->f0x20_64;
                v20 = v17 == v19;
                v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                if (v17 != v19) {
                    v17 = v20 ? v17 : v19;
                } else {
                    break;
                }
            }
            v16->f0x10_32 = v16->f0x10_32 + 1;
            v21 = v16->f0x28_64 + v18;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
            v22 = (void *)v16->f0x0_64;
            if (v22 == NULL) {
                __trap("bp");
            }
            v23 = ((struct class_14665f830 *)(((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17));
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v23);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v23))->ctor(((struct s_1401013c0_1 *)(local_b8)), this->f0x1c_32, this->f0x20_32);
            sub_140d16ee0(((struct class_146404bd0 *)(v23)), this->f0x14_32);
            if (this->f0x25_8 == 0) {
                v24 = ((char *)((void *)v23)) + 1976;
                v25 = *(uint64_u *)v24;
                if (!((v25 >> 41) & 1)) {
                    *(uint64_u *)v24 = v25 | 0x20000000000;
                }
            }
            if (this->f0x2f_8 == 1) {
                v26 = ((char *)((void *)v23)) + 1976;
                v27 = *(uint64_u *)v26;
                if (!((v27 >> 23) & 1)) {
                    *(uint64_u *)v26 = v27 | 0x800000;
                }
            }
            if (this->f0x29_8 == 1) {
                v28 = ((char *)((void *)v23)) + 1976;
                v29 = *(uint64_u *)v28;
                if (!((v29 >> 9) & 1)) {
                    *(uint64_u *)v28 = v29 | 0x200;
                }
            }
            if (this->f0x37_8 == 1) {
                v30 = ((char *)((void *)v23)) + 1976;
                v31 = *(uint64_u *)v30;
                if (!((v31 >> 59) & 1)) {
                    *(uint64_u *)v30 = v31 | 0x800000000000000;
                }
            }
            v32 = ((uint64_t)(sub_144e23bb0(v3->f0x9c_32)));
            if (v32 == 0) {
                v33 = 0;
            } else if ((*(uint8_t *)(v32 + 16) & 0x10) != 0) {
                v33 = (v32 & 0xffffffffffffff00) | 128;
            } else {
                v33 = (v32 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v32 + 20) << 7);
            }
            v34 = ((char *)((void *)v23)) + 2930;
            *(uint8_t *)v34 = (*(uint8_t *)v34 & 0x7f) | (uint8_t)v33;
            if (this->f0x33_8 != 1) {
                *(ptr_u *)a3 = v23;
                return 1;
            }
            v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v36 = v35->f0x20_64;
            for (;;) {
                if ((uint32_t)v36 == 0x1fffe) {
                    __trap("bp");
                }
                v37 = (uint64_t)(uint32_t)v36 << 2;
                v38 = v35->f0x20_64;
                v39 = v36 == v38;
                v35->f0x20_64 = v39 ? (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000) : v38;
                if (v36 != v38) {
                    v36 = v39 ? v36 : v38;
                } else {
                    break;
                }
            }
            v35->f0x10_32 = v35->f0x10_32 + 1;
            v40 = v35->f0x28_64 + v37;
            *(uint32_u *)v40 = *(uint32_u *)v40 | v35->f0x30_32;
            v41 = (void *)v35->f0x0_64;
            if (v41 == NULL) {
                __trap("bp");
            }
            v42 = ((char *)(v41)) + v35->f0x8_32 * (uint32_t)v36;
            if (v35->f0x18_64 != 0) {
                sub_14004c030(v35, v42);
            }
            ((struct class_1466ca950 *)((struct class_1466ca950 *)v42))->ctor_2(((struct class_146404bd0 *)(v23)));
            *(uint64_u *)(((char *)(v42)) + 1736) = 0;
            *(uint32_u *)(((char *)(v42)) + 1776) = this->f0x14_32;
            *(uint8_t *)(((char *)(v42)) + 1952) = this->f0x2c_8;
            v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v44 = v43->f0x20_64;
            for (;;) {
                if ((uint32_t)v44 == 0x1fffe) break;
                v45 = (uint64_t)(uint32_t)v44 << 2;
                v46 = v43->f0x20_64;
                v47 = v44 == v46;
                v43->f0x20_64 = v47 ? (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000) : v46;
                if (v44 == v46) {
                    v43->f0x10_32 = v43->f0x10_32 + 1;
                    v48 = v43->f0x28_64 + v45;
                    *(uint32_u *)v48 = *(uint32_u *)v48 | v43->f0x30_32;
                    v49 = (void *)v43->f0x0_64;
                    if (v49 == NULL) break;
                    v23 = ((struct class_14665f830 *)(((char *)(v49)) + v43->f0x8_32 * (uint32_t)v44));
                    if (v43->f0x18_64 != 0) {
                        sub_14004c030(v43, v23);
                    }
                    ((struct class_14665f830 * (*)(FD_ANYARGS))class_14665f830__ctor_3)((struct class_14665f830 *)v23, v42,   &v33);
                    *(ptr_u *)a3 = v23;
                    return 1;
                }
                v44 = v47 ? v44 : v46;
            }
            __trap("bp");
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_b8))) == 0) {
        return 0;
    }
    if (this->f0x33_8 == 1) {
        v23 = (struct s_141b86fd0_38 *)sub_14130ca10();
        ((struct class_14665f830 *)((struct class_14665f830 *)v23))->ctor(((struct s_1401013c0_1 *)(local_b8)), -1.0f);
        sub_141189f40(v23, this->f0x14_32);
        v23->f0x30c_32 = this->f0x20_32;
        v23->f0x310_32 = this->f0x1c_32;
        if (this->f0x25_8 == 0) {
            v23->f0x354_32 = v23->f0x354_32 | 0x3000200;
        }
        if (this->f0x26_8 == 1) {
            v23->f0x355_8 = v23->f0x355_8 | 4;
        }
        if (this->f0x27_8 != 1) {
            local_f8 = 0;
            if (this->f0x28_8 == 1) {
                v50 = (struct s_141b86fd0_43 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 0);
                if ((uint8_t)sub_142025480(v50->f0xa0_32, v50->f0xa4_32, *(uint32_u *)&local_a0[16], &local_f8) != 0 && local_f8 == 1) {
                    v23->f0x355_8 = v23->f0x355_8 | 8;
                }
            }
        } else {
            v23->f0x355_8 = v23->f0x355_8 | 8;
        }
        if (v4) {
            v51 = v23->f0x350_64;
            v52 = v51 & 0xffffdfffffffffff;
        } else {
            v53 = sub_144e72530(v3->f0x9c_32);
            v54 = v23->f0x350_64;
            if ((uint8_t)v53 != 0) {
                v52 = v54 & 0xffffdfffffffffff;
            } else {
                v52 = v54 | 0x200000000000;
            }
        }
        v23->f0x350_64 = ((uint64_t)this->f0x38_8 << 44) | (((uint64_t)this->f0x35_8 << 47) | (((uint64_t)this->f0x37_8 << 59) | (((uint32_t)this->f0x31_8 << 22) | (((uint32_t)this->f0x30_8 << 2) | (uint64_t)((uint32_t)this->f0x2f_8 << 23))))) | (((uint32_t)this->f0x2e_8 << 30) | (((uint32_t)this->f0x2d_8 << 13) | ((((uint32_t)this->f0x2a_8 ^ 1) << 11) | (((uint32_t)this->f0x29_8 << 9) | (v52 & 0xf7ff6fffbf3fd5fb)))));
        *(uint128_u *)(((char *)((void *)v23)) + 1028) = *(uint128_u *)(((char *)((void *)this)) + 112);
        v23->f0x414_64 = this->f0x80_64;
        v23->f0x41c_32 = this->f0x88_32;
        v23->f0x430_64 = this->f0x9c_64;
        *(uint128_u *)(((char *)((void *)v23)) + 1056) = *(uint128_u *)(((char *)((void *)this)) + 140);
        *(uint128_u *)(((char *)((void *)v23)) + 976) = *(uint128_u *)(((char *)((void *)this)) + 60);
        v23->f0x3e0_64 = this->f0x4c_64;
        v23->f0x3e8_32 = this->f0x54_32;
        *(uint128_u *)(((char *)((void *)v23)) + 1004) = *(uint128_u *)(((char *)((void *)this)) + 88);
        v33 = this->f0x68_64;
        v23->f0x3fc_64 = v33;
        *(ptr_u *)a3 = v23;
        return 1;
    }
    v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v56 = v55->f0x20_64;
    for (;;) {
        if ((uint32_t)v56 == 0x1fffe) {
            __trap("bp");
        }
        v57 = (uint64_t)(uint32_t)v56 << 2;
        v58 = v55->f0x20_64;
        v59 = v56 == v58;
        v55->f0x20_64 = v59 ? (*(uint32_u *)(v55->f0x28_64 + v57) & 0x1ffff) | (v56 & 0xffffffff00000000) : v58;
        if (v56 != v58) {
            v56 = v59 ? v56 : v58;
        } else {
            break;
        }
    }
    v55->f0x10_32 = v55->f0x10_32 + 1;
    v60 = v55->f0x28_64 + v57;
    *(uint32_u *)v60 = *(uint32_u *)v60 | v55->f0x30_32;
    v61 = (void *)v55->f0x0_64;
    if (v61 == NULL) {
        __trap("bp");
    }
    v23 = ((struct class_14665f830 *)(((char *)(v61)) + v55->f0x8_32 * (uint32_t)v56));
    if (v55->f0x18_64 != 0) {
        sub_14004c030(v55, v23);
    }
    ((struct class_146404bd0 *)((struct class_146404bd0 *)v23))->ctor(((struct s_1401013c0_1 *)(local_b8)), this->f0x1c_32, this->f0x20_32);
    sub_140d16ee0(((struct class_146404bd0 *)(v23)), this->f0x14_32);
    if (this->f0x25_8 == 0) {
        v62 = ((char *)((void *)v23)) + 1976;
        v63 = *(uint64_u *)v62;
        if ((~v63 & 0x300020000000000) != 0) {
            *(uint64_u *)v62 = v63 | 0x300020000000000;
        }
    }
    if (this->f0x26_8 == 1) {
        v64 = ((char *)((void *)v23)) + 1976;
        v65 = *(uint64_u *)v64;
        if (!((v65 >> 42) & 1)) {
            *(uint64_u *)v64 = v65 | 0x40000000000;
        }
    }
    if (this->f0x27_8 != 1) {
        local_f8 = 0;
        if (this->f0x28_8 != 1) goto L_141b8745e;
        v66 = (struct s_141b86fd0_42 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 0);
        if ((uint8_t)sub_142025480(v66->f0xa0_32, v66->f0xa4_32, *(uint32_u *)&local_a0[16], &local_f8) == 0 || local_f8 != 1) goto L_141b8745e;
    }
    v67 = ((char *)((void *)v23)) + 1976;
    v68 = *(uint64_u *)v67;
    if (!((v68 >> 43) & 1)) {
        *(uint64_u *)v67 = v68 | 0x80000000000;
    }
L_141b8745e:
    if (v4) {
        v69 = ((char *)((void *)v23)) + 1976;
        v70 = *(uint64_u *)v69;
        if ((v70 & 0x200000000000) != 0) {
            v71 = 0;
            v70 = (v70 & 0xffffdfffffffffff) | v71;
            *(uint64_u *)v69 = v70;
        }
    } else {
        v72 = sub_144e72530(v3->f0x9c_32);
        v69 = ((char *)((void *)v23)) + 1976;
        v70 = *(uint64_u *)v69;
        if ((uint8_t)v72 != (uint8_t)((v70 & 0x200000000000) == 0)) {
            v73 = (uint8_t)v72 != 0 ? (uint64_t)0 : 0x200000000000;
            v70 = (v70 & 0xffffdfffffffffff) | v73;
            *(uint64_u *)v69 = v70;
        }
    }
    v74 = this->f0x29_8;
    if ((uint8_t)(((uint32_t)v70 >> 9) & 1) != v74) {
        v70 = (v70 & 0xfffffffffffffdff) | ((uint32_t)v74 << 9);
        *(uint64_u *)v69 = v70;
    }
    v75 = this->f0x2a_8;
    if ((uint8_t)!((v70 >> 11) & 1) != v75) {
        v70 = (v70 & 0xfffffffffffff7ff) | ((uint32_t)(v75 ^ 1) << 11);
        *(uint64_u *)v69 = v70;
    }
    v76 = this->f0x2d_8;
    if ((uint8_t)(((uint32_t)v70 >> 13) & 1) != v76) {
        v70 = (v70 & 0xffffffffffffdfff) | ((uint32_t)v76 << 13);
        *(uint64_u *)v69 = v70;
    }
    v77 = this->f0x2e_8;
    if ((uint8_t)(((uint32_t)v70 >> 30) & 1) != v77) {
        v70 = (v70 & 0xffffffffbfffffff) | ((uint32_t)v77 << 30);
        *(uint64_u *)v69 = v70;
    }
    v78 = this->f0x2f_8;
    if ((uint8_t)(((uint32_t)v70 >> 23) & 1) != v78) {
        v70 = (v70 & 0xffffffffff7fffff) | ((uint32_t)v78 << 23);
        *(uint64_u *)v69 = v70;
    }
    v79 = this->f0x30_8;
    if ((uint8_t)(((uint32_t)v70 & 4) >> 2) != v79) {
        v70 = (v70 & 0xfffffffffffffffb) + ((uint64_t)v79 << 2);
        *(uint64_u *)v69 = v70;
    }
    v80 = this->f0x31_8;
    if ((uint8_t)(((uint32_t)v70 >> 22) & 1) != v80) {
        v70 = (v70 & 0xffffffffffbfffff) | ((uint32_t)v80 << 22);
        *(uint64_u *)v69 = v70;
    }
    v81 = this->f0x37_8;
    if ((uint8_t)((uint32_t)(v70 >> 59) & 1) != v81) {
        v70 = (v70 & 0xf7ffffffffffffff) | (v81 != 0 ? (uint64_t)0x800000000000000 : 0);
        *(uint64_u *)v69 = v70;
    }
    v82 = this->f0x38_8;
    if ((uint8_t)((uint32_t)(v70 >> 44) & 1) != v82) {
        v70 = (v70 & 0xffffefffffffffff) | (v82 != 0 ? (uint64_t)0x100000000000 : 0);
        *(uint64_u *)v69 = v70;
    }
    v83 = this->f0x35_8;
    if ((uint8_t)((uint32_t)(v70 >> 47) & 1) != v83) {
        *(uint64_u *)v69 = (v83 != 0 ? (uint64_t)0x800000000000 : 0) | (v70 & 0xffff7fffffffffff);
    }
    if (v83 != 0) {
        if (v1 != NULL && v1->f0x30_8 == 3) {
            sub_14342ad10(((struct class_1463fa7c0 *)(v23)), v1);
        }
        *(uint64_u *)(((char *)((void *)v23)) + 2728) = 0x4000040;
    }
    *(uint128_u *)(((char *)((void *)v23)) + 1624) = *(uint128_u *)(((char *)((void *)this)) + 112);
    *(uint64_u *)(((char *)((void *)v23)) + 1640) = this->f0x80_64;
    *(uint32_u *)(((char *)((void *)v23)) + 1648) = this->f0x88_32;
    *(uint64_u *)(((char *)((void *)v23)) + 1668) = this->f0x9c_64;
    *(uint128_u *)(((char *)((void *)v23)) + 1652) = *(uint128_u *)(((char *)((void *)this)) + 140);
    *(uint128_u *)(((char *)((void *)v23)) + 1676) = *(uint128_u *)(((char *)((void *)this)) + 60);
    *(uint64_u *)(((char *)((void *)v23)) + 1692) = this->f0x4c_64;
    *(uint32_u *)(((char *)((void *)v23)) + 1700) = this->f0x54_32;
    *(uint128_u *)(((char *)((void *)v23)) + 1704) = *(uint128_u *)(((char *)((void *)this)) + 88);
    v33 = this->f0x68_64;
    *(uint64_u *)(((char *)((void *)v23)) + 1720) = v33;
    *(ptr_u *)a3 = v23;
    return 1;
}
