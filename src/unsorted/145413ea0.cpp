#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145413ea0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408e0590.h"
#include "unsorted/141293c90.h"
#include "unsorted/141776230.h"
#include "unsorted/142f00e00.h"
#include "unsorted/142f00e80.h"
#include "unsorted/142f00f10.h"
#include "unsorted/144d9a260.h"

void class_1463a1e30::vf1(struct s_145413ea0_1 *a2)
{
    void *v1, *v3, *v4, *v14, *v18, *v21, *v26, *v27, *v28, *v30, *v31;
    uint32_t v2, v7, v8, v10, v13, v16, v17, v20, v22, v23, v24, v29;
    uint8_t v5;
    struct s_145413ea0_33 *v6;
    struct s_145413ea0_35 *v9;
    struct s_145413ea0_37 *v11;
    struct s_145413ea0_38 *v12;
    uint128_t v15, v19;
    struct s_145413ea0_32 *v25;

    ((struct class_1463a1df0 *)((struct class_1463a1df0 *)this))->vf1(a2);
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2);
    }
    v2 = this->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x90_64;
        v4 = v3;
        v5 = 0;
        for (;;) {
            v6 = (struct s_145413ea0_33 *)sub_1408e0590(*(uint32_u *)v4);
            if (v6 != NULL) {
                v7 = *(uint32_u *)(a2->f0x8_64 + 24);
                if (v7 != 0) {
                    v8 = v7;
                } else {
                    v9 = (struct s_145413ea0_35 *)a2->f0x0_64;
                    v10 = *(uint32_u *)(v9->f0x0_64 + 8);
                    if (v10 == 0) {
                        v11 = (struct s_145413ea0_37 *)v9->f0x8_64;
                        if (v11 == NULL) {
                            v8 = 0;
                        } else {
                            v12 = (struct s_145413ea0_38 *)v11->f0x10_64;
                            if (v12 == NULL) {
                                v8 = 0;
                            } else {
                                v8 = v12->f0x14_32;
                            }
                        }
                    } else {
                        v8 = v10;
                    }
                }
                v13 = v6->f0x0_32;
                if (v13 != 0) {
                    v14 = (void *)v6->f0x8_64;
                    v15 = (uint8_t)v8 & 0x7f;
                    v16 = v8 >> 7;
                    for (;;) {
                        v17 = v16 & (v13 - 1);
                        v18 = ((char *)(v14)) + (uint64_t)v17 * 1808;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = ((char *)(v18)) + 16;
                            v22 = (uint16_t)v20;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 112) != v8) goto continue_145413f6a;
                                v24 = (v17 << 4) | v23;
                                v25 = (struct s_145413ea0_32 *)(v24 != -1 ? (uint64_t)(v23 & 0xf) * 112 + ((uint64_t)v14 + (uint64_t)(v24 >> 4) * 1808) + 16 : 0);
                                if (v24 == -1) goto break_b13;
                                v26 = (void *)this->f0x68_64;
                                if (v26 != NULL) {
                                    v27 = *(ptr_u *)v26;
                                    VTCALL(v27, 1)(v26, a2, v27, v21);
                                    v5 = (uint8_t)(uint64_t)v25;
                                }
                                VCALL(&v25->f0x8_64, 1)(((char *)((void *)v25)) + 8, a2);
                                v28 = (void *)this->f0x78_64;
                                v5 = 1;
                                if (v28 == NULL) goto break_b13;
                                VCALL(v28, 1)(v28, a2);
                                goto break_b13;
                            continue_145413f6a:
                                v29 = (v22 - 1) & v22;
                                v22 = v29;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                }
            }
        break_b13:
            v4 = ((char *)(v4)) + 4;
            if ((uint64_t)v4 == (uint64_t)v3 + ((uint64_t)v2 << 2)) break;
        }
        if ((v5 & 1) != 0) {
            v30 = (void *)this->f0x80_64;
            if (v30 != NULL) {
                VCALL(v30, 1)(v30, a2); return;
            }
            return;
        }
    }
    v31 = (void *)this->f0x70_64;
    if (v31 != NULL) {
        VCALL(v31, 1)(v31, a2);
    }
    v30 = (void *)this->f0x80_64;
    if (v30 != NULL) {
        VCALL(v30, 1)(v30, a2); return;
    }
    return;
}

