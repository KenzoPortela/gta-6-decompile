#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142028860.h"
#include "unsorted/140001000.h"
#include "unsorted/14005feb0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/140117cd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1408087c0.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/141983890.h"
#include "unsorted/141999960.h"
#include "unsorted/143507f80.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144feb630.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/1452cbad0.h"

uint64_t sub_142028860(struct s_142028860_0 *a1, struct s_142028860_1 *a2, void *a3, struct s_142028860_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t v1, v7, v13, v16, v19, v20, v25, v34, v39, v43;
    struct s_142028860_32 *v2;
    struct s_142028860_33 *v3, *v18, *v22, *v27;
    uint32_t v4, v9, v38;
    struct s_142028860_34 *v5;
    struct s_142028860_35 *v6;
    struct s_142028860_36 *v8;
    uint8_t v10, v11, v21, v29, v35, v37, v40, v42;
    struct s_142028860_37 *v12;
    struct s_142028860_39 *v14;
    struct s_142028860_40 *v15;
    struct s_142028860_41 *v17;
    struct s_142028860_38 *v23, *v30;
    struct s_142028860_51 *v24;
    struct s_142028860_43 *v26, *v28;
    void *v31, *v36;
    struct s_142028860_42 *v32;
    struct s_142028860_44 *v33;
    struct s_141983890_1 *v41;
    uint8_t local_64[4];
    uint64_t local_60;
    uint128_t local_58;

    v1 = a4->f0x0_64;
    v2 = (struct s_142028860_32 *)a4->f0x8_64;
    local_60 = (uint64_t)a3;
    a1->f0x0_64 = v1;
    v3 = (struct s_142028860_33 *)a2->f0x8_64;
    if (v3 == NULL) {
        v3 = (struct s_142028860_33 *)a2->f0x0_64;
    }
    a1->f0x8_64 = (uint64_t)v3;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 64);
    v4 = a4->f0x10_32;
    a1->f0x20_8 = (uint8_t)(v4 >> 23) & 1;
    a1->f0x29_8 = a4->f0x17_8 & 1;
    a1->f0x30_8 = ((uint8_t)v4 >> 6) & 1;
    v5 = (struct s_142028860_34 *)a4->f0x0_64;
    if ((v4 >> 27) & 1) {
        v6 = (struct s_142028860_35 *)sub_144da6540(v5->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = (struct s_142028860_36 *)v6->f0x10c8_64;
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0xfc0_32;
                if ((uint8_t)sub_14501bbd0(v9, v8->f0x1010_8) != 0) {
                    v7 = sub_144de7c70(v9);
                    rbp = v9;
                } else {
                    rbp = v9;
                    v7 = 0;
                }
            }
        }
        v10 = a2->f0x0_64 != v7;
        a1->f0x23_8 = v10;
        a1->f0x31_8 = 1;
        v11 = v10;
    } else {
        v11 = 0;
    }
    v12 = (struct s_142028860_37 *)sub_144dd7510(v5->f0x9c_32);
    if (v12 != NULL) {
        v13 = sub_144eb3750(v12->f0x9c_32);
        if (a5 != 0 && v13 == (uint64_t)v5 && *(int8_t *)(*(uint64_u *)(a5 + 16) + 840) <= -1) {
            a1->f0x31_8 = 1;
        }
    }
    a1->f0x24_8 = (uint8_t)(v4 >> 12) & 1;
    if (((v3 != NULL) & v2->f0x119_8) == 1 && v3->f0x30_8 == 3) {
        v14 = (struct s_142028860_39 *)sub_144e23bb0(v3->f0x9c_32);
        if (v14 != NULL) {
            if ((v14->f0x10_8 & 1) != 0) {
                v15 = *(ptr_u *)&g_14ab83d78;
                v16 = sub_144feb630(v14, 0);
                v17 = (struct s_142028860_41 *)sub_144f1ba00(v15->f0xc_32, v15->f0x10_64, (uint16_t)v16);
                if (v17 != NULL && (v17->f0x38_8 & 0x20) != 0) {
                    v18 = (struct s_142028860_33 *)a1->f0x8_64;
                    if (v18 == NULL) {
                        a1->f0x24_8 = 1;
                    } else {
                        v19 = sub_140bc7ef0(v18, a1->f0x0_64, ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | 1, 1);
                        if ((a4->f0x10_8 & 0x18) == 0) {
                            v20 = sub_1452cbad0(v3->f0x9c_32);
                            if (v19 == 0 && (uint8_t)v20 == 0 && (a4->f0x14_32 & 0x100) == 0) {
                                a1->f0x24_8 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x25_8 = 1;
    a1->f0x50_16 = a2->f0xa8_16;
    v21 = v2->f0x119_8;
    if (v21 == 1) {
        v22 = (struct s_142028860_33 *)a1->f0x8_64;
        if (v22 == NULL) {
            v23 = NULL;
        } else {
            v23 = (struct s_142028860_38 *)(((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)(v22->f0x30_8 == 4));
        }
    } else {
        v23 = NULL;
    }
    a1->f0x21_8 = (uint8_t)(uint64_t)v23;
    if ((a4->f0x19_8 & 2) != 0) {
        v24 = (struct s_142028860_51 *)a6;
        a1->f0x32_16 = 257;
        if (v24 != NULL) {
            v23 = *(ptr_u *)(a4->f0x8_64 + 32);
            if (v23 == NULL) {
                v25 = 0;
            } else {
                v23 = (struct s_142028860_38 *)sub_144de7c70(v23->f0x60_32);
                v25 = (__clobbered_rcx & 0xffffffffffffff00) | (((uint64_t)v23 == local_60) & (v23 != NULL));
            }
            v24->f0x4240_32 = (uint32_t)sub_14350e3c0(v25);
        }
    }
    if (v21 != 0) {
        v26 = (struct s_142028860_43 *)local_60;
        if (v26 == NULL) {
            v27 = (struct s_142028860_33 *)(((uint64_t)v26 & 0xffffffffffffff00) | 1);
            *(uint32_u *)local_64 = (uint32_t)(uint64_t)v27;
            v28 = NULL;
        } else {
            v28 = (struct s_142028860_43 *)sub_144ef6280(v26->f0x9c_32);
            if (v28 == NULL) {
                v27 = (struct s_142028860_33 *)(((uint64_t)v28 & 0xffffffffffffff00) | 1);
                *(uint32_u *)local_64 = (uint32_t)(uint64_t)v27;
                v28 = NULL;
            } else {
                if ((v28->f0x74_8 & 1) != 0 || (v28->f0x100_8 & 1) != 0) {
                    a1->f0x28_8 = 1;
                }
                *(uint32_u *)local_64 = 0;
                v27 = (struct s_142028860_33 *)v28;
            }
        }
        a1->f0x2f_8 = 1;
        a1->f0x27_8 = 1;
        v29 = (uint8_t)a4->f0x10_32 & 0x18;
        if (v29 != 0) {
            v30 = (struct s_142028860_38 *)v2->f0x20_64;
            if (v30 != NULL) {
                v27 = (struct s_142028860_33 *)sub_14501bbd0(v30->f0x60_32, v30->f0xb0_8);
                if ((uint8_t)(uint64_t)v27 != 0 && (v30->f0x10d_8 & 2) != 0) {
                    v31 = (void *)a1 + 41;
                    goto L_b36;
                }
            }
            v27 = (struct s_142028860_33 *)a2->f0x0_64;
            if (v27 == NULL) {
                v31 = (void *)a1 + 43;
            } else {
                v32 = (struct s_142028860_42 *)a1->f0x0_64;
                v27 = (struct s_142028860_33 *)sub_1408087c0(v32->f0xa0_32, v32->f0xa4_32, v27->f0xa0_32, v27->f0xa4_32, 1);
                if ((uint8_t)(uint64_t)v27 != 0) {
                    v31 = (void *)a1 + 41;
                } else {
                    v31 = (void *)a1 + 43;
                }
            }
        } else {
            v31 = (void *)a1 + 41;
        }
    L_b36:
        *(uint8_t *)v31 = 1;
        v33 = (struct s_142028860_44 *)local_60;
        if (v33 == NULL) {
            return (uint64_t)v27;
        }
        v27 = (struct s_142028860_33 *)sub_144dd7510(v33->f0x9c_32);
        if (v27 == NULL) {
            return (uint64_t)v27;
        }
        v34 = sub_144eb3750(v27->f0x9c_32);
        v35 = v34 != (uint64_t)v33;
        v36 = (void *)((v34 & 0xffffffffffffff00) | v35);
        if (((v34 != 0) & v35) != 0) {
            if (*(uint8_t *)local_64 == 0) {
                if ((v28->f0x8a_8 & 8) != 0) {
                    v37 = 1;
                } else if ((v28->f0x116_8 & 8) != 0) {
                    v37 = 1;
                } else if ((v28->f0x2d_8 & 0x20) != 0) {
                    v37 = 1;
                } else if ((v28->f0xb9_8 & 0x20) == 0) {
                    v37 = 0;
                } else {
                    v37 = 1;
                }
            } else {
                v37 = 0;
            }
        } else {
            v36 = (void *)sub_144dd7510(*(uint32_u *)(a4->f0x0_64 + 156));
            v37 = v36 != v27;
        }
        if (v29 != 0) {
            v38 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(*(uint32_u *)(a4->f0x0_64 + 156)) + 4296) + 5360);
            v36 = (void *)sub_144de7c70(v38);
            if (v36 != NULL && *(uint8_t *)(v36 + 48) == 3) {
                v39 = sub_144dd7510(*(uint32_u *)(v36 + 156));
                v40 = (v39 == (uint64_t)v27) | v37;
                v36 = (void *)((v39 & 0xffffffffffffff00) | v40);
                if (v40 == 0) {
                    return (uint64_t)v36;
                }
                a1->f0x2c_8 = 1;
                return (uint64_t)v36;
            }
        }
        if (v37 == 0) {
            return (uint64_t)v36;
        }
    } else {
        v41 = (struct s_141983890_1 *)local_60;
        v42 = (v41 == NULL) | v11;
        if ((v42 & 1) != 0) {
            return ((uint64_t)v23 & 0xffffffffffffff00) | v42;
        }
        v43 = a5;
        local_58 = *(uint128_u *)&a4->f0x10_8;
        v36 = (void *)sub_141983890(a4->f0x0_64, v41, &local_58, v43, 0, 1);
        if ((uint8_t)(uint64_t)v36 == 0) {
            return (uint64_t)v36;
        }
    }
    a1->f0x2c_8 = 1;
    return (uint64_t)v36;
}
