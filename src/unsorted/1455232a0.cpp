#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455232a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140da3290.h"
#include "unsorted/1415cb220.h"
#include "unsorted/1415cb230.h"
#include "unsorted/1415cb380.h"
#include "unsorted/1415cbc10.h"
#include "unsorted/1415cc300.h"
#include "unsorted/1415cc820.h"
#include "unsorted/141e72370.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/14551cc70.h"

void class_1465fab90::vf5()
{
    struct s_1455232a0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v12, v19, v21, v26, v29, v45, v47, v48, v53, v55, v56, v60, v61, v63,
        v76, v79, v80;
    void *v4, *v11, *v17, *v18, *v20, *v32, *v62, *v64, *v66, *v68, *v69, *v70, *v71, *v72, *v73, *v74,
        *v81, *v82;
    struct s_1455232a0_33 *v6;
    struct s_1455232a0_34 *v9, *v15;
    struct s_1415cb380_2 *v10, *v14;
    uint64_t v13, v22, v35, v46, v49, v50, v54, v57, v58, v77;
    struct s_1455232a0_40 *v16;
    struct s_1455232a0_39 *v23;
    uint8_t v24, v27, v30, v33, v36, v38, v40, v42;
    bool v25, v28, v31, v34, v37, v39, v41, v43, v51, v59;
    struct s_1455232a0_37 *v44;
    struct s_1455232a0_38 *v52;
    struct s_1455232a0_41 *v65;
    int32_t v67;
    struct s_1455232a0_35 *v75;
    struct s_1455232a0_36 *v78;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149ce20f8));
    local_80 = (uint64_t)this;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0xffffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
                sub_1415cb220(((struct s_1415cb220_0 *)(((char *)(v4)) + v5 * v1->f0x8_32)));
            }
            v3 = v3 - 1;
        } while (v3 != -1);
    }
    v6 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149ce2100));
    v7 = v6->f0xc_32;
    if (v7 != 0) {
        v8 = v7 - 1;
        v9 = NULL;
        v10 = NULL;
        do {
            v11 = (void *)v6->f0x0_64;
            v12 = v8 & 0xffffff;
            if (((v11 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0)) != 0) goto continue_b7;
            v13 = v12 * v6->f0x8_32;
            local_88 = (uint64_t)v9;
            v14 = ((struct s_1415cb380_2 *)(((char *)(v11)) + v13));
            v15 = (struct s_1455232a0_34 *)sub_1415cb260(((void *)(*(uint64_u *)(((char *)((void *)v14)) + 104))));
            if (v15 == NULL) {
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce2100));
                sub_14551cc70(v16, v14);
                if (v16->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v16, v14); return;
            }
            v17 = ((char *)((void *)v15)) + 40;
            v18 = ((char *)((void *)v14)) + 232;
            v19 = *(uint32_u *)v18;
            if (v19 == 4) {
                if (*(uint32_u *)(((char *)((void *)v14)) + 236) != 4) {
                    sub_1415cb2c0(((struct s_140061300_0 *)(v15)));
                }
                v20 = ((char *)((void *)v14)) + 240;
                if (*(uint8_t *)v20 == 0) {
                    if ((uint8_t)sub_1415cb380(((struct class_1465fab90 *)(local_80)), v17, v14, ((struct s_1415cb380_3 *)(v15))) != 0) {
                        *(uint8_t *)v20 = 1;
                    }
                }
                v21 = *(uint32_u *)(((char *)((void *)v14)) + 112);
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v23 == NULL) {
                        v24 = *(uint8_t *)v20;
                        v25 = (v24 & (v10 == NULL)) != 0;
                        v9 = (struct s_1455232a0_34 *)(v25 ? (uint64_t)v15 : local_88);
                        v10 = v25 ? v14 : v10;
                    } else {
                        v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v26 >> 17) & 0x3ff) != v21 >> 22) {
                            v27 = *(uint8_t *)v20;
                            v28 = (v27 & (v10 == NULL)) != 0;
                            v9 = (struct s_1455232a0_34 *)(v28 ? (uint64_t)v15 : local_88);
                            v10 = v28 ? v14 : v10;
                        } else {
                            v29 = v23->f0x30_32;
                            if ((v26 & v29) != v29) {
                                v30 = *(uint8_t *)v20;
                                v31 = (v30 & (v10 == NULL)) != 0;
                                v9 = (struct s_1455232a0_34 *)(v31 ? (uint64_t)v15 : local_88);
                                v10 = v31 ? v14 : v10;
                            } else {
                                v32 = (void *)v23->f0x0_64;
                                if (v32 == NULL) {
                                    v33 = *(uint8_t *)v20;
                                    v34 = (v33 & (v10 == NULL)) != 0;
                                    v9 = (struct s_1455232a0_34 *)(v34 ? (uint64_t)v15 : local_88);
                                    v10 = v34 ? v14 : v10;
                                } else {
                                    v35 = (uint32_t)v22 * v23->f0x8_32;
                                    if (*(uint8_t *)(((char *)(v32)) + v35 + 48) != 2) {
                                        v36 = *(uint8_t *)v20;
                                        v37 = (v36 & (v10 == NULL)) != 0;
                                        v9 = (struct s_1455232a0_34 *)(v37 ? (uint64_t)v15 : local_88);
                                        v10 = v37 ? v14 : v10;
                                    } else if (*(uint8_t *)(((char *)((void *)v14)) + 241) == 1) {
                                        v38 = *(uint8_t *)v20;
                                        v39 = (v38 & (v10 == NULL)) != 0;
                                        v9 = (struct s_1455232a0_34 *)(v39 ? (uint64_t)v15 : local_88);
                                        v10 = v39 ? v14 : v10;
                                    } else {
                                        v40 = 0;
                                        v41 = (v40 & (v10 == NULL)) != 0;
                                        v9 = (struct s_1455232a0_34 *)(v41 ? (uint64_t)v15 : local_88);
                                        v10 = v41 ? v14 : v10;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v42 = *(uint8_t *)v20;
                    v43 = (v42 & (v10 == NULL)) != 0;
                    v9 = (struct s_1455232a0_34 *)(v43 ? (uint64_t)v15 : local_88);
                    v10 = v43 ? v14 : v10;
                }
            } else if (v19 != 1) {
                if (v19 != 3) {
                    if (v19 != 2) {
                        v9 = (struct s_1455232a0_34 *)local_88;
                    } else {
                        sub_1415cc820(((struct class_1465fab90 *)(local_80)), ((struct s_140365640_2 *)(v17)), v14, v15);
                        v9 = (struct s_1455232a0_34 *)local_88;
                    }
                } else {
                    sub_1415cc300(((struct class_1465fab90 *)(local_80)), ((struct s_140365640_2 *)(v17)), v14, v15);
                    v9 = (struct s_1455232a0_34 *)local_88;
                }
            } else {
                sub_1415cbc10(((struct class_1465fab90 *)(local_80)), ((struct s_140365640_2 *)(v17)), v14, ((struct s_1415cbc10_3 *)(v15)));
                v9 = (struct s_1455232a0_34 *)local_88;
            }
            *(uint32_u *)(((char *)((void *)v14)) + 236) = *(uint32_u *)v18;
            *(uint32_u *)v18 = 4;
        continue_b7:
            v8 = v8 - 1;
        } while (v8 != -1);
        if (v10 != NULL) {
            sub_1415cb250(v9);
            if (v9->f0x98_32 == 0) {
                sub_1415cb230(v9->f0x90_32);
                v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce20f8));
                v45 = ((uint64_t)v9 - v44->f0x0_64) / v44->f0x8_32;
                v46 = v44->f0x20_64;
                v47 = ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0x7f000000) | v45) + 0x1000000;
                v48 = (v47 & 0x7f000000) != 0 ? v47 : (v45 & 0xffffff) | 0x1000000;
                v44->f0x10_32 = v44->f0x10_32 - 1;
                v49 = v48 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v44->f0x28_64 + (v49 << 2)) = ((uint32_t)v46 & 0xffffff) | (v48 & 0x7f000000);
                    v50 = v44->f0x20_64;
                    v51 = v46 == v50;
                    v44->f0x20_64 = v51 ? ((v46 & 0xffffffff00000000) + 0x100000000) | v49 : v50;
                    if (v46 != v50) {
                        v46 = v51 ? v46 : v50;
                    } else {
                        break;
                    }
                }
                if (v44->f0x18_64 != 0) {
                    sub_140189080(v44, v9);
                }
            }
            v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce2100));
            v53 = ((uint64_t)v10 - v52->f0x0_64) / v52->f0x8_32;
            v54 = v52->f0x20_64;
            v55 = ((*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0x7f000000) | v53) + 0x1000000;
            v56 = (v55 & 0x7f000000) != 0 ? v55 : (v53 & 0xffffff) | 0x1000000;
            v52->f0x10_32 = v52->f0x10_32 - 1;
            v57 = v56 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v52->f0x28_64 + (v57 << 2)) = ((uint32_t)v54 & 0xffffff) | (v56 & 0x7f000000);
                v58 = v52->f0x20_64;
                v59 = v54 == v58;
                v52->f0x20_64 = v59 ? ((v54 & 0xffffffff00000000) + 0x100000000) | v57 : v58;
                if (v54 != v58) {
                    v54 = v59 ? v54 : v58;
                } else {
                    break;
                }
            }
            if (v52->f0x18_64 != 0) {
                sub_140189080(v52, v10);
            }
        }
    }
    v60 = v1->f0xc_32;
    if (v60 == 0) {
        return;
    }
    v61 = v60 - 1;
    for (;;) {
        v62 = (void *)v1->f0x0_64;
        v63 = v61 & 0xffffff;
        if (((v62 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v63 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b16;
        v64 = ((char *)(v62)) + v63 * v1->f0x8_32;
        if (*(uint32_u *)(((char *)(v64)) + 152) == 0) {
            sub_1415cb230(*(uint32_u *)(((char *)(v64)) + 144));
            v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce20f8));
            sub_14551cc70(v65, v64);
            if (v65->f0x18_64 != 0) {
                sub_140189080(v65, v64);
            }
        } else {
            sub_1415cb2e0(((struct s_1415cb2e0_0 *)(v64)));
            v66 = ((char *)(v64)) + 144;
            v67 = *(uint32_u *)v66;
            if (v67 == -1) goto continue_b16;
            v68 = (void *)(local_80 + ((int64_t)v67 << 3) + 232);
            if (sub_144da31b0(((struct s_140837590_37 *)(v68))) == 0) goto continue_b16;
            if (!(*(float_u *)(g_149ce22b8 + ((uint64_t)*(uint8_t *)&g_149ce22c4 << 2)) >= (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v64)) + 160)))) {
                *(uint32_u *)v66 = 0xffffffff;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v68))))), 1, 0x7585d45d);
            } else {
                v69 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v68)));
                v70 = *(ptr_u *)v69;
                VTCALL(v70, 3)(v69, 0x50032cdc, v70);
                v71 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v68)));
                v72 = *(ptr_u *)v71;
                VTCALL(v72, 3)(v71, 0xf997622b, v72);
                v73 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v68)));
                v74 = *(ptr_u *)v73;
                VTCALL(v74, 3)(v73, 0x6ff3ad59, v74);
                v75 = (struct s_1455232a0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v68)));
                v76 = *(uint32_u *)(((char *)(v64)) + 32);
                v77 = (uint64_t)v76 & 0x1ffff;
                if (v77 == 0x1ffff) {
                    local_78 = *(uint128_t *)v64;
                } else {
                    v78 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v76 >> 17) & 0x1f) << 3))));
                    if (v78 == NULL) {
                        local_78 = *(uint128_t *)v64;
                    } else {
                        v79 = *(uint32_u *)(v78->f0x28_64 + (v77 << 2));
                        if (((v79 >> 17) & 0x3ff) != v76 >> 22) {
                            local_78 = *(uint128_t *)v64;
                        } else {
                            v80 = v78->f0x30_32;
                            if ((v79 & v80) != v80) {
                                local_78 = *(uint128_t *)v64;
                            } else {
                                v81 = (void *)v78->f0x0_64;
                                if (v81 == NULL) {
                                    local_78 = *(uint128_t *)v64;
                                } else {
                                    local_58 = *(uint128_t *)(((char *)(v81)) + (uint32_t)v77 * v78->f0x8_32 + 112);
                                    sub_144dc3790(&local_58, &local_78);
                                }
                            }
                        }
                    }
                }
                v82 = (void *)(v75->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v75->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_68 = local_78;
                sub_145020110(((struct s_14501fd90_1 *)(v82)), &local_68, 1);
            }
        }
    continue_b16:
        if (v61 == 0) {
            return;
        }
        v61 = v61 - 1;
    }
}
