#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e09120.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d100.h"
#include "unsorted/140094900.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012d480.h"
#include "unsorted/1406f8830.h"
#include "unsorted/140950df0.h"
#include "unsorted/140b7c7b0.h"
#include "unsorted/1412be990.h"
#include "unsorted/141b21600.h"
#include "unsorted/141bcd610.h"
#include "unsorted/141e07720.h"
#include "unsorted/1424d41f0.h"
#include "unsorted/142cb6520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145c195c0.h"

void sub_141e09120(struct s_141e09120_0 *a1, uint32_t a2, struct s_141e09120_2 *a3)
{
    struct s_141e09120_32 *v1;
    uint32_t v2, v4, v10, v14, v15, v24, v29, v45, v49, v54, v58, v62, v66, v75, v78, v85, v88;
    uint64_t v3, v5, v6, v11, v12, v13, v18, v21, v22, v23, v25, v26, v27, v30, v33, v34, v36, v37, v38,
        v42, v43, v51, v52, v53, v55, v56, v59, v63, v64, v67, v69, v72, v74, v76, v79, v81, v83, v86,
        v92;
    int64_t v7, v8, v9;
    int32_t v16, v17, v28, v61, v65, v80;
    void *v19, *v39, *v40, *v44, *v68, *v73, *v82, *v87, *v90;
    struct s_141e09120_34 *v20;
    struct s_141e09120_36 *v31;
    struct s_141e09120_37 *v32, *v35;
    struct s_141e09120_38 *v41;
    struct s_141e09120_57 *v46;
    struct s_141e09120_60 *v47;
    struct s_141e09120_61 *v48;
    struct s_141e09120_62 *v50;
    struct s_141e09120_43 *v57;
    struct s_141e09120_49 *v60;
    struct s_1424d41f0_2 *v70;
    struct s_141e09120_47 *v71;
    struct s_141e09120_48 *v77;
    struct s_141e09120_51 *v84;
    struct s_141e09120_55 *v89;
    struct s_141e09120_53 *v91;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[16];

    v1 = (struct s_141e09120_32 *)sub_144eb3780(a2);
    if (v1 != NULL) {
        v2 = a3->f0x28_32;
        if (v2 != 0) {
            v3 = v2;
        } else {
            v4 = (uint32_t)sub_144db6280(v1->f0x8_64);
            a3->f0x28_32 = v4;
            if (v4 == 0) goto L_141e093c3;
            v3 = v4;
        }
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = (uint32_t)v6 & 0x7fff;
        v8 = (int32_t)v3;
        v9 = v7 / v8;
        if ((int32_t)v9 != v9) __trap("de");
        v10 = v7 % v8;
        v11 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        if ((int32_t)v3 < 1) {
            *(uint128_t *)local_98 = 0;
        } else {
            v12 = v10;
            local_c8 = (uint64_t)a3;
            *(ptr_u *)&local_b8[24] = a1;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)local_d0 = 0;
            local_d8 = 0;
            v13 = 0;
            v14 = v12 + v3;
            v15 = 0;
            v16 = v3;
            do {
                v17 = (int32_t)(((uint8_t)v11 & 0x10) == 0 ? v14 : (uint32_t)(v12 + v13)) % (int32_t)v3;
                if (*(uint8_t *)(local_c8 + 49) != 0 || v17 != (int8_t)v1->f0x40_8) {
                    v18 = sub_144db6390((void *)v1 + 64, (uint32_t)v17);
                    if (v18 == 0) goto continue_b7;
                    *(uint64_u *)local_c0 = v18;
                    *(uint64_u *)&local_78[24] = v15;
                    if (v15 != *(uint32_u *)local_d0) {
                        v19 = (void *)local_d8;
                        v20 = *(ptr_u *)local_c0;
                    } else {
                        v21 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                        *(uint64_u *)local_d0 = v21;
                        v19 = (void *)sub_144d9c140(8, v21 << 3);
                        if (v15 != 0) {
                            memcpy(v19, local_d8, *(uint64_u *)&local_78[24] << 3);
                        }
                        v22 = local_d8;
                        if (v22 == 0) {
                            v20 = *(ptr_u *)local_c0;
                        } else {
                            sub_144d9c130(v22);
                            v20 = *(ptr_u *)local_c0;
                        }
                    }
                    v23 = *(uint64_u *)&local_78[24];
                    local_d8 = (uint64_t)v19;
                    *(ptr_u *)(v19 + (v23 << 3)) = v20;
                    v24 = v20->f0x9c_32;
                    v25 = sub_144e238f0(v24);
                    if ((uint8_t)v25 != 0) {
                        v26 = (v25 & 0xffffffffffffff00) | 1;
                    } else {
                        v26 = sub_144e725b0(v24);
                    }
                    v27 = *(uint64_u *)&local_98[24];
                    *(uint64_u *)&local_98[24] = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 | (uint8_t)v26);
                    v16 = *(uint32_u *)(local_c8 + 40);
                    v15 = v15 + 1;
                }
            continue_b7:
                v28 = (uint32_t)v13 + 1;
                v13 = (uint32_t)v28;
                v14 = v14 - 1;
            } while (v28 < v16);
            v29 = *(uint64_u *)local_d0;
            *(uint32_u *)&local_98[4] = v15;
            *(uint32_u *)local_98 = v29;
            v30 = local_d8;
            *(uint64_u *)&local_98[8] = v30;
            a1 = *(ptr_u *)&local_b8[24];
            if (v15 != 0) {
                if ((*(uint8_t *)&local_98[24] & 1) != 0) {
                    sub_145c195c0(a1, local_98, 0);
                    goto L_b19;
                }
                v31 = (struct s_141e09120_36 *)local_c8;
                v32 = (struct s_141e09120_37 *)v31->f0x8_64;
                if (v32->f0x4_32 != 0) {
                    sub_14012f050(local_78, *(uint32_u *)v32->f0x8_64);
                    v33 = sub_144d9c140(4, 8);
                    v34 = *(uint64_u *)local_78;
                    local_d8 = v33;
                    *(uint64_u *)v33 = v34;
                    v35 = (struct s_141e09120_37 *)v31->f0x8_64;
                    if (v35->f0x4_32 < 2) {
                        v36 = 1;
                        v37 = 1;
                    } else {
                        v36 = 1;
                        v37 = 1;
                        v38 = 8;
                        do {
                            sub_14012f050(local_78, *(uint32_u *)(v35->f0x8_64 + (v36 << 2)));
                            if (v36 == (uint32_t)v37) {
                                v37 = ((uint32_t)v37 < 2 ? 1 : (uint32_t)v37 >> 1) + (uint32_t)v37;
                                v39 = (void *)sub_144d9c140(4, v37 << 3);
                                v40 = (void *)local_d8;
                                memcpy(v39, v40, v38);
                                sub_144d9c130(v40);
                                local_d8 = (uint64_t)v39;
                            }
                            v36 = v36 + 1;
                            *(uint64_u *)(local_d8 + v38) = *(uint64_u *)local_78;
                            v35 = *(ptr_u *)(local_c8 + 8);
                            v38 = v38 + 8;
                        } while (v36 < v35->f0x4_32);
                    }
                    v41 = *(ptr_u *)(local_c8 + 16);
                    if (v41->f0x4_32 == 0) goto L_b50;
                } else {
                    v41 = (struct s_141e09120_38 *)v31->f0x10_64;
                    if (v41->f0x4_32 == 0) {
                        if (v31->f0x30_8 == 1) goto L_b17;
                        sub_145c195c0(a1, local_98, 1);
                        v30 = *(uint64_u *)&local_98[8];
                        goto L_b19;
                    }
                    local_d8 = 0;
                    v36 = 0;
                    v37 = 0;
                }
                v42 = 0;
                do {
                    v43 = (uint32_t)v36 + v42;
                    sub_1412c2680(local_78, *(uint32_u *)(v41->f0x8_64 + (v42 << 2)));
                    if ((uint32_t)v43 != (uint32_t)v37) goto continue_b48;
                    v37 = ((uint32_t)v43 < 2 ? 1 : (uint32_t)v43 >> 1) + v43;
                    v44 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v37 << 3);
                    if ((uint32_t)v43 != 0) {
                        memcpy(v44, local_d8, (uint64_t)(uint32_t)v43 << 3);
                    }
                    if (local_d8 != 0) {
                        sub_144d9c130(local_d8);
                    }
                    local_d8 = (uint64_t)v44;
                continue_b48:
                    v42 = v42 + 1;
                    *(uint64_u *)(local_d8 + ((uint64_t)(uint32_t)v43 << 3)) = *(uint64_u *)local_78;
                    v41 = *(ptr_u *)(local_c8 + 16);
                } while (v42 < v41->f0x4_32);
                v36 = (uint32_t)v36 + (uint32_t)v42;
            L_b50:
                *(uint128_t *)local_b8 = 0;
                *(uint128_t *)local_58 = 0;
                if (v41->f0x4_32 != 0) {
                    if (*(uint64_u *)(local_c8 + 32) != 0) {
                        if (*(uint64_u *)(local_c8 + 24) == 0) {
                            v45 = *(uint32_u *)(*(uint64_u *)local_c8 + 156);
                            v46 = (struct s_141e09120_57 *)sub_144eb3750(v45);
                            if (v46 == NULL) {
                                v47 = (struct s_141e09120_60 *)sub_144dc1e80(v45);
                                if (v47 != NULL) {
                                    v48 = (struct s_141e09120_61 *)sub_144dc1f50(v47->f0xc4_32, v47->f0xc8_64);
                                    if (v48 != NULL && v48->f0x50_32 != 0) {
                                        v49 = v48->f0x74_32;
                                        if ((~v49 & 0x3fffff) != 0) {
                                            v50 = (struct s_141e09120_62 *)sub_144e929d0(v49);
                                            if (v50 == NULL) {
                                                v51 = 0;
                                                *(uint64_u *)(local_c8 + 24) = v51;
                                            } else {
                                                v52 = v50->f0x60_64;
                                                *(uint64_u *)(local_c8 + 24) = v52;
                                            }
                                        }
                                    }
                                }
                            } else {
                                sub_141bcd610(local_78, *(uint32_u *)(v46->f0x20_64 + 92));
                                v53 = *(uint64_u *)local_78;
                                *(uint64_u *)(local_c8 + 24) = v53;
                            }
                        }
                    }
                    v54 = *(uint32_u *)&local_98[4];
                    *(uint64_u *)local_c0 = v54;
                    if (v54 != 0) {
                        v55 = *(uint64_u *)local_c0;
                        v56 = sub_144d9c140(8, v55 << 3);
                        *(uint64_u *)&local_b8[8] = v56;
                        *(uint64_u *)local_d0 = v56;
                        *(uint32_u *)local_b8 = v55;
                        goto L_b56;
                    }
                }
                *(uint64_u *)local_d0 = 0;
                *(uint64_u *)local_c0 = 0;
            L_b56:
                if ((uint32_t)v36 != 0) {
                    v57 = (struct s_141e09120_43 *)local_d8;
                    *(ptr_u *)&local_78[24] = (void *)v57 + ((uint64_t)(uint32_t)v36 << 3);
                    v58 = 0;
                    do {
                        if (v57->f0x4_8 != 1) {
                            v59 = v57->f0x0_64;
                            v60 = (struct s_141e09120_49 *)sub_14012f060(v59);
                            if (v60 == NULL) goto continue_b80;
                            v61 = v60->f0x10_32;
                            if (v61 >= 1 && (int32_t)v60->f0x88_32 >= v61) goto continue_b80;
                            v62 = v60->f0x20_32;
                            if (v58 <= v62) {
                                if (v58 < v60->f0x1c_32) goto continue_b80;
                            } else if ((uint64_t)(int32_t)v62 != v58) {
                                *(uint32_u *)&local_b8[4] = v62;
                                v59 = v57->f0x0_64;
                                v58 = v62;
                            }
                            v63 = (uint64_t)local_78;
                        } else {
                            if (*(uint64_u *)(local_c8 + 24) == 0) goto continue_b80;
                            v64 = sub_1412c2690(v57->f0x0_32);
                            *(uint64_u *)&local_98[16] = v64;
                            if (v64 == 0) goto continue_b80;
                            v65 = *(uint32_u *)(*(uint64_u *)&local_98[16] + 4);
                            if (v65 >= 1 && v65 <= *(uint16_u *)(*(uint64_u *)&local_98[16] + 288)) goto continue_b80;
                            v66 = *(uint32_u *)&local_98[4];
                            *(uint32_u *)&local_b8[4] = 0;
                            if (v66 == 0) {
                                v67 = *(uint64_u *)local_d0;
                                *(uint32_u *)local_b8 = *(uint64_u *)local_c0;
                                *(uint64_u *)&local_b8[8] = v67;
                                v58 = 0;
                            } else {
                                v68 = (void *)(*(uint64_u *)&local_98[16] + 40);
                                *(uint64_u *)&local_98[24] = *(uint64_u *)&local_98[8];
                                v69 = 0;
                                v58 = 0;
                                do {
                                    v70 = *(ptr_u *)(*(uint64_u *)&local_98[24] + v69);
                                    v71 = (struct s_141e09120_47 *)local_c8;
                                    if ((uint32_t)sub_1424d41f0(v68, v71->f0x18_64, v70, v71->f0x0_64) != 20) goto continue_b73;
                                    v72 = v58;
                                    if (v58 != *(uint32_u *)local_c0) {
                                        v73 = *(ptr_u *)local_d0;
                                    } else {
                                        v74 = (v58 < 2 ? 1 : v58 >> 1) + v58;
                                        *(uint64_u *)local_c0 = v74;
                                        v73 = (void *)sub_144d9c140(8, v74 << 3);
                                        if (v58 != 0) {
                                            memcpy(v73, *(uint64_u *)local_d0, v72 << 3);
                                        }
                                        if (*(uint64_u *)local_d0 != 0) {
                                            sub_144d9c130(*(uint64_u *)local_d0);
                                        }
                                    }
                                    *(ptr_u *)(v73 + (v72 << 3)) = v70;
                                    *(ptr_u *)local_d0 = v73;
                                    v58 = v58 + 1;
                                continue_b73:
                                    v69 = v69 + 8;
                                } while ((uint64_t)v66 << 3 != v69);
                                v75 = *(uint64_u *)local_c0;
                                v76 = *(uint64_u *)local_d0;
                                *(uint32_u *)&local_b8[4] = v58;
                                *(uint32_u *)local_b8 = v75;
                                v77 = *(ptr_u *)&local_98[16];
                                *(uint64_u *)&local_b8[8] = v76;
                                v78 = v77->f0x10_32;
                                if (v58 > v78) {
                                    if ((uint64_t)(int32_t)v78 == v58) {
                                        v63 = (uint64_t)local_78;
                                        v59 = v57->f0x0_64;
                                        goto L_b87;
                                    }
                                    *(uint32_u *)&local_b8[4] = v78;
                                    v58 = v78;
                                    v63 = (uint64_t)local_78;
                                    v59 = v57->f0x0_64;
                                    goto L_b87;
                                }
                            }
                            if (v58 < *(uint32_u *)(*(uint64_u *)&local_98[16] + 12)) goto continue_b80;
                            v63 = (uint64_t)local_78;
                            v59 = v57->f0x0_64;
                        }
                    L_b87:
                        sub_142cb6c00(v63, v59, local_b8);
                        sub_142cb6c50(local_58, v63);
                        *(uint32_u *)&local_78[12] = 0;
                        v79 = *(uint64_u *)&local_78[16];
                        if (v79 != 0) {
                            sub_144d9c130(v79);
                        }
                    continue_b80:
                        v57 = (void *)v57 + 8;
                    } while ((uint64_t)v57 != *(uint64_u *)&local_78[24]);
                    v80 = *(uint32_u *)&local_58[4];
                    if (v80 != 0) {
                        if (v80 != 1) {
                            v81 = *(uint64_u *)&g_146df5b88;
                            v82 = *(ptr_u *)&local_b8[24];
                            v83 = (uint64_t)(uint32_t)v81 * 0x5cdcfaa7 + (v81 >> 32);
                            *(uint64_u *)&g_146df5b88 = v83;
                            v84 = (struct s_141e09120_51 *)(*(uint64_u *)&local_58[8] + (uint64_t)f32_to_i32_trunc((float)v80 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v83 & 0x7fff)) * 24);
                            *(uint64_u *)v82 = v84->f0x0_64;
                            *(uint128_u *)(v82 + 8) = 0;
                            v85 = v84->f0xc_32;
                            if (v85 == 0) goto L_b97;
                            v86 = v85;
                        } else {
                            v84 = *(ptr_u *)&local_58[8];
                            v87 = *(ptr_u *)&local_b8[24];
                            *(uint64_u *)v87 = v84->f0x0_64;
                            *(uint128_u *)(v87 + 8) = 0;
                            v88 = v84->f0xc_32;
                            if (v88 == 0) goto L_b97;
                            v86 = v88;
                        }
                        v89 = *(ptr_u *)&local_b8[24];
                        v90 = (void *)v84->f0x10_64;
                        sub_141e07720((void *)v89 + 8, (uint32_t)v86);
                        memcpy(v89->f0x10_64, v90, v86 << 3);
                        v89->f0xc_32 = v86;
                        goto L_b97;
                    }
                }
                if (*(uint8_t *)(local_c8 + 48) != 1) {
                    sub_145c195c0(*(uint64_u *)&local_b8[24], local_98, 1);
                } else {
                    v91 = *(ptr_u *)&local_b8[24];
                    v91->f0x0_64 = 0;
                    sub_1406f8830(v91);
                    *(uint128_u *)((void *)v91 + 8) = 0;
                }
            L_b97:
                sub_140b7c7b0(local_58);
                v92 = *(uint64_u *)local_d0;
                *(uint32_u *)&local_b8[4] = 0;
                if (v92 != 0) {
                    sub_144d9c130(*(uint64_u *)local_d0);
                }
                if (local_d8 == 0) {
                    v30 = *(uint64_u *)&local_98[8];
                    goto L_b19;
                }
                sub_144d9c130(local_d8);
                v30 = *(uint64_u *)&local_98[8];
                goto L_b19;
            }
        }
    L_b17:
        a1->f0x0_64 = 0;
        sub_1406f8830(a1);
        *(uint128_u *)((void *)a1 + 8) = 0;
        v30 = *(uint64_u *)&local_98[8];
    L_b19:
        *(uint32_u *)&local_98[4] = 0;
        if (v30 == 0) {
            return;
        }
        sub_144d9c130(v30);
        return;
    }
L_141e093c3:
    a1->f0x0_64 = 0;
    sub_1406f8830(a1);
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