int8_t class_1463a1e10::vf1(struct s_1454140a0_1 *a2)
{
    struct class_1463a1e10 *self = this;
    uint32_t v1, v2, v3, v8, v9, v12, v14, v16, v19, v22, v25, v27, v29, v31, v32, v33, v34, v36, v38,
        v41, v42, v47, v48, v49, v53, v54, v56, v58, v59, v60;
    struct s_1454140a0_32 *v4;
    struct s_1454140a0_3 *v5, *v6, *v11, *v18, *v20, *v24, *v37;
    void *v7, *v10, *v15, *v23, *v28, *v40, *v43, *v44, *v46, *v50, *v51, *v55, *v57;
    uint64_t v13, v21, v26, v39, v45, v52;
    bool v17, v30;
    uint8_t v35, v61;
    uint8_t local_54[12];
    uint32_t local_48;
    uint32_t local_44;

    v1 = self->f0x10_32;
    if (v1 != 0) {
        a2->f0x10_32 = v1;
    }
    v2 = self->f0x14_32;
    if (v2 != 0) {
        a2->f0x14_32 = v2;
    }
    v3 = self->f0x18_32;
    if (v3 != 0) {
        a2->f0x18_32 = v3;
        v4 = (struct s_1454140a0_32 *)a2->f0x0_64;
    } else {
        v4 = (struct s_1454140a0_32 *)a2->f0x0_64;
        v5 = (struct s_1454140a0_3 *)v4->f0x0_64;
        if (v5 == NULL) goto L_b26;
        v6 = (struct s_1454140a0_3 *)v5->f0x20_64;
        if (v6 == NULL) {
            v7 = ((char *)((void *)a2)) + 24;
        } else {
            v8 = self->f0x1c_32;
            if (v8 == 0) {
                v7 = ((char *)((void *)a2)) + 24;
            } else {
                v9 = v6->f0x0_32;
                if (v9 == 0) {
                    v10 = NULL;
                    v7 = (void *)(v10 == NULL ? (uint64_t)&a2->f0x18_32 : (uint64_t)v10 + 4);
                } else {
                    v11 = (struct s_1454140a0_3 *)v6->f0x8_64;
                    v12 = v9 - 1;
                    v13 = v12 & v8;
                    v14 = *(uint32_u *)(((char *)((void *)v11)) + (v13 << 3));
                    if (((v14 == v8) | (v14 == 0)) != 0) {
                        if (v14 == 0) {
                            v15 = NULL;
                            goto L_b18;
                        }
                    } else {
                        do {
                            v13 = (uint32_t)(((uint64_t)&v11->f0x8_64 + (v13 << 3) - (uint64_t)v11) >> 3) & v12;
                            v16 = *(uint32_u *)(((char *)((void *)v11)) + (v13 << 3));
                            v17 = v16 == 0;
                        } while (!v17 && v16 != v8);
                        if (v17) {
                            v15 = NULL;
                            goto L_b18;
                        }
                    }
                    v15 = ((char *)((void *)v11)) + (v13 << 3);
                L_b18:
                    v7 = (void *)(v15 == NULL ? (uint64_t)&a2->f0x18_32 : (uint64_t)v15 + 4);
                }
            }
        }
        a2->f0x18_32 = *(uint32_u *)v7;
    }
    v18 = (struct s_1454140a0_3 *)v4->f0x0_64;
    if (v18 != NULL) {
        v19 = self->f0x20_32;
        if (v19 != 0) {
            v20 = (struct s_1454140a0_3 *)v18->f0x20_64;
            if (v20 == NULL) {
                v21 = (uint64_t)&a2->f0x1c_32;
            } else {
                v22 = v20->f0x0_32;
                if (v22 == 0) {
                    v23 = NULL;
                    v21 = v23 == NULL ? (uint64_t)&a2->f0x1c_32 : (uint64_t)v23 + 4;
                } else {
                    v24 = (struct s_1454140a0_3 *)v20->f0x8_64;
                    v25 = v22 - 1;
                    v26 = v25 & v19;
                    v27 = *(uint32_u *)(((char *)((void *)v24)) + (v26 << 3));
                    if (((v27 == v19) | (v27 == 0)) != 0) {
                        if (v27 == 0) {
                            v28 = NULL;
                            goto L_b65;
                        }
                    } else {
                        do {
                            v26 = (uint32_t)(((uint64_t)&v24->f0x8_64 + (v26 << 3) - (uint64_t)v24) >> 3) & v25;
                            v29 = *(uint32_u *)(((char *)((void *)v24)) + (v26 << 3));
                            v30 = v29 == 0;
                        } while (!v30 && v29 != v19);
                        if (v30) {
                            v28 = NULL;
                            goto L_b65;
                        }
                    }
                    v28 = ((char *)((void *)v24)) + (v26 << 3);
                L_b65:
                    v21 = v28 == NULL ? (uint64_t)&a2->f0x1c_32 : (uint64_t)v28 + 4;
                }
            }
            a2->f0x1c_32 = *(uint32_u *)v21;
        }
        v31 = self->f0x24_32;
        if (v31 != 0) {
            a2->f0x2c_f32 = (float)(int32_t)sub_142f00e00(((struct s_140026830_32 *)(*(uint64_u *)(v4->f0x0_64 + 32))), v31);
        }
        v32 = self->f0x28_32;
        if (v32 != 0) {
            a2->f0x24_32 = (uint32_t)sub_142f00e00(((struct s_140026830_32 *)(*(uint64_u *)(v4->f0x0_64 + 32))), v32);
        }
        v33 = self->f0x2c_32;
        if (v33 != 0) {
            sub_142f00e80(((struct s_142f00e80_0 *)(*(uint64_u *)(v4->f0x0_64 + 32))), &local_44, v33, ((char *)((void *)a2)) + 40);
            a2->f0x28_32 = local_44;
        }
        v34 = self->f0x30_32;
        if (v34 != 0) {
            a2->f0x20_32 = (uint32_t)sub_142f00e00(((struct s_140026830_32 *)(*(uint64_u *)(v4->f0x0_64 + 32))), v34);
        }
    }
L_b26:
    if (a2->f0x30_8 != 0) {
        v35 = 1;
    } else {
        v35 = self->f0x34_32;
    }
    a2->f0x30_8 = v35;
    a2->f0x31_8 = a2->f0x31_8 != 0 ? 1 : (uint32_t)self->f0x35_8;
    *(uint32_u *)local_54 = 0;
    v36 = self->f0x8_32;
    if (v36 != 0) {
        v37 = (struct s_1454140a0_3 *)v4->f0x0_64;
        if (v37 != NULL) {
            sub_142f00e80(((struct s_142f00e80_0 *)(v37->f0x20_64)), &local_48, v36, local_54);
            v38 = local_48;
            if (v38 != 0) {
                if (self->f0x48_8 == 0) {
                    v39 = a2->f0x54_32;
                } else {
                    a2->f0x54_32 = 0;
                    v39 = 0;
                }
                if ((uint32_t)v39 == a2->f0x50_32) {
                    sub_142f00f10(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 80)), ((uint32_t)v39 > 1 ? (uint32_t)v39 >> 1 : 1) + (uint32_t)v39);
                    v39 = a2->f0x54_32;
                }
                v40 = (void *)a2->f0x58_64;
                a2->f0x54_32 = v39 + 1;
                *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 2)) = v38;
                goto L_b37;
            }
        }
    }
    v41 = self->f0x3c_32;
    if (((v41 != 0) & self->f0x48_8) == 1) {
        a2->f0x54_32 = 0;
        v42 = self->f0x3c_32;
    } else {
        v42 = v41;
    }
    if (v42 != 0) {
        v43 = (void *)self->f0x40_64;
        v44 = ((char *)((void *)a2)) + 96;
        v45 = 0;
        do {
            v46 = ((char *)(v43)) + v45;
            if (*(uint32_u *)v46 == 0) goto continue_b36;
            v47 = a2->f0x54_32;
            if (v47 == a2->f0x50_32) {
                v48 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                if (v48 < 3) {
                    v49 = v47;
                    v50 = v44;
                } else {
                    v50 = (void *)sub_144d9c140(4, (uint64_t)v48 << 2);
                    v49 = a2->f0x54_32;
                }
                *(ptr_u *)&local_54[4] = self;
                if (v49 != 0) {
                    memcpy(v50, ((void *)(a2->f0x58_64)), (uint64_t)v49 << 2);
                    self = ((struct class_1463a1e10 *)(*(ptr_u *)&local_54[4]));
                }
                v51 = (void *)a2->f0x58_64;
                if (((v51 == NULL) | (v44 == v51)) == 0) {
                    sub_144d9c130(((uint64_t)(v51)));
                    self = ((struct class_1463a1e10 *)(*(ptr_u *)&local_54[4]));
                }
                a2->f0x58_64 = (uint64_t)v50;
                a2->f0x50_32 = v48;
                v52 = a2->f0x54_32;
            } else {
                v52 = v47;
                v50 = (void *)a2->f0x58_64;
            }
            a2->f0x54_32 = v52 + 1;
            *(uint32_u *)(((char *)(v50)) + ((uint64_t)(uint32_t)v52 << 2)) = *(uint32_u *)v46;
        continue_b36:
            v45 = v45 + 4;
        } while ((uint64_t)v42 << 2 != v45);
    }
L_b37:
    v53 = self->f0x54_32;
    if (v53 != 0) {
        if (self->f0x49_8 != 1) {
            a2->f0x38_32 = 0;
            v54 = self->f0x54_32;
            if (v54 == 0) goto L_145414264;
            v55 = (void *)self->f0x58_64;
            v56 = 0;
            v57 = ((char *)(v55)) + ((uint64_t)v54 << 2);
        } else {
            v55 = (void *)self->f0x58_64;
            v56 = a2->f0x38_32;
            v57 = ((char *)(v55)) + ((uint64_t)v53 << 2);
        }
        for (;;) {
            if (*(uint32_u *)v55 != 0) {
                v58 = v56 + 1;
                a2->f0x38_32 = v58;
                *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v56 << 2) + 60) = *(uint32_u *)v55;
                v56 = v58;
            }
            v55 = ((char *)(v55)) + 4;
            if (v55 == v57) break;
        }
    }
L_145414264:
    if ((*(uint8_t *)(a2->f0x0_64 + 16) & 0x10) != 0) {
        if (self->f0x60_32 != 0) {
            v59 = a2->f0x38_32;
            a2->f0x38_32 = v59 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v59 << 2) + 60) = self->f0x60_32;
        }
    }
    v60 = self->f0x64_32;
    if (v60 != 3) {
        a2->f0x4c_32 = v60;
    }
    v61 = self->f0x36_8;
    a2->f0x91_8 = a2->f0x91_8 | v61;
    return v61;
}

void class_1463a1df0::vf1(struct s_145413ea0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v8, v10, v22, v24, v36, v38, v45, v47, v53, v55, v62, v64, v72, v76, v79, v83, v84;
    struct s_1454145a0_32 *v2;
    struct s_1454145a0_33 *v3, *v16, *v30, *v70;
    struct s_1454145a0_34 *v4, *v18, *v32;
    uint32_t v5, v6, v9, v11, v14, v19, v20, v23, v25, v28, v33, v35, v37, v39, v40, v42, v43, v44, v46,
        v48, v49, v50, v51, v52, v54, v56, v58, v59, v60, v63, v65, v67, v69, v71, v74, v78, v81, v86;
    void *v7, *v13, *v17, *v21, *v27, *v31, *v61, *v66, *v73, *v75, *v77, *v80, *v82, *v85;
    uint8_t v12, v26, v57;
    bool v15, v29, v68;
    float v34;
    int32_t v41;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (uint64_t)this + 24;
    a2->f0x10_32 = this->f0x10_32;
    a2->f0x14_32 = this->f0x14_32;
    v2 = (struct s_1454145a0_32 *)a2->f0x0_64;
    v3 = (struct s_1454145a0_33 *)v2->f0x0_64;
    if (v3 != NULL) {
        v4 = (struct s_1454145a0_34 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = this->f0x1c_32;
            if (v5 != 0) {
                v6 = v4->f0x0_32;
                if (v6 == 0) {
                    v7 = NULL;
                    v1 = v7 != NULL ? (uint64_t)v7 + 4 : v1;
                } else {
                    v8 = v4->f0x8_64;
                    v9 = v6 - 1;
                    v10 = v9 & v5;
                    v11 = *(uint32_u *)(v8 + (v10 << 3));
                    v12 = v11 == 0;
                    rbx = (rbx & 0xffffffffffffff00) | v12;
                    if (((v11 == v5) | v12) != 0) {
                        if (v11 == 0) {
                            v13 = NULL;
                            goto L_b12;
                        }
                    } else {
                        do {
                            v10 = (uint32_t)((v8 + 8 + (v10 << 3) - v8) >> 3) & v9;
                            v14 = *(uint32_u *)(v8 + (v10 << 3));
                            v15 = v14 == 0;
                        } while (!v15 && v14 != v5);
                        if (v15) {
                            rbx = v14;
                            v13 = NULL;
                            goto L_b12;
                        }
                        rbx = v14;
                    }
                    v13 = (void *)(v8 + (v10 << 3));
                L_b12:
                    v1 = v13 != NULL ? (uint64_t)v13 + 4 : v1;
                }
            }
        }
    }
    a2->f0x18_32 = *(uint32_u *)v1;
    v16 = (struct s_1454145a0_33 *)v2->f0x0_64;
    if (v16 == NULL) {
        v17 = ((char *)((void *)a2)) + 28;
    } else {
        v18 = (struct s_1454145a0_34 *)v16->f0x20_64;
        if (v18 == NULL) {
            v17 = ((char *)((void *)a2)) + 28;
        } else {
            v19 = this->f0x20_32;
            if (v19 == 0) {
                v17 = ((char *)((void *)a2)) + 28;
            } else {
                v20 = v18->f0x0_32;
                if (v20 == 0) {
                    v21 = NULL;
                    v17 = (void *)(v21 == NULL ? (uint64_t)&a2->f0x1c_32 : (uint64_t)v21 + 4);
                } else {
                    v22 = v18->f0x8_64;
                    v23 = v20 - 1;
                    v24 = v23 & v19;
                    v25 = *(uint32_u *)(v22 + (v24 << 3));
                    v26 = v25 == 0;
                    rbx = (rbx & 0xffffffffffffff00) | v26;
                    if (((v25 == v19) | v26) != 0) {
                        if (v25 == 0) {
                            v27 = NULL;
                            goto L_b25;
                        }
                    } else {
                        do {
                            v24 = (uint32_t)((v22 + 8 + (v24 << 3) - v22) >> 3) & v23;
                            v28 = *(uint32_u *)(v22 + (v24 << 3));
                            v29 = v28 == 0;
                        } while (!v29 && v28 != v19);
                        if (v29) {
                            rbx = v28;
                            v27 = NULL;
                            goto L_b25;
                        }
                        rbx = v28;
                    }
                    v27 = (void *)(v22 + (v24 << 3));
                L_b25:
                    v17 = (void *)(v27 == NULL ? (uint64_t)&a2->f0x1c_32 : (uint64_t)v27 + 4);
                }
            }
        }
    }
    a2->f0x1c_32 = *(uint32_u *)v17;
    v30 = (struct s_1454145a0_33 *)v2->f0x0_64;
    if (v30 == NULL) {
        v31 = ((char *)((void *)a2)) + 40;
    } else {
        v32 = (struct s_1454145a0_34 *)v30->f0x20_64;
        if (v32 == NULL) {
            a2->f0x2c_32 = 0;
            a2->f0x20_64 = 0;
            v31 = ((char *)((void *)a2)) + 40;
        } else {
            v33 = this->f0x24_32;
            if (v33 == 0) {
                v34 = 0.0f;
            } else {
                v35 = v32->f0x10_32;
                if (v35 == 0) {
                    v34 = 0.0f;
                } else {
                    v36 = v32->f0x18_64;
                    v37 = v35 - 1;
                    v38 = v37 & v33;
                    v39 = *(uint32_u *)(v36 + (v38 << 3));
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v39 != 0);
                    if (((v39 == v33) | (v39 == 0)) == 0) {
                        do {
                            v38 = (uint32_t)((v36 + 8 + (v38 << 3) - v36) >> 3) & v37;
                            v40 = *(uint32_u *)(v36 + (v38 << 3));
                            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v40 != 0);
                        } while (v40 != 0 && v40 != v33);
                    }
                    if ((uint8_t)rbx == 0) {
                        v41 = 0;
                    } else {
                        v41 = *(uint32_u *)(v36 + (v38 << 3) + 4);
                    }
                    v34 = (float)v41;
                }
            }
            a2->f0x2c_32 = as_u32(v34);
            v42 = this->f0x28_32;
            if (v42 == 0) {
                v43 = 0;
            } else {
                v44 = v32->f0x10_32;
                if (v44 == 0) {
                    v43 = 0;
                } else {
                    v45 = v32->f0x18_64;
                    v46 = v44 - 1;
                    v47 = v46 & v42;
                    v48 = *(uint32_u *)(v45 + (v47 << 3));
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v48 != 0);
                    if (((v48 == v42) | (v48 == 0)) == 0) {
                        do {
                            v47 = (uint32_t)((v45 + 8 + (v47 << 3) - v45) >> 3) & v46;
                            v49 = *(uint32_u *)(v45 + (v47 << 3));
                            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v49 != 0);
                        } while (v49 != 0 && v49 != v42);
                    }
                    if ((uint8_t)rbx == 0) {
                        v43 = 0;
                    } else {
                        v43 = *(uint32_u *)(v45 + (v47 << 3) + 4);
                    }
                }
            }
            a2->f0x24_32 = v43;
            v50 = this->f0x30_32;
            if (v50 == 0) {
                v51 = 0;
            } else {
                v52 = v32->f0x10_32;
                if (v52 == 0) {
                    v51 = 0;
                } else {
                    v53 = v32->f0x18_64;
                    v54 = v52 - 1;
                    v55 = v54 & v50;
                    v56 = *(uint32_u *)(v53 + (v55 << 3));
                    v57 = v56 != 0;
                    if (((v56 == v50) | (v56 == 0)) == 0) {
                        do {
                            v55 = (uint32_t)((v53 + 8 + (v55 << 3) - v53) >> 3) & v54;
                            v58 = *(uint32_u *)(v53 + (v55 << 3));
                            v57 = v58 != 0;
                        } while (v58 != 0 && v58 != v50);
                    }
                    if (v57 == 0) {
                        v51 = 0;
                    } else {
                        v51 = *(uint32_u *)(v53 + (v55 << 3) + 4);
                    }
                }
            }
            a2->f0x20_32 = v51;
            v59 = this->f0x2c_32;
            if (v59 == 0) {
                v31 = ((char *)((void *)a2)) + 40;
            } else {
                v60 = v32->f0x0_32;
                if (v60 == 0) {
                    v61 = NULL;
                    v31 = (void *)(v61 != NULL ? (uint64_t)v61 + 4 : (uint64_t)&a2->f0x28_32);
                } else {
                    v62 = v32->f0x8_64;
                    v63 = v60 - 1;
                    v64 = v63 & v59;
                    v65 = *(uint32_u *)(v62 + (v64 << 3));
                    if (((v65 == v59) | (v65 == 0)) != 0) {
                        if (v65 == 0) {
                            v66 = NULL;
                            goto L_b65;
                        }
                    } else {
                        do {
                            v64 = (uint32_t)((v62 + 8 + (v64 << 3) - v62) >> 3) & v63;
                            v67 = *(uint32_u *)(v62 + (v64 << 3));
                            v68 = v67 == 0;
                        } while (!v68 && v67 != v59);
                        if (v68) {
                            v66 = NULL;
                            goto L_b65;
                        }
                    }
                    v66 = (void *)(v62 + (v64 << 3));
                L_b65:
                    v31 = (void *)(v66 != NULL ? (uint64_t)v66 + 4 : (uint64_t)&a2->f0x28_32);
                }
            }
        }
    }
    a2->f0x28_32 = *(uint32_u *)v31;
    a2->f0x30_8 = this->f0x34_8;
    a2->f0x31_8 = this->f0x35_8;
    a2->f0x91_8 = this->f0x36_8;
    a2->f0x54_32 = 0;
    local_40 = 0;
    v69 = this->f0x8_32;
    if (v69 != 0) {
        v70 = (struct s_1454145a0_33 *)v2->f0x0_64;
        if (v70 != NULL) {
            sub_142f00e80(((struct s_142f00e80_0 *)(v70->f0x20_64)), &local_3c, v69, &local_40);
            v71 = local_3c;
            if (v71 != 0) {
                if (a2->f0x50_32 != 0) {
                    v72 = 0;
                } else {
                    sub_142f00f10(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 80)), 1);
                    v72 = a2->f0x54_32;
                }
                v73 = (void *)a2->f0x58_64;
                a2->f0x54_32 = v72 + 1;
                *(uint32_u *)(((char *)(v73)) + ((uint64_t)(uint32_t)v72 << 2)) = v71;
                goto L_b68;
            }
        }
    }
    v74 = this->f0x3c_32;
    if (v74 != 0) {
        v75 = (void *)this->f0x40_64;
        v76 = 0;
        for (;;) {
            v77 = ((char *)(v75)) + v76;
            if (*(uint32_u *)v77 != 0) {
                v78 = a2->f0x54_32;
                if (v78 == a2->f0x50_32) {
                    sub_142f00f10(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 80)), (v78 > 1 ? v78 >> 1 : 1) + v78);
                    v79 = a2->f0x54_32;
                } else {
                    v79 = v78;
                }
                v80 = (void *)a2->f0x58_64;
                a2->f0x54_32 = v79 + 1;
                *(uint32_u *)(((char *)(v80)) + ((uint64_t)(uint32_t)v79 << 2)) = *(uint32_u *)v77;
            }
            v76 = v76 + 4;
            if ((uint64_t)v74 << 2 == v76) break;
        }
    }
L_b68:
    a2->f0x38_32 = 0;
    v81 = this->f0x4c_32;
    if (v81 != 0) {
        v82 = (void *)this->f0x50_64;
        v83 = 0;
        v84 = 0;
        for (;;) {
            v85 = ((char *)(v82)) + v83;
            if (*(uint32_u *)v85 != 0) {
                v86 = (uint32_t)v84 + 1;
                a2->f0x38_32 = v86;
                *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v84 << 2) + 60) = *(uint32_u *)v85;
                v84 = v86;
            }
            v83 = v83 + 4;
            if ((uint64_t)v81 << 2 == v83) break;
        }
    } else {
        v84 = 0;
    }
    if ((*(uint8_t *)(a2->f0x0_64 + 16) & 0x10) != 0) {
        if (this->f0x58_32 != 0) {
            a2->f0x38_32 = v84 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v84 << 2) + 60) = this->f0x58_32;
        }
    }
    a2->f0x4c_32 = this->f0x5c_32;
    return;
}
