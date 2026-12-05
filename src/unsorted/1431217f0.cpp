#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431217f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057810.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a390.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140194250.h"
#include "unsorted/14026ae50.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140301860.h"
#include "unsorted/14034cca0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1404a2750.h"
#include "unsorted/1404ed900.h"
#include "unsorted/140548e60.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405d7e90.h"
#include "unsorted/1405d7f00.h"
#include "unsorted/1406ee0b0.h"
#include "unsorted/1406ee160.h"
#include "unsorted/140761840.h"
#include "unsorted/140830720.h"
#include "unsorted/14085fbc0.h"
#include "unsorted/140936a60.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140c3de00.h"
#include "unsorted/140c45a50.h"
#include "unsorted/140c46310.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140e50f00.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/14116e5b0.h"
#include "unsorted/14116e7c0.h"
#include "unsorted/1411dd820.h"
#include "unsorted/141269f80.h"
#include "unsorted/1412753b0.h"
#include "unsorted/141602330.h"
#include "unsorted/141633eb0.h"
#include "unsorted/141b69e70.h"
#include "unsorted/141ffc0f0.h"
#include "unsorted/141ffc380.h"
#include "unsorted/141ffc3c0.h"
#include "unsorted/141ffc610.h"
#include "unsorted/1420ce770.h"
#include "unsorted/1422b3100.h"
#include "unsorted/142a777e0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143120c20.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144fa7490.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14509a710.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1452fa390.h"
#include "unsorted/1452fb540.h"
#include "unsorted/145307e30.h"
#include "unsorted/145309ff0.h"
#include "unsorted/145419390.h"
#include "unsorted/145421400.h"
#include "unsorted/1454432a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145791c60.h"
#include "unsorted/14586d520.h"
#include "unsorted/145884530.h"
#include "unsorted/145d2df30.h"
#include "unsorted/145d2dff0.h"

int8_t sub_1431217f0(struct s_1431217f0_0 *a1)
{
    uint32_t v1, v8;
    void *v2;
    uint64_t v3, v9;
    uint8_t v4, v10;
    struct s_1431217f0_32 *v5;
    uint16_t v6, v12;
    bool v7, v13;
    struct s_1431217f0_33 *v11;

    if (a1->f0x0_16 == 0xffff) {
        return 0;
    }
    if (a1->f0x4_16 == 0xffff) {
        return 0;
    }
    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = v5->f0x48_16 != 0;
            if (v1 >> 16 >= v6 || ((v6 != 0) | v7) == 0) {
                v4 = 0;
            } else {
                v4 = v5->f0x0_64 != 0;
            }
        }
    }
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff || (uint32_t)v9 > 4799) {
        v10 = 0;
        return v4 & v10;
    }
    v11 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v9 << 3) + 3120)));
    if (v11 != NULL) {
        v12 = v11->f0x8_16;
        v13 = v11->f0x48_16 != 0;
        if (v8 >> 16 >= v12 || ((v12 != 0) | v13) == 0) {
            v10 = 0;
            return v4 & v10;
        }
        v10 = v11->f0x0_64 != 0;
        return v4 & v10;
    }
    v10 = 0;
    return v4 & v10;
}

void sub_1431218c0(struct class_1463cd5f0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v8, v9, v12, v20, v21, v22, v23, v28, v33, v35, v37, v40, v47, v48, v57, v62, v64,
        v66, v69, v72, v82, v88, v90, v91;
    void *v2, *v27, *v42, *v43, *v45, *v49, *v50, *v51, *v55, *v56, *v71, *v84, *v86;
    uint64_t v3, v13, v16, v24, v26, v29, v36, v46, v54, v58, v65, v87;
    struct s_1431218c0_33 *v5;
    uint8_t v6, v18, v34, v41, v63, v70;
    struct s_1431218c0_34 *v7;
    struct s_1431218c0_35 *v10;
    struct s_1431218c0_32 *v11, *v17, *v19, *v73, *v74, *v89, *v92;
    bool v14;
    uint128_t v15, v75, v76, v77, v78;
    float v25, v52, v79, v80, v81, v83;
    struct s_1431218c0_39 *v30, *v59;
    struct s_1431218c0_38 *v31;
    uint16_t v32, v39, v61, v68;
    struct s_1431218c0_40 *v38;
    struct s_144eb5520_2 *v44, *v85;
    int32_t v53;
    struct s_1431218c0_41 *v60;
    struct s_1431218c0_42 *v67;
    struct s_1431218c0_36 *v93;
    struct s_1431218c0_37 *v94;
    uint64_t local_420;
    uint64_t local_418;
    uint64_t local_410;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[120];
    uint8_t local_338[47];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[176];
    uint8_t local_1f8[7];

    v1 = a6;
    v2 = (void *)a5;
    a1->f0x410_32 = 2;
    sub_140e51380(((struct s_14000e2a0_36 *)(local_1f8)));
    sub_14116e5b0(((struct s_14116e5b0_0 *)(local_3b8)));
    *(uint128_t *)local_3b8 = *(uint128_t *)a2;
    *(uint128_t *)&local_3b8[16] = *(uint128_t *)a3;
    *(uint32_u *)&local_3b8[52] = 0x43480000;
    *(uint64_u *)&local_3b8[56] = a4;
    *(uint32_u *)&local_3b8[64] = *(uint32_u *)v2;
    *(uint32_u *)&local_3b8[68] = v1;
    *(uint8_t *)&local_3b8[72] = 1;
    *(ptr_u *)&local_3b8[112] = ((char *)((void *)a1)) + 2592;
    if (((uint8_t)a4 & 1) != 0) {
        *(uint64_u *)&local_3b8[76] = 8;
    } else {
        *(uint8_t *)&local_3b8[84] = *(uint8_t *)&local_3b8[84] | 8;
    }
    v3 = a1->f0x408_64 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_1431218c0_33 *)sub_144e24670(v4);
    if (v5 == NULL) {
        v6 = 1;
        if (!((a4 >> 13) & 1)) goto L_b13;
    } else {
        if (v5->f0x3030_32 != 0) {
            v6 = 0;
            goto L_b13;
        }
        v6 = 1;
        if (!((a4 >> 13) & 1) || v5->f0x302c_32 != 0) goto L_b13;
    }
    v7 = (struct s_1431218c0_34 *)sub_144fe39f0(v4);
    if (v7 == NULL) {
        *(uint8_t *)&local_3b8[78] = *(uint8_t *)&local_3b8[78] | 0x80;
        v8 = 4124;
        *(uint32_u *)&local_3b8[64] = v8;
        v6 = 1;
    } else {
        if ((v7->f0x60_8 & 2) != 0) {
            v9 = 0x37ff;
        } else {
            *(uint8_t *)&local_3b8[78] = *(uint8_t *)&local_3b8[78] | 0x80;
            v9 = 4124;
        }
        *(uint32_u *)&local_3b8[64] = v9;
        v6 = 1;
    }
L_b13:
    if (((uint8_t)a4 & 0x10) == 0) {
        *(uint8_t *)&local_3b8[96] = *(uint8_t *)&local_3b8[96] | 4;
    }
    v10 = (struct s_1431218c0_35 *)sub_144fe39f0(*(uint32_u *)v3);
    if (v10 != NULL && (v10->f0x60_8 & 8) != 0) {
        *(uint128_t *)&local_3b8[32] = *(uint128_t *)(((char *)((void *)a1)) + 160);
    }
    sub_141634080(((struct s_141634080_0 *)(local_2a8)));
    if ((v6 & (uint8_t)sub_141270ce0(((struct s_14057bf40_0 *)(a1)))) == 0) {
        v11 = (struct s_1431218c0_32 *)a1->f0x408_64;
        VCALL(v11, 138)(v11, local_2b8, 0);
        if ((uint8_t)sub_1452fb540(local_2b8) != 0) {
            v12 = a1->f0x414_32;
            if (v12 > 11 || !(((uint32_t)3074 >> (v12 & 0x1f)) & 1)) {
                v13 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x9d8_8 == 1);
            } else {
                v14 = a1->f0x9d8_8 == 1;
                if ((v14 & (v12 == 11)) != 1) {
                    if ((v12 & 0xfffffffe) != 10) {
                        return;
                    }
                    v15 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v14 << 2));
                    *(uint128_t *)&local_3b8[16] = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_3b8[16]);
                    if (a1->f0xa24_32 == 0) {
                        sub_145791c60(a1, ((struct s_145791c60_1 *)(local_3b8)), ((struct s_145791c60_2 *)(local_2a8)));
                        v16 = a1->f0xa24_32;
                        sub_1431224f0(((struct s_1404a2750_0 *)(((char *)((void *)a1)) + 2600)), ((struct s_14005d3e0_0 *)(((char *)((void *)a1)) + v16 * 12 + 2600)), v16);
                    }
                    if ((uint8_t)sub_1402fad60(a1->f0x9e4_16) != 0 || a1->f0xa24_32 == 0) {
                        return;
                    }
                    v17 = (struct s_1431218c0_32 *)a1->f0x408_64;
                    v18 = a1->f0x9d8_8;
                    local_418 = (uint64_t)&a1->f0x9e4_16;
                    sub_141ffc380(v18, local_408, v17);
                    v19 = (struct s_1431218c0_32 *)a1->f0x408_64;
                    VCALL(v19, 142)(v19, &local_2c8, a1->f0x9d8_8 == 1);
                    local_3c8 = v_fsub32x4(*(uint128_t *)local_408, local_2c8);
                    v20 = a1->f0xa24_32;
                    v21 = a1->f0xb30_32;
                    if (v21 <= v20) {
                        v22 = a1->f0x418_32;
                        v23 = v21;
                        v24 = v20;
                        for (;;) {
                            if (v22 == 1) break;
                            if (a1->f0x420_8 != 0) break;
                            if (v23 != (uint32_t)v24) {
                                v25 = a1->f0xa30_f32;
                                v26 = (uint64_t)a1 + 2600 + (uint64_t)v23 * 12;
                                if (!(*(float_u *)(v26 + 8) > v25 + v25)) {
                                    v27 = *(ptr_u *)&g_14a9e88c0;
                                    v28 = *(uint32_u *)v26;
                                    v29 = (uint64_t)v28 & 0xffff;
                                    if (v29 == 0xffff) {
                                        v30 = NULL;
                                    } else if ((uint32_t)v29 > 4799) {
                                        v30 = NULL;
                                    } else {
                                        v31 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v27)) + (v29 << 3) + 3120)));
                                        if (v31 == NULL) {
                                            v30 = NULL;
                                        } else {
                                            v32 = v31->f0x8_16;
                                            v33 = v28 >> 16;
                                            v34 = v31->f0x48_16 != 0;
                                            if (v33 >= v32) {
                                                v30 = NULL;
                                            } else if (((v32 != 0) | v34) == 0) {
                                                v30 = NULL;
                                            } else {
                                                v30 = (struct s_1431218c0_39 *)((uint64_t)v33 * 52 + v31->f0x0_64);
                                            }
                                        }
                                    }
                                    v35 = *(uint32_u *)(v26 + 4);
                                    v36 = (uint64_t)v35 & 0xffff;
                                    if (v36 == 0xffff) {
                                        v37 = v24 - 1;
                                    } else if ((uint32_t)v36 > 4799) {
                                        v37 = v24 - 1;
                                    } else {
                                        v38 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v27)) + (v36 << 3) + 3120)));
                                        if (v38 == NULL) {
                                            v37 = v24 - 1;
                                        } else {
                                            v39 = v38->f0x8_16;
                                            v40 = v35 >> 16;
                                            v41 = v38->f0x48_16 != 0;
                                            if (v40 >= v39) {
                                                v37 = v24 - 1;
                                            } else if (((v39 != 0) | v41) == 0) {
                                                v37 = v24 - 1;
                                            } else if (v30 == NULL) {
                                                v37 = v24 - 1;
                                            } else {
                                                v42 = (void *)v38->f0x0_64;
                                                if (v42 == NULL) {
                                                    v37 = v24 - 1;
                                                } else {
                                                    if ((v22 & 0xfffffffe) != 10) {
                                                        v43 = ((char *)((void *)a1)) + 2848;
                                                        sub_141ffc3c0(((void *)(a1->f0x408_64)), v30->f0x14_32, *(uint32_u *)(((char *)(v42)) + (uint64_t)v40 * 52 + 20), v43);
                                                        sub_1412753b0(((struct s_14057bf40_0 *)(a1)), ((struct s_1400044d0_32 *)(v43)), ((struct s_1400044d0_32 *)(&local_3c8)));
                                                        v23 = a1->f0xb30_32;
                                                        v24 = a1->f0xa24_32;
                                                        break;
                                                    }
                                                    if (v22 == 10) {
                                                        v44 = ((struct s_14006a390_1 *)(((char *)(v42)) + (uint64_t)v40 * 52));
                                                        local_2d8 = *(uint128_t *)a2;
                                                        v45 = ((char *)((void *)v44)) + 20;
                                                        v46 = sub_14000bf60(v27, v30->f0x14_32, *(uint32_u *)v45, &local_2d8, 1, 0);
                                                        v47 = *(uint32_u *)v45;
                                                        sub_140ec4790(((void *)(*(uint64_u *)&g_14a9e88c0)), v30, v47, local_338);
                                                        sub_140c3de00(((struct s_1402f4050_0 *)(local_418)), v30->f0x14_32, v47, (uint16_t)(v30->f0x26_16 + *(uint16_u *)local_338), (uint8_t)v46);
                                                        if ((uint8_t)sub_141ffc0f0(((struct s_14057bf40_0 *)(a1)), v30, v44) == 0) {
                                                            sub_1402fc5d0(((struct s_14012eab0_0 *)(a1)));
                                                            return;
                                                        }
                                                        sub_145d2df30(((struct s_14057bf40_0 *)(a1)), v30, v44);
                                                        sub_1402fc5d0(((struct s_14012eab0_0 *)(a1)));
                                                        return;
                                                    }
                                                    v37 = v24 - 1;
                                                    v22 = 11;
                                                }
                                            }
                                        }
                                    }
                                    if (v23 >= v37) goto continue_b59;
                                    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 2480)));
                                    a1->f0x418_32 = 0;
                                    a1->f0x420_8 = 0;
                                    v23 = a1->f0xb30_32;
                                    v24 = a1->f0xa24_32;
                                    v22 = 0;
                                    goto continue_b59;
                                }
                            }
                            a1->f0xb30_32 = 0;
                            a1->f0x420_16 = 257;
                            a1->f0x418_32 = 11;
                            v23 = 0;
                            goto L_b64;
                        continue_b59:
                            v48 = v23 + 1;
                            a1->f0xb30_32 = v48;
                            if (v48 > (uint32_t)v24) {
                                v23 = v48;
                                break;
                            }
                            v23 = v48;
                        }
                    } else {
                        v23 = v21;
                        v24 = v20;
                    }
                    if (v23 > (uint32_t)v24) {
                        return;
                    }
                L_b64:
                    v49 = ((char *)((void *)a1)) + 2848;
                    v50 = ((char *)((void *)a1)) + 2600;
                    v51 = ((char *)((void *)a1)) + 2488;
                    local_420 = (uint64_t)v49;
                    do {
                        if (a1->f0x41c_32 == 1 || a1->f0x420_8 != 1) {
                            return;
                        }
                        if (a1->f0x421_8 != 1) {
                            if (v23 == (uint32_t)v24) {
                                return;
                            }
                        } else {
                            v52 = a1->f0x424_f32;
                            if (v23 == (uint32_t)v24) {
                                if (v52 == 3.4028235e38f) {
                                    return;
                                }
                            }
                            if (v23 != (uint32_t)v24) {
                                if (!(*(float_u *)(((char *)(v50)) + (uint64_t)v23 * 12 + 8) >= v52)) goto L_b76;
                            }
                            if ((uint8_t)sub_14586d520(((struct s_14057bf40_0 *)(a1))) == 0) {
                                v53 = a1->f0x428_32;
                                a1->f0xb30_32 = ~(v53 >> 31) & v53;
                                a1->f0x421_8 = 0;
                                sub_14126cd90(((struct s_14057bf40_0 *)(a1)));
                            } else {
                                a1->f0xb30_32 = 0;
                                sub_140c47c80(((struct s_1403fb050_0 *)(v51)));
                                a1->f0x41c_32 = 0;
                            }
                        }
                    L_b76:
                        v54 = a1->f0xb30_32;
                        v55 = *(ptr_u *)&g_14a9e88c0;
                        v56 = ((char *)(v50)) + v54 * 12;
                        v57 = *(uint32_u *)v56;
                        v58 = (uint64_t)v57 & 0xffff;
                        if (v58 == 0xffff) {
                            v59 = NULL;
                        } else if ((uint32_t)v58 > 4799) {
                            v59 = NULL;
                        } else {
                            v60 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v55)) + (v58 << 3) + 3120)));
                            if (v60 == NULL) {
                                v59 = NULL;
                            } else {
                                v61 = v60->f0x8_16;
                                v62 = v57 >> 16;
                                v63 = v60->f0x48_16 != 0;
                                if (v62 >= v61) {
                                    v59 = NULL;
                                } else if (((v61 != 0) | v63) == 0) {
                                    v59 = NULL;
                                } else {
                                    v59 = (struct s_1431218c0_39 *)((uint64_t)v62 * 52 + v60->f0x0_64);
                                }
                            }
                        }
                        v64 = *(uint32_u *)(((char *)(v56)) + 4);
                        v65 = (uint64_t)v64 & 0xffff;
                        if (v65 == 0xffff) {
                            v66 = a1->f0xa24_32;
                        } else if ((uint32_t)v65 > 4799) {
                            v66 = a1->f0xa24_32;
                        } else {
                            v67 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v55)) + (v65 << 3) + 3120)));
                            if (v67 == NULL) {
                                v66 = a1->f0xa24_32;
                            } else {
                                v68 = v67->f0x8_16;
                                v69 = v64 >> 16;
                                v70 = v67->f0x48_16 != 0;
                                if (v69 >= v68) {
                                    v66 = a1->f0xa24_32;
                                } else if (((v68 != 0) | v70) == 0) {
                                    v66 = a1->f0xa24_32;
                                } else if (v59 == NULL) {
                                    v66 = a1->f0xa24_32;
                                } else {
                                    v71 = (void *)v67->f0x0_64;
                                    if (v71 == NULL) {
                                        v66 = a1->f0xa24_32;
                                    } else {
                                        v72 = a1->f0x41c_32;
                                        if ((v72 & 0xfffffffe) != 10) {
                                            sub_141ffc3c0(((void *)(a1->f0x408_64)), v59->f0x14_32, *(uint32_u *)(((char *)(v71)) + (uint64_t)v69 * 52 + 20), ((void *)(local_420)));
                                            *(uint128_t *)local_338 = *(uint128_t *)v49;
                                            *(uint64_u *)&local_338[24] = 0x1ffff;
                                            *(uint64_u *)&local_338[32] = 0xbf800000;
                                            *(uint16_u *)&local_338[44] = 0;
                                            *(uint8_t *)&local_338[46] = 0;
                                            *(ptr_u *)&local_338[16] = local_408;
                                            *(uint32_u *)&local_338[40] = 0x3f800000;
                                            sub_141b69e70(((struct s_14057bf40_0 *)(a1)), ((struct s_141b69e70_1 *)(local_338)));
                                            return;
                                        }
                                        local_410 = (uint64_t)v71;
                                        if (v72 == 10) {
                                            local_3d8 = *(uint128_t *)local_420;
                                            v73 = (struct s_1431218c0_32 *)a1->f0x408_64;
                                            VCALL(v73, 138)(v73, local_2e8, 0, v68);
                                            if ((uint8_t)sub_1412730d0(local_2e8, &local_3d8) != 0) {
                                                if (a1->f0x421_8 == 1) {
                                                    v74 = (struct s_1431218c0_32 *)a1->f0x408_64;
                                                    VCALL(v74, 138)(v74, &local_3e8, 0);
                                                    v75 = v_fsub32x4(*(uint128_t *)v49, local_3e8);
                                                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                                                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                                    v79 = as_f32(rsqrtss((uint32_t)v78));
                                                    v80 = a1->f0x42c_f32;
                                                    v81 = f32_fma(1.5f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v78)), 0, 32) & insert128(v78, as_u32(f32_fma(f32_fma(-0.5f, v79 * v79 * as_f32((uint32_t)v78), 0.5f), v79, v79) * as_f32((uint32_t)v78)), 0, 32))), 7.5f);
                                                    if (v80 > v81) {
                                                        v82 = a1->f0xb30_32;
                                                        v83 = *(float_u *)(((char *)(v50)) + (uint64_t)v82 * 12 + 8);
                                                        if (!(a1->f0x424_f32 > v83)) goto L_b99;
                                                        a1->f0x424_f32 = f32_fma(v80 - v81, 5.0f, v83);
                                                        a1->f0x428_32 = v82;
                                                        goto L_b99;
                                                    }
                                                }
                                                v84 = *(ptr_u *)&g_14a9e88c0;
                                                v85 = (struct s_144eb5520_2 *)(local_410 + (uint64_t)v69 * 52);
                                                local_2f8 = *(uint128_t *)a2;
                                                v86 = ((char *)((void *)v85)) + 20;
                                                v87 = sub_14000bf60(v84, v59->f0x14_32, *(uint32_u *)v86, &local_2f8, 1, 0);
                                                v88 = *(uint32_u *)v86;
                                                sub_140ec4790(((void *)(*(uint64_u *)&g_14a9e88c0)), v59, v88, local_338);
                                                sub_140c3de00(((struct s_1402f4050_0 *)(local_418)), v59->f0x14_32, v88, (uint16_t)(v59->f0x26_16 + *(uint16_u *)local_338), (uint8_t)v87);
                                                if ((uint8_t)sub_141ffc0f0(((struct s_14057bf40_0 *)(a1)), v59, v85) == 0) {
                                                    sub_1402fc5d0(((struct s_14012eab0_0 *)(a1)));
                                                    return;
                                                }
                                                sub_145d2df30(((struct s_14057bf40_0 *)(a1)), v59, v85);
                                                sub_1402fc5d0(((struct s_14012eab0_0 *)(a1)));
                                                return;
                                            }
                                        }
                                        local_3f8 = *(uint128_t *)local_420;
                                        v89 = (struct s_1431218c0_32 *)a1->f0x408_64;
                                        VCALL(v89, 138)(v89, local_308, 0);
                                        if (((uint8_t)sub_1412730d0(local_308, &local_3f8) == 0 || a1->f0x41c_32 == 11) && a1->f0x421_8 == 0) {
                                            if ((uint8_t)sub_14586d520(((struct s_14057bf40_0 *)(a1))) != 0) {
                                                sub_140c47c80(((struct s_1403fb050_0 *)(v51)));
                                                a1->f0x41c_32 = 0;
                                                v23 = a1->f0xb30_32;
                                                goto continue_b101;
                                            }
                                        }
                                        v66 = a1->f0xa24_32;
                                        v54 = a1->f0xb30_32;
                                    }
                                }
                            }
                        }
                        if ((uint32_t)v54 < v66 - 1) {
                        L_b99:
                            sub_140c47c80(((struct s_1403fb050_0 *)(v51)));
                            a1->f0x41c_32 = 0;
                            v54 = a1->f0xb30_32;
                        }
                        v90 = (uint32_t)v54 + 1;
                        a1->f0xb30_32 = v90;
                        v23 = v90;
                    continue_b101:
                        v91 = a1->f0xa24_32;
                        v24 = v91;
                    } while (v23 <= v91);
                    return;
                }
                v13 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            }
            v92 = (struct s_1431218c0_32 *)a1->f0x408_64;
            VCALL(v92, 138)(v92, local_338, v13);
            sub_140378370(((struct s_1400016d0_33 *)(a1->f0x408_64)), local_408);
            *(float_u *)&local_338[8] = *(float_u *)&local_338[8] - *(float_u *)&local_408[8];
            *(uint128_t *)(((char *)((void *)a1)) + 2880) = *(uint128_t *)local_338;
            sub_145d2dff0(a1, local_338);
            return;
        }
    }
    if ((uint8_t)sub_14116e7c0(((struct s_14116e7c0_0 *)(local_3b8)), ((struct s_14000e2a0_36 *)(local_1f8))) == 0) {
        return;
    }
    v93 = (struct s_1431218c0_36 *)sub_144eb7050(local_1f8, 0);
    v94 = (struct s_1431218c0_37 *)sub_144eb7050(local_1f8, 1);
    sub_140c3de00(((struct s_1402f4050_0 *)(((char *)((void *)a1)) + 2532)), v93->f0x14_32, v94->f0x14_32, *(uint16_u *)&local_1f8[4], (uint8_t)(*(uint16_u *)local_1f8 == 0xffff ? 0 : (uint32_t)*(uint8_t *)&local_1f8[6]));
    if ((*(uint32_u *)&local_3b8[56] & 0x82) != 128) {
        return;
    }
    if ((uint8_t)sub_141ffc0f0(((struct s_14057bf40_0 *)(a1)), v93, v94) != 0) {
        sub_145d2df30(((struct s_14057bf40_0 *)(a1)), v93, v94);
    }
    return;
}

void sub_1431224f0(struct s_1431224f0_0 *a1, struct s_1431224f0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v12, v15, v24, v28, v33, v38, v46, v50, v54, v56, v57, v58, v63, v67, v69,
        v71, v75, v79, v81, v82, v89, v92, v94, v98, v100, v102, v109, v117, v119, v121, v125, v129, v132,
        v137;
    struct s_1431224f0_1 *v2, *v23, *v45, *v52, *v105, *v110, *v114, *v122;
    int64_t v3, v6, v13, v14, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v51, *v59, *v60, *v64, *v65, *v72, *v73, *v76, *v77, *v83, *v84, *v86, *v87,
        *v90, *v112, *v115, *v123, *v126, *v127, *v130, *v133, *v138;
    float v11, v26, v47, v48, v61, v70, v85, v95, v96, v106, v107, v111, v113, v136;
    uint32_t v49, v53, v55, v62, v66, v68, v74, v78, v80, v88, v91, v93, v97, v99, v101, v108, v116, v118,
        v120, v124, v128, v131;
    struct s_1431224f0_0 *v103, *v104, *v134, *v135, *v139, *v140;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(float_u *)(((char *)(v10)) + 8);
                    v12 = *(uint64_u *)v10;
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v13 * 12 + 8) >= *(float_u *)(((char *)((void *)a1)) + v14 * 24 + 32))) {
                                v13 = v15 + 2;
                            }
                            v16 = ((char *)((void *)a1)) + v13 * 12;
                            v17 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)(((char *)(v16)) + 8);
                            *(uint64_u *)v17 = *(uint64_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = ((char *)((void *)a1)) + v18 * 12;
                            v20 = ((char *)(v19)) + 8;
                            if (!(v11 >= *(float_u *)v20)) break;
                            v21 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)v20;
                            *(uint64_u *)v21 = *(uint64_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v22 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint64_u *)v22 = v12;
                    *(float_u *)(((char *)(v22)) + 8) = v11;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v23 = ((struct s_14005d3e0_0 *)(((char *)((void *)a2)) - 12));
                    v24 = v23->f0x0_64;
                    v25 = ((char *)((void *)a2)) - 4;
                    v26 = *(float_u *)v25;
                    v23->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v25 = a1->f0x8_32;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 2) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v31 * 12 + 8) >= *(float_u *)(((char *)((void *)a1)) + v32 * 24 + 32))) {
                                v31 = v33 + 2;
                            }
                            v34 = ((char *)((void *)a1)) + v31 * 12;
                            v35 = ((char *)((void *)a1)) + v32 * 12;
                            *(uint32_u *)(((char *)(v35)) + 8) = *(uint32_u *)(((char *)(v34)) + 8);
                            *(uint64_u *)v35 = *(uint64_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = ((char *)((void *)a1)) + v29 * 12;
                        v37 = ((char *)((void *)a1)) + v30 * 12;
                        *(uint32_u *)(((char *)(v37)) + 8) = *(uint32_u *)(((char *)(v36)) + 8);
                        *(uint64_u *)v37 = *(uint64_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b106;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = ((char *)((void *)a1)) + ((v39 + (v38 & 0xfffffffffffffffe)) << 2);
                        v41 = ((char *)(v40)) + 8;
                        if (!(v26 >= *(float_u *)v41)) break;
                        v42 = ((char *)((void *)a1)) + v31 * 12;
                        *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)v41;
                        *(uint64_u *)v42 = *(uint64_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b106:
                    v43 = ((char *)((void *)a1)) + v31 * 12;
                    *(uint64_u *)v43 = v24;
                    *(float_u *)(((char *)(v43)) + 8) = v26;
                    if (v27 <= 12) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = ((char *)((void *)a2)) - 12;
            v45 = ((struct s_14005d3e0_0 *)(((char *)((void *)a1)) + v3 * 12));
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 481) {
                v47 = v45->f0x8_f32;
                if (!(a1->f0x8_f32 >= v47)) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x8_32;
                    local_60 = v49;
                    v50 = v45->f0x0_64;
                    local_68 = v50;
                    v45->f0x8_32 = a1->f0x8_32;
                    v45->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v49;
                    a1->f0x0_64 = v50;
                    v48 = v45->f0x8_f32;
                }
                v51 = ((char *)((void *)a2)) - 4;
                if (!(v48 >= *(float_u *)v51)) {
                    v52 = v45;
                } else {
                    v53 = *(uint32_u *)v51;
                    local_60 = v53;
                    v54 = *(uint64_u *)v44;
                    local_68 = v54;
                    *(uint32_u *)v51 = v45->f0x8_32;
                    *(uint64_u *)v44 = v45->f0x0_64;
                    v45->f0x8_32 = v53;
                    v45->f0x0_64 = v54;
                    if (!(a1->f0x8_f32 >= v45->f0x8_f32)) {
                        v52 = v45;
                    } else {
                        v55 = v45->f0x8_32;
                        local_60 = v55;
                        v56 = v45->f0x0_64;
                        local_68 = v56;
                        v45->f0x8_32 = a1->f0x8_32;
                        v45->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v55;
                        a1->f0x0_64 = v56;
                        v52 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 12;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = ((char *)(v59)) + 8;
                v61 = *(float_u *)v60;
                if (a1->f0x8_f32 >= v61) {
                    v62 = *(uint32_u *)v60;
                    local_60 = v62;
                    v63 = *(uint64_u *)v59;
                    local_68 = v63;
                    *(uint32_u *)v60 = a1->f0x8_32;
                    *(uint64_u *)v59 = a1->f0x0_64;
                    a1->f0x8_32 = v62;
                    a1->f0x0_64 = v63;
                    v61 = *(float_u *)v60;
                }
                v64 = ((char *)((void *)a1)) + v57 * 24;
                v65 = ((char *)(v64)) + 8;
                if (v61 >= *(float_u *)v65) {
                    v66 = *(uint32_u *)v65;
                    local_60 = v66;
                    v67 = *(uint64_u *)v64;
                    local_68 = v67;
                    *(uint32_u *)v65 = *(uint32_u *)v60;
                    *(uint64_u *)v64 = *(uint64_u *)v59;
                    *(uint32_u *)v60 = v66;
                    *(uint64_u *)v59 = v67;
                    if (a1->f0x8_f32 >= *(float_u *)v60) {
                        v68 = *(uint32_u *)v60;
                        local_60 = v68;
                        v69 = *(uint64_u *)v59;
                        local_68 = v69;
                        *(uint32_u *)v60 = a1->f0x8_32;
                        *(uint64_u *)v59 = a1->f0x0_64;
                        a1->f0x8_32 = v68;
                        a1->f0x0_64 = v69;
                    }
                }
                v70 = v45->f0x8_f32;
                v71 = ((-v57 << 1) - v57) << 2;
                v72 = ((char *)((void *)v45)) + v71;
                v73 = ((char *)(v72)) + 8;
                if (*(float_u *)v73 >= v70) {
                    v74 = v45->f0x8_32;
                    local_60 = v74;
                    v75 = v45->f0x0_64;
                    local_68 = v75;
                    v45->f0x8_32 = *(uint32_u *)v73;
                    v45->f0x0_64 = *(uint64_u *)v72;
                    *(uint32_u *)v73 = v74;
                    *(uint64_u *)v72 = v75;
                    v70 = v45->f0x8_f32;
                }
                v76 = ((char *)((void *)v45)) + v58;
                v77 = ((char *)(v76)) + 8;
                if (v70 >= *(float_u *)v77) {
                    v78 = *(uint32_u *)v77;
                    local_60 = v78;
                    v79 = *(uint64_u *)v76;
                    local_68 = v79;
                    *(uint32_u *)v77 = v45->f0x8_32;
                    *(uint64_u *)v76 = v45->f0x0_64;
                    v45->f0x8_32 = v78;
                    v45->f0x0_64 = v79;
                    if (*(float_u *)v73 >= v45->f0x8_f32) {
                        v80 = v45->f0x8_32;
                        local_60 = v80;
                        v81 = v45->f0x0_64;
                        local_68 = v81;
                        v45->f0x8_32 = *(uint32_u *)v73;
                        v45->f0x0_64 = *(uint64_u *)v72;
                        *(uint32_u *)v73 = v80;
                        *(uint64_u *)v72 = v81;
                    }
                }
                v82 = v57 << 1;
                v83 = ((char *)(v44)) + v71;
                v84 = ((char *)(v83)) + 8;
                v85 = *(float_u *)v84;
                v86 = ((char *)(v44)) + (((-v82 << 1) - v82) << 2);
                v87 = ((char *)(v86)) + 8;
                if (*(float_u *)v87 >= v85) {
                    v88 = *(uint32_u *)v84;
                    local_60 = v88;
                    v89 = *(uint64_u *)v83;
                    local_68 = v89;
                    *(uint32_u *)v84 = *(uint32_u *)v87;
                    *(uint64_u *)v83 = *(uint64_u *)v86;
                    *(uint32_u *)v87 = v88;
                    *(uint64_u *)v86 = v89;
                    v85 = *(float_u *)v84;
                }
                v90 = ((char *)((void *)a2)) - 4;
                if (v85 >= *(float_u *)v90) {
                    v91 = *(uint32_u *)v90;
                    local_60 = v91;
                    v92 = *(uint64_u *)v44;
                    local_68 = v92;
                    *(uint32_u *)v90 = *(uint32_u *)v84;
                    *(uint64_u *)v44 = *(uint64_u *)v83;
                    *(uint32_u *)v84 = v91;
                    *(uint64_u *)v83 = v92;
                    if (*(float_u *)v87 >= *(float_u *)v84) {
                        v93 = *(uint32_u *)v84;
                        local_60 = v93;
                        v94 = *(uint64_u *)v83;
                        local_68 = v94;
                        *(uint32_u *)v84 = *(uint32_u *)v87;
                        *(uint64_u *)v83 = *(uint64_u *)v86;
                        *(uint32_u *)v87 = v93;
                        *(uint64_u *)v86 = v94;
                    }
                }
                v95 = v45->f0x8_f32;
                if (!(*(float_u *)v60 >= v95)) {
                    v96 = v95;
                } else {
                    v97 = v45->f0x8_32;
                    local_60 = v97;
                    v98 = v45->f0x0_64;
                    local_68 = v98;
                    v45->f0x8_32 = *(uint32_u *)v60;
                    v45->f0x0_64 = *(uint64_u *)v59;
                    *(uint32_u *)v60 = v97;
                    *(uint64_u *)v59 = v98;
                    v96 = v45->f0x8_f32;
                }
                if (!(v96 >= *(float_u *)v84)) {
                    v52 = v45;
                } else {
                    v99 = *(uint32_u *)v84;
                    local_60 = v99;
                    v100 = *(uint64_u *)v83;
                    local_68 = v100;
                    *(uint32_u *)v84 = v45->f0x8_32;
                    *(uint64_u *)v83 = v45->f0x0_64;
                    v45->f0x8_32 = v99;
                    v45->f0x0_64 = v100;
                    if (!(*(float_u *)v60 >= v45->f0x8_f32)) {
                        v52 = v45;
                    } else {
                        v101 = v45->f0x8_32;
                        local_60 = v101;
                        v102 = v45->f0x0_64;
                        local_68 = v102;
                        v45->f0x8_32 = *(uint32_u *)v60;
                        v45->f0x0_64 = *(uint64_u *)v59;
                        *(uint32_u *)v60 = v101;
                        *(uint64_u *)v59 = v102;
                        v52 = v45;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (!f32_unordered(*(float_u *)(((char *)((void *)v52)) - 4), v52->f0x8_f32)) break;
                v52 = ((struct s_14005d3e0_0 *)(((char *)((void *)v52)) - 12));
            }
            v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v45)) + 12));
            while ((uint64_t)v103 < (uint64_t)a2) {
                if (!f32_unordered(v103->f0x8_f32, v52->f0x8_f32)) break;
                v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v103)) + 12));
            }
            v104 = v103;
            v105 = v52;
            for (;;) {
                if ((uint64_t)v103 < (uint64_t)a2) {
                    v106 = v52->f0x8_f32;
                    v107 = v103->f0x8_f32;
                    if (!(v107 >= v106)) {
                        if (v106 >= v107) goto L_b42;
                        if (v103 != v104) {
                            v108 = v104->f0x8_32;
                            local_60 = v108;
                            v109 = v104->f0x0_64;
                            local_68 = v109;
                            v104->f0x8_32 = v103->f0x8_32;
                            v104->f0x0_64 = v103->f0x0_64;
                            v103->f0x8_32 = v108;
                            v103->f0x0_64 = v109;
                        }
                        v104 = ((struct s_1404a2750_0 *)(((char *)((void *)v104)) + 12));
                    }
                    v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v103)) + 12));
                    continue;
                }
            L_b42:
                if ((uint64_t)v105 <= (uint64_t)a1) {
                    v110 = v105;
                } else {
                    do {
                        v111 = v52->f0x8_f32;
                        v110 = ((struct s_14005d3e0_0 *)(((char *)((void *)v105)) - 12));
                        v112 = ((char *)((void *)v105)) - 4;
                        v113 = *(float_u *)v112;
                        if (!(v111 >= v113)) {
                            if (v113 >= v111) {
                                v110 = v105;
                                goto L_b52;
                            }
                            v114 = ((struct s_14005d3e0_0 *)(((char *)((void *)v52)) - 12));
                            if (v105 == v52) {
                                v52 = v114;
                            } else {
                                v115 = ((char *)((void *)v52)) - 4;
                                v116 = *(uint32_u *)v115;
                                local_60 = v116;
                                v117 = v114->f0x0_64;
                                local_68 = v117;
                                *(uint32_u *)v115 = *(uint32_u *)v112;
                                v114->f0x0_64 = v110->f0x0_64;
                                *(uint32_u *)v112 = v116;
                                v110->f0x0_64 = v117;
                                v52 = v114;
                            }
                        }
                        v105 = v110;
                    } while ((uint64_t)v105 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v103 == a2 && (void *)v110 == a1) break;
                if ((void *)v110 == a1) {
                    if (v104 != v103) {
                        v118 = v52->f0x8_32;
                        v119 = v52->f0x0_64;
                        v52->f0x8_32 = v104->f0x8_32;
                        v52->f0x0_64 = v104->f0x0_64;
                        v104->f0x8_32 = v118;
                        v104->f0x0_64 = v119;
                    }
                    v120 = v52->f0x8_32;
                    local_60 = v120;
                    v121 = v52->f0x0_64;
                    local_68 = v121;
                    v52->f0x8_32 = v103->f0x8_32;
                    v52->f0x0_64 = v103->f0x0_64;
                    v103->f0x8_32 = v120;
                    v103->f0x0_64 = v121;
                    v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v103)) + 12));
                    v52 = ((struct s_14005d3e0_0 *)(((char *)((void *)v52)) + 12));
                    v104 = ((struct s_1404a2750_0 *)(((char *)((void *)v104)) + 12));
                    v105 = v110;
                } else {
                    v105 = ((struct s_14005d3e0_0 *)(((char *)((void *)v110)) - 12));
                    if ((void *)v103 == a2) {
                        v122 = ((struct s_14005d3e0_0 *)(((char *)((void *)v52)) - 12));
                        if (v110 != v52) {
                            v123 = ((char *)((void *)v110)) - 4;
                            v124 = *(uint32_u *)v123;
                            v125 = v105->f0x0_64;
                            v126 = ((char *)((void *)v52)) - 4;
                            *(uint32_u *)v123 = *(uint32_u *)v126;
                            v105->f0x0_64 = v122->f0x0_64;
                            *(uint32_u *)v126 = v124;
                            v122->f0x0_64 = v125;
                        }
                        v127 = ((char *)((void *)v52)) - 4;
                        v128 = *(uint32_u *)v127;
                        local_60 = v128;
                        v129 = v122->f0x0_64;
                        local_68 = v129;
                        v130 = ((char *)((void *)v104)) - 4;
                        *(uint32_u *)v127 = *(uint32_u *)v130;
                        v104 = ((struct s_1404a2750_0 *)(((char *)((void *)v104)) - 12));
                        v122->f0x0_64 = v104->f0x0_64;
                        *(uint32_u *)v130 = v128;
                        v104->f0x0_64 = v129;
                        v52 = v122;
                    } else {
                        v131 = v103->f0x8_32;
                        local_60 = v131;
                        v132 = v103->f0x0_64;
                        local_68 = v132;
                        v133 = ((char *)((void *)v110)) - 4;
                        v103->f0x8_32 = *(uint32_u *)v133;
                        v103->f0x0_64 = v105->f0x0_64;
                        *(uint32_u *)v133 = v131;
                        v105->f0x0_64 = v132;
                        v103 = ((struct s_1404a2750_0 *)(((char *)((void *)v103)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v104)) {
                sub_1431224f0(v104, a2, a3);
                v2 = v52;
                a2 = v52;
                v104 = a1;
            } else {
                sub_1431224f0(a1, v52, a3);
                v2 = a2;
                a1 = v104;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v104;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_64 == a2) {
        return;
    }
    v134 = a1;
    v135 = ((struct s_1404a2750_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v136 = v134->f0x14_f32;
        v137 = v134->f0xc_64;
        if (a1->f0x8_f32 >= v136) {
            sub_140301860(a1, v135, ((char *)((void *)v134)) + 24);
            a1->f0x0_64 = v137;
            v138 = ((char *)((void *)a1)) + 8;
        } else {
            if (!(*(float_u *)(((char *)((void *)v135)) - 4) >= v136)) {
                v139 = v135;
            } else {
                v140 = v135;
                for (;;) {
                    v140->f0x8_32 = *(uint32_u *)(((char *)((void *)v140)) - 4);
                    v139 = ((struct s_1404a2750_0 *)(((char *)((void *)v140)) - 12));
                    v140->f0x0_64 = v139->f0x0_64;
                    if (*(float_u *)(((char *)((void *)v140)) - 16) >= v136) {
                        v140 = v139;
                    } else {
                        break;
                    }
                }
            }
            v139->f0x0_64 = v137;
            v138 = ((char *)((void *)v139)) + 8;
        }
        *(float_u *)v138 = v136;
        if ((void *)&v135->f0xc_64 != a2) {
            v134 = v135;
            v135 = ((struct s_1404a2750_0 *)(((char *)((void *)v135)) + 12));
        } else {
            break;
        }
    }
    return;
}

int32_t sub_143122ea0(struct class_1463cd620 *a1)
{
    struct s_142a77fc0_0 *v1;
    int64_t v2;
    uint64_t v3, v8, v11, v15, v20, v26, v38, v46, v56, v58, v59, v75, v82, v89;
    uint8_t v4, v5, v25, v42;
    uint32_t v6, v7, v12, v13, v16, v17, v18, v19, v24, v29, v33, v34, v36, v37, v41, v45, v49, v53, v62,
        v65, v66, v70, v73, v78, v81, v85, v87;
    void *v9, *v14, *v21, *v31, *v35, *v43, *v44, *v51, *v54, *v55, *v57, *v64, *v69, *v72, *v74, *v76,
        *v80;
    int32_t v10, v79, v88;
    struct s_143122ea0_34 *v22;
    uint16_t v23, v28, v40, v48, v61, v84;
    struct s_143122ea0_35 *v27;
    bool v30, v50, v63, v86;
    struct s_143122ea0_33 *v32;
    struct s_143122ea0_32 *v39;
    struct s_143122ea0_36 *v47;
    struct s_143122ea0_37 *v52;
    struct s_143122ea0_38 *v60;
    struct s_140589610_0 *v67;
    struct s_143122ea0_39 *v68;
    struct s_143122ea0_41 *v71;
    struct s_143122ea0_43 *v77;
    struct s_143122ea0_40 *v83;
    struct s_143122ea0_44 *v90;
    struct s_143122ea0_45 *v91;
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    if ((a1->f0x264_8 & 0x20) != 0) {
        return sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
    }
    sub_140936f40(local_a8);
    sub_140b84d70(local_a8, ((struct s_140b84d70_1 *)(&local_58)), 0);
    v1 = (struct s_142a77fc0_0 *)local_58;
    if (v1 != NULL) {
        v2 = sub_142a77f90(v1);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        a1->f0x2a5_8 = 0;
        if ((uint8_t)sub_142a77fc0(v1) != 0) {
            sub_145421400(((struct s_140b84d70_1 *)(local_a8)), v1);
            v3 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
            v4 = a1->f0x2a2_8;
            v5 = (uint8_t)v3 - 1;
            *(ptr_u *)&local_e0[8] = ((char *)((void *)a1)) + 208;
            v6 = v4 < v5 ? (uint32_t)v4 : (uint32_t)v5;
            a1->f0x2a2_8 = v6;
            v7 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 3) + 208);
            v8 = sub_144eb7050(((char *)((void *)a1)) + 208, v6);
            v9 = *(ptr_u *)&local_a8[8];
            *(uint64_u *)local_d0 = v8;
            v10 = *(uint32_u *)v9;
            if (v10 >= 1) {
                v11 = (uint32_t)v10;
                for (;;) {
                    v12 = v11 - 1;
                    sub_142a77e50(v9, local_e0, v12);
                    if (*(uint16_u *)local_e0 != 0xffff) break;
                    if (v12 + 1 <= 1) goto L_b90;
                    v11 = v12;
                }
                v13 = (uint32_t)v11 < 6 ? (uint32_t)v11 : 6;
                if ((uint32_t)v11 >= 2) {
                    sub_142a77e50(v9, local_e0, 0);
                    if (*(uint32_u *)local_e0 != v7) {
                        *(uint64_u *)&local_d0[8] = v8;
                        if (v13 == 2) goto L_b39;
                        v14 = *(ptr_u *)&g_14a9e88c0;
                        local_e4 = v13 - 2;
                        v15 = 0;
                        for (;;) {
                            v9 = *(ptr_u *)&local_a8[8];
                            v16 = v15 + 1;
                            sub_142a77e50(v9, local_e0, v16);
                            v17 = *(uint32_u *)local_e0;
                            if (v17 == v7) {
                                v18 = (uint32_t)v15 + 1;
                                v8 = *(uint64_u *)&local_d0[8];
                                break;
                            }
                            sub_142a77e50(v9, local_b8, (uint32_t)v15);
                            v19 = *(uint32_u *)local_b8;
                            if ((uint8_t)sub_1435ec760(v14, v19, v17) != 0) goto continue_b38;
                            v20 = (uint64_t)v19 & 0xffff;
                            if (v20 == 0xffff) {
                                v21 = NULL;
                            } else if ((uint32_t)v20 > 4799) {
                                v21 = NULL;
                            } else {
                                v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v14)) + (v20 << 3) + 3120)));
                                if (v22 == NULL) {
                                    v21 = NULL;
                                } else {
                                    v23 = v22->f0x8_16;
                                    v24 = v19 >> 16;
                                    v25 = v22->f0x48_16 != 0;
                                    if (v24 >= v23) {
                                        v21 = NULL;
                                    } else if (((v23 != 0) | v25) == 0) {
                                        v21 = NULL;
                                    } else {
                                        v21 = (void *)((uint64_t)v24 * 52 + v22->f0x0_64);
                                    }
                                }
                            }
                            v26 = (uint64_t)v17 & 0xffff;
                            if (v26 == 0xffff || (uint32_t)v26 > 4799) goto continue_b38;
                            v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v14)) + (v26 << 3) + 3120)));
                            if (v27 == NULL) goto continue_b38;
                            v28 = v27->f0x8_16;
                            v29 = v17 >> 16;
                            v30 = v27->f0x48_16 != 0;
                            if (v29 >= v28 || ((v28 != 0) | v30) == 0 || v21 == NULL) goto continue_b38;
                            v31 = (void *)v27->f0x0_64;
                            if (v31 != NULL) {
                                v32 = ((struct s_140050480_35 *)(((char *)(v31)) + (uint64_t)v29 * 52));
                                if ((uint8_t)sub_1435ec810(v14, ((struct s_140581910_39 *)(*(uint64_u *)&local_d0[8])), v21, v32) != 0) {
                                    v33 = v16;
                                    goto L_b57;
                                }
                            }
                        continue_b38:
                            v34 = (uint32_t)v15 + 1;
                            if (local_e4 == v34) goto L_b39;
                            v15 = v34;
                        }
                    } else {
                        v18 = 0;
                    }
                    v35 = *(ptr_u *)&g_14a9e88c0;
                    v36 = v18 + 1;
                    sub_142a77e50(v9, &local_7c, v36);
                    v37 = local_7c;
                    v38 = (uint64_t)v37 & 0xffff;
                    if (v38 != 0xffff && (uint32_t)v38 <= 4799) {
                        v39 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v35)) + (v38 << 3) + 3120)));
                        if (v39 != NULL) {
                            v40 = v39->f0x8_16;
                            v41 = v37 >> 16;
                            v42 = v39->f0x48_16 != 0;
                            if (v41 < v40 && ((v40 != 0) | v42) != 0) {
                                v32 = (struct s_143122ea0_33 *)((uint64_t)v41 * 52 + v39->f0x0_64);
                                *(uint64_u *)&local_d0[8] = v8;
                                if (v32 != NULL) {
                                    v33 = v36;
                                    goto L_b57;
                                }
                            }
                        }
                    }
                L_b39:
                    v43 = *(ptr_u *)&local_a8[8];
                    v44 = *(ptr_u *)&g_14a9e88c0;
                    sub_142a77e50(v43, &local_80, 0);
                    v45 = local_80;
                    v46 = (uint64_t)v45 & 0xffff;
                    if (v46 == 0xffff) goto L_b90;
                    if ((uint32_t)v46 > 4799) goto L_b90;
                    v47 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v44)) + (v46 << 3) + 3120)));
                    if (v47 == NULL) goto L_b90;
                    v48 = v47->f0x8_16;
                    v49 = v45 >> 16;
                    v50 = v47->f0x48_16 != 0;
                    if (v49 >= v48 || ((v48 != 0) | v50) == 0) goto L_b90;
                    v51 = (void *)v47->f0x0_64;
                    if (v51 == NULL) goto L_b90;
                    v52 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_e0[8]));
                    v53 = v52->f0x0_32;
                    v54 = ((char *)(v51)) + (uint64_t)v49 * 52;
                    v55 = ((char *)(v54)) + 20;
                    *(uint32_u *)local_e0 = v53;
                    v56 = sub_1435ec760(v44, v53, *(uint32_u *)v55);
                    sub_140e51440(v52);
                    *(ptr_u *)&local_d0[8] = v54;
                    if ((uint8_t)v56 == 0) {
                        a1->f0x2a2_8 = 0;
                        *(ptr_u *)local_d0 = v54;
                        sub_14509a710(v52, 0, v55);
                        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                        sub_142a77e50(v43, &local_88, 1);
                        a1->f0xd6_8 = (uint8_t)sub_140ec6200(v44, 0xffffffff, a1->f0xd0_32, local_88, 0xffffffff, ((uint64_t)(&local_78)), 1, 0);
                        a1->f0x1f0_32 = 0;
                        v57 = *(ptr_u *)&g_14a9e88c0;
                        sub_142a77e50(((void *)(*(uint64_u *)&local_a8[8])), &local_8c, 1);
                        v58 = local_8c;
                        v59 = v58 & 0xffff;
                        if (v59 == 0xffff) {
                            v32 = NULL;
                            v33 = 1;
                            goto L_b57;
                        }
                    } else {
                        a1->f0x2a2_8 = 1;
                        *(ptr_u *)local_d0 = v54;
                        sub_14509a710(v52, 0, local_e0);
                        sub_14509a710(v52, 1, v55);
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                        a1->f0xd6_8 = (uint8_t)sub_140ec6200(v44, 0xffffffff, a1->f0xd0_32, a1->f0xd8_32, 0xffffffff, ((uint64_t)(&local_68)), 1, 0);
                        a1->f0x1f0_32 = 0;
                        v57 = *(ptr_u *)&g_14a9e88c0;
                        sub_142a77e50(((void *)(*(uint64_u *)&local_a8[8])), &local_84, 1);
                        v58 = local_84;
                        v59 = v58 & 0xffff;
                        if (v59 == 0xffff) {
                            v32 = NULL;
                            v33 = 1;
                            goto L_b57;
                        }
                    }
                    if ((uint32_t)v59 > 4799) {
                        v32 = NULL;
                        v33 = 1;
                    } else {
                        v60 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v57)) + (v59 << 3) + 3120)));
                        if (v60 == NULL) {
                            v32 = NULL;
                            v33 = 1;
                        } else {
                            v61 = v60->f0x8_16;
                            v62 = (uint32_t)v58 >> 16;
                            v63 = v60->f0x48_16 != 0;
                            if (v62 >= v61) {
                                v32 = NULL;
                                v33 = 1;
                            } else if (((v61 != 0) | v63) == 0) {
                                v32 = NULL;
                                v33 = 1;
                            } else {
                                v32 = (struct s_143122ea0_33 *)((uint64_t)v62 * 52 + v60->f0x0_64);
                                v33 = 1;
                            }
                        }
                    }
                L_b57:
                    v64 = *(ptr_u *)&local_d0[8];
                    if (v32 != NULL && v32 != v64) {
                        v65 = a1->f0x2a2_8;
                        local_e4 = 0xffffffff;
                        v66 = v65 + 1;
                        do {
                            if (v66 == 35 || v32 == NULL) {
                                v67 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_e0[8]));
                            } else {
                                v68 = ((struct s_140050480_35 *)(*(ptr_u *)local_d0));
                                *(uint64_u *)local_e0 = 0;
                                v69 = *(ptr_u *)&g_14a9e88c0;
                                v70 = v32->f0x14_32;
                                if ((uint8_t)sub_1435ec760(v69, v68->f0x14_32, v70) == 0) {
                                    local_bc = 0xffffffff;
                                    if ((uint8_t)sub_14126f950(v69, ((struct s_1409def80_0 *)(v68)), ((struct s_1409de670_35 *)(v32)), ((uint64_t)(&local_bc))) == 0) {
                                        a1->f0x298_32 = 9;
                                    } else {
                                        v71 = ((struct s_14057eb70_54 *)(*(ptr_u *)local_d0));
                                        v72 = *(ptr_u *)&g_14a9e88c0;
                                        v73 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v72)) + ((uint64_t)v71->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v71->f0x26_16 + local_bc) << 5) + 4);
                                        v74 = *(ptr_u *)(((char *)(v72)) + ((uint64_t)(uint16_t)v73 << 3) + 3120);
                                        if (v74 != NULL) {
                                            v75 = *(uint64_u *)v74;
                                            *(uint64_u *)local_b8 = (uint64_t)(v73 >> 16) * 52 + v75;
                                            if (v75 != 0) {
                                                v2 = (int32_t)v66;
                                                v76 = (void *)(*(uint64_u *)&local_e0[8] + (v2 << 3));
                                                for (;;) {
                                                    v77 = ((struct s_140050480_35 *)(*(ptr_u *)local_b8));
                                                    if ((void *)v77 == v32) {
                                                        v78 = 0;
                                                        goto continue_b85;
                                                    }
                                                    if (local_e4 == -1) {
                                                        local_e4 = *(uint32_u *)v76 == v77->f0x14_32 ? 0xffffffff : v66;
                                                    }
                                                    v2 = sub_14509a710(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_e0[8])), v66, ((char *)((void *)v77)) + 20);
                                                    if (v66 == 34) {
                                                        v78 = 0;
                                                        v66 = 35;
                                                        goto continue_b85;
                                                    }
                                                    v2 = sub_1454432a0(v72, local_b8, local_d0, local_e0, 0);
                                                    v66 = v66 + 1;
                                                    if ((uint8_t)v2 == 0) {
                                                        v78 = 0;
                                                        goto continue_b85;
                                                    }
                                                    v76 = ((char *)(v76)) + 8;
                                                }
                                            }
                                        }
                                        a1->f0x298_32 = 6;
                                    }
                                    v2 = sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 8);
                                    v78 = 1;
                                    continue;
                                }
                                if (local_e4 == -1) {
                                    local_e4 = *(uint32_u *)(*(uint64_u *)&local_e0[8] + ((int64_t)(int32_t)v66 << 3)) == v70 ? 0xffffffff : v66;
                                }
                                v67 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_e0[8]));
                                sub_14509a710(v67, v66, ((char *)((void *)v32)) + 20);
                                v79 = v33 + 1;
                                if (v79 < (int32_t)v11) {
                                    v80 = *(ptr_u *)&local_a8[8];
                                    v66 = v66 + 1;
                                    *(ptr_u *)local_d0 = v32;
                                    sub_142a77e50(v80, &local_ac, (uint32_t)v79);
                                    v81 = local_ac;
                                    v82 = (uint64_t)v81 & 0xffff;
                                    if (v82 != 0xffff && (uint32_t)v82 <= 4799) {
                                        v83 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v69)) + (v82 << 3) + 3120)));
                                        if (v83 != NULL) {
                                            v84 = v83->f0x8_16;
                                            v85 = v81 >> 16;
                                            v86 = v83->f0x48_16 != 0;
                                            if (v85 >= v84 || ((v84 != 0) | v86) == 0) {
                                                v78 = 0;
                                                v32 = NULL;
                                                v33 = v79;
                                                v2 = v85;
                                                continue;
                                            }
                                            v78 = 0;
                                            v32 = (struct s_143122ea0_33 *)((uint64_t)v85 * 52 + v83->f0x0_64);
                                            v33 = v79;
                                            v2 = v85;
                                            continue;
                                        }
                                    }
                                    v78 = 0;
                                    v32 = NULL;
                                    v33 = v79;
                                    v2 = v81;
                                    continue;
                                }
                                a1->f0x2a5_8 = 1;
                            }
                            v87 = local_e4;
                            if (a1->f0xd0_32 != a1->f0xe0_32) {
                                v88 = v87;
                            } else {
                                sub_143120c20(v67);
                                v88 = v87 - 1;
                            }
                            sub_140589610(v67, 0);
                            if (v88 != -1) {
                                sub_1402f4cc0(v67, (uint32_t)((v88 > 1 ? v88 : 1) - 1), 0);
                            }
                            v89 = 7;
                            v2 = sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v89);
                            return v2;
                        continue_b85:;
                        } while (v78 == 0);
                        return v2;
                    }
                }
            }
        }
    }
L_b90:
    v90 = (struct s_143122ea0_44 *)sub_1450fb340(a1->f0x29c_32);
    if (v90 != NULL && v90->f0x30_8 == 2) {
        v91 = (struct s_143122ea0_45 *)sub_144eb3750(v90->f0x9c_32);
        if (v91 != NULL) {
            if ((uint8_t)sub_144da28f0(v91->f0x9c_32) != 0) {
                if ((uint8_t)sub_144fa7490() != 0) {
                    a1->f0x260_64 = (a1->f0x260_64 & 0xfffffffffbfffff7) | 8;
                    v89 = 0;
                    v2 = sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v89);
                    return v2;
                }
            }
        }
    }
    a1->f0x298_32 = 9;
    v89 = 8;
    v2 = sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v89);
    return v2;
}

struct s_143123810_0 *sub_143123810(struct s_143123810_0 *a1, struct s_143123810_1 *a2)
{
    v256_t v1;
    uint32_t v2, v8;
    void *v3, *v5;
    uint64_t v4, v6, v7, v9;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)a1 = v1;
    a1->f0x30_16 = a2->f0x30_16;
    *(uint128_u *)&a1->f0x38_32 = 0;
    v2 = a2->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x40_64;
        v4 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
        a1->f0x40_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        a1->f0x38_32 = v2;
        memcpy(v5, v3, v4);
        a1->f0x3c_32 = v2;
    }
    a1->f0x48_32 = a2->f0x48_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        a1->f0x4c_64 = 0;
    }
    a1->f0x4c_64 = a2->f0x4c_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        a1->f0x54_32 = 0;
    }
    a1->f0x54_32 = a2->f0x54_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x58_32 = a2->f0x58_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_64 = 16;
    v8 = a2->f0x70_32;
    if (v8 != 0) {
        if (v8 >= 17) {
            a1->f0x6c_32 = v8;
        }
        memcpy(((char *)((void *)a1)) + 116, ((char *)((void *)a2)) + 116, v8);
        a1->f0x70_32 = v8;
    }
    v9 = a2->f0x84_64;
    a1->f0x8a_64 = a2->f0x8a_64;
    a1->f0x84_64 = v9;
    return a1;
}

void sub_143123a10(struct s_143124450_0 *a1, void *a2, uint64_t a3, struct s_143124450_2 *a4, uint64_t a5)
{
    uint128_t xmm10;
    uint128_t xmm14;
    struct s_143123a10_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v15, v20, v25, v29, v34, v37, v42, v48, v50, v54, v61, v62, v87, v91,
        v92, v96, v107, v108, v115, v120, v122, v126;
    float v3, v33, v44, v47, v59, v60, v63;
    uint64_t v4, v9, v10, v12, v19, v21, v23, v24, v26, v35, v36, v38, v41, v43, v45, v46, v49, v51, v58,
        v68, v72, v73, v78, v79, v80, v86, v89, v90, v93, v99, v100, v104, v105, v106, v109, v111, v113,
        v114, v116, v123, v130;
    void *v8, *v17, *v18, *v22, *v31, *v32, *v39, *v56, *v57, *v88, *v98, *v112, *v128, *v129;
    struct s_143123a10_33 *v13;
    uint16_t v14, v28, v53, v95, v119, v125;
    uint8_t v16, v30, v55, v97, v121, v127;
    struct s_143123a10_34 *v27;
    uint128_t v40, v66, v67, v69, v70, v71, v76;
    struct s_143123a10_35 *v52;
    v256_t v64, v65, v74, v75, v77, v81, v82, v83, v84, v85;
    struct s_143123a10_36 *v94;
    int64_t v101, v102, v103;
    struct s_14085fbc0_0 *v110;
    struct s_144eb5520_1 *v117;
    struct s_143123a10_37 *v118;
    struct s_143123a10_38 *v124;
    uint8_t local_3b8[80];
    uint8_t local_368[256];
    uint8_t local_268[160];
    uint8_t local_1c8[176];

    v1 = (struct s_143123a10_32 *)a5;
    *(uint64_u *)&local_3b8[48] = a3;
    *(ptr_u *)&local_3b8[64] = a2;
    *(uint32_u *)&local_1c8[168] = 20;
    *(uint64_u *)local_1c8 = 20;
    *(uint64_u *)&local_3b8[72] = 20;
    *(uint64_u *)&local_368[248] = 20;
    *(uint64_u *)&local_368[160] = 20;
    *(ptr_u *)&local_3b8[56] = a1;
    if (v1 == NULL) {
        sub_143124450(a1, ((struct s_140001550_33 *)(local_1c8)), a4);
        v2 = *(uint32_u *)&local_1c8[4];
        v3 = 0.0f;
    } else if (v1->f0x30_8 != 2) {
        sub_143124450(a1, ((struct s_140001550_33 *)(local_1c8)), a4);
        v2 = *(uint32_u *)&local_1c8[4];
        v3 = 0.0f;
    } else {
        v4 = sub_144e24670(v1->f0x9c_32);
        if (v4 == 0) {
            sub_143124450(a1, ((struct s_140001550_33 *)(local_1c8)), a4);
            v2 = *(uint32_u *)&local_1c8[4];
            v3 = 0.0f;
        } else {
            sub_143124450(a1, ((struct s_140001550_33 *)(local_1c8)), a4);
            v5 = *(uint32_u *)&local_1c8[4];
            if (v5 == 0) {
                v3 = 0.0f;
                v6 = *(uint32_u *)&local_3b8[76];
                v7 = 0;
                goto L_b33;
            }
            v8 = *(ptr_u *)&g_14a9e88c0;
            v9 = 0;
            v3 = 0.0f;
            v10 = *(uint32_u *)&local_368[252];
            do {
                v11 = *(uint32_u *)(local_3b8 + (v9 << 3) + 508);
                v12 = (uint64_t)v11 & 0xffff;
                if (v12 == 0xffff || (uint32_t)v12 > 4799) goto continue_b14;
                v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v12 << 3) + 3120)));
                if (v13 == NULL) goto continue_b14;
                v14 = v13->f0x8_16;
                v15 = v11 >> 16;
                v16 = v13->f0x48_16 != 0;
                if (v15 >= v14 || ((v14 != 0) | v16) == 0) goto continue_b14;
                v17 = (void *)v13->f0x0_64;
                if (v17 == NULL) goto continue_b14;
                v18 = ((char *)(v17)) + (uint64_t)v15 * 52;
                v19 = sub_1431245a0(((struct s_140005030_32 *)(v4 + 4720)), ((struct s_140050480_35 *)(v18)));
                if ((uint32_t)v19 == -1) {
                    v19 = 0xffffffff;
                    v3 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v18)) + 45), *(float_u *)(g_1461633a0 + ((uint64_t)((uint64_t)v18 == *(uint64_u *)&local_3b8[48]) << 2)), v3);
                }
                v20 = v10 + 1;
                *(uint32_u *)&local_368[252] = v20;
                v21 = (uint64_t)local_3b8 + ((uint64_t)(uint32_t)v10 << 3);
                *(uint32_u *)(v21 + 336) = v9;
                *(uint32_u *)(v21 + 340) = v19;
                v10 = v20;
            continue_b14:
                v9 = v9 + 1;
            } while (v5 != v9);
            v2 = v5;
        }
    }
    if (v2 == 0) {
        v6 = *(uint32_u *)&local_3b8[76];
        v7 = 0;
    } else {
        v22 = *(ptr_u *)&g_14a9e88c0;
        v23 = 0;
        v6 = *(uint32_u *)&local_3b8[76];
        v7 = 0;
        do {
            v24 = (uint64_t)local_3b8 + (v23 << 3);
            v25 = *(uint32_u *)(v24 + 508);
            v26 = (uint64_t)v25 & 0xffff;
            if (v26 == 0xffff || (uint32_t)v26 > 4799) goto continue_b29;
            v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v22)) + (v26 << 3) + 3120)));
            if (v27 == NULL) goto continue_b29;
            v28 = v27->f0x8_16;
            v29 = v25 >> 16;
            v30 = v27->f0x48_16 != 0;
            if (v29 >= v28 || ((v28 != 0) | v30) == 0) goto continue_b29;
            v31 = (void *)v27->f0x0_64;
            if (v31 == NULL || *(uint32_u *)(v24 + 340) != -1) goto continue_b29;
            v32 = ((char *)(v31)) + (uint64_t)v29 * 52;
            v33 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v32)) + 45) * *(float_u *)(g_1461633a0 + ((uint64_t)((uint64_t)v32 == *(uint64_u *)&local_3b8[48]) << 2));
            if (!(v33 > 0.0f)) {
                *(uint32_u *)(local_3b8 + ((uint64_t)v7 << 2) + 672) = v23;
                v7 = v7 + 1;
            } else {
                v34 = v6 + 1;
                *(uint32_u *)&local_3b8[76] = v34;
                v35 = (uint64_t)local_3b8 + ((uint64_t)v6 << 3);
                *(uint32_u *)(v35 + 80) = v23;
                *(float_u *)(v35 + 84) = v33 * (1.0f / v3);
                v6 = v34;
            }
        continue_b29:
            v23 = v23 + 1;
        } while (v2 != v23);
    }
L_b33:
    v36 = v6;
    *(uint32_u *)&local_1c8[172] = v7;
    sub_1431245c0(local_368, local_3b8 + (v36 << 3) + 80, v36);
    v37 = *(uint32_u *)&local_3b8[76];
    if (v37 == 0) {
        v38 = 0;
    } else {
        v39 = *(ptr_u *)&g_14a9e88c0;
        v40 = v_eq32x4(xmm10, xmm10);
        v41 = *(uint64_u *)&g_146df5b88;
        v42 = v37;
        v38 = 0;
        do {
            v43 = v42;
            v41 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
            v44 = 0.0f;
            v45 = (uint64_t)local_368;
            v46 = v43 + (v42 == 0);
            do {
                v47 = v44 + *(float_u *)(v45 + 4);
                if (!(v47 >= (float)(int32_t)((uint32_t)v41 & 0x7fff) * 3.051851e-5f)) goto continue_b43;
                v48 = *(uint32_u *)v45;
                v49 = (uint32_t)v38 + 1;
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)v38 << 2) + 248) = v48;
                v50 = *(uint32_u *)(local_3b8 + ((uint64_t)v48 << 3) + 508);
                v51 = (uint64_t)v50 & 0xffff;
                if (v51 == 0xffff || (uint32_t)v51 > 4799) {
                    v38 = v49;
                    goto continue_b43;
                }
                v52 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v39)) + (v51 << 3) + 3120)));
                if (v52 == NULL) {
                    v38 = v49;
                    goto continue_b43;
                }
                v53 = v52->f0x8_16;
                v54 = v50 >> 16;
                v55 = v52->f0x48_16 != 0;
                if (v54 >= v53) {
                    v38 = v49;
                    goto continue_b43;
                }
                if (((v53 != 0) | v55) == 0) {
                    v38 = v49;
                    goto continue_b43;
                }
                v56 = (void *)v52->f0x0_64;
                if (v56 == NULL) {
                    v38 = v49;
                    goto continue_b43;
                }
                v57 = ((char *)(v56)) + (uint64_t)v54 * 52;
                v58 = v45 + 8;
                v59 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v57)) + 45) * *(float_u *)(g_1461633a0 + ((uint64_t)((uint64_t)v57 == *(uint64_u *)&local_3b8[48]) << 2));
                v60 = v3 - v59;
                v3 = v60;
                memmove(((void *)(v45)), ((void *)(v58)), ((uint64_t)(local_368 + (v43 << 3) - v58)));
                v61 = *(uint32_u *)&local_3b8[76];
                v62 = v61 - 1;
                *(uint32_u *)&local_3b8[76] = v62;
                if (v61 == 1 || !(v60 > 0.0f)) {
                    v42 = v62;
                    v38 = v49;
                    break;
                }
                v63 = v59 / v60;
                v64 = zext256_64((uint64_t)v62 - 1);
                v65 = v_shuffle64x4(v64, v64, 0, 0, 0, 0);
                v66 = trunc128_256(v65) ^ u128(0x8000000000000000, 0x8000000000000000);
                v67 = u128(0x1, 0x0);
                v68 = 0;
                v69 = u128(0x3, 0x2);
                v70 = u128(0x5, 0x4);
                v71 = u128(0x7, 0x6);
                do {
                    v72 = v_truncsats32to16x4(v_sgt64x2(v67 ^ u128(0x8000000000000000, 0x8000000000000000), v66));
                    v73 = v_truncsats32to16x4(v40 ^ (((uint128_t)v72 << 64) | v72));
                    if (((uint8_t)v73 & 1) != 0) {
                        *(float_u *)(local_3b8 + (v68 << 3) + 84) = v63;
                    }
                    if (((uint8_t)(v73 >> 16) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v68 << 3) + 92) = v63;
                    }
                    v74 = xor256(v65, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v75 = concat256_128(v69, v67);
                    v76 = v_truncsats32to16x8(zext256_128(insert128(xmm14, as_u32(v63), 0, 32)));
                    v77 = concat256_128(v76, v_truncsats32to16x8(v_sgt64x4(xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v74)));
                    v78 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 128) ^ v40);
                    if (((uint8_t)v78 & 1) != 0) {
                        *(float_u *)(local_3b8 + (v68 << 3) + 100) = v63;
                    }
                    if (((uint8_t)(v78 >> 16) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v68 << 3) + 108) = v63;
                    }
                    v79 = v_truncsats32to16x4(v_sgt64x2(v70 ^ u128(0x8000000000000000, 0x8000000000000000), v66));
                    v80 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ v40);
                    if (((uint8_t)(v80 >> 32) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v68 << 3) + 116) = v63;
                    }
                    if (((uint8_t)(v80 >> 48) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v68 << 3) + 124) = v63;
                    }
                    v81 = concat256_128(v71, v70);
                    v82 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v74);
                    v83 = concat256_128(v_truncsats32to16x8(v82), v76);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128) ^ v40) >> 32) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v68 << 3) + 132) = v63;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v40 ^ extract128_256(v_shuffle16x16(v82, v82, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(float_u *)(local_3b8 + (v68 << 3) + 140) = v63;
                    }
                    v68 = v68 + 8;
                    v84 = v_add64x4(v75, v256(0x8, 0x8, 0x8, 0x8));
                    v85 = v_add64x4(v81, v256(0x8, 0x8, 0x8, 0x8));
                    v67 = trunc128_256(v84);
                    v69 = extract128_256(v84, 128);
                    v70 = trunc128_256(v85);
                    v71 = extract128_256(v85, 128);
                } while ((((uint64_t)v62 + 7) & 0xfffffffffffffff8) != v68);
                v42 = v62;
                v38 = v49;
                break;
            continue_b43:
                v44 = v47;
                v45 = v45 + 8;
                v46 = v46 - 1;
            } while (v46 != 0);
        } while (v42 != 0);
        *(uint64_u *)&g_146df5b88 = v41;
    }
    v86 = *(uint32_u *)&local_368[252];
    sub_140586fe0(local_268, ((struct s_140005030_32 *)(local_3b8 + (v86 << 3) + 336)), v86);
    v87 = *(uint32_u *)&local_368[252];
    if (v87 != 0) {
        v88 = *(ptr_u *)&g_14a9e88c0;
        v89 = 0;
        do {
            v90 = (uint64_t)local_3b8 + (v89 << 3);
            v91 = *(uint32_u *)(v90 + 336);
            v92 = *(uint32_u *)(local_3b8 + ((uint64_t)v91 << 3) + 508);
            v93 = (uint64_t)v92 & 0xffff;
            if (v93 == 0xffff || (uint32_t)v93 > 4799) goto continue_b79;
            v94 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v88)) + (v93 << 3) + 3120)));
            if (v94 == NULL) goto continue_b79;
            v95 = v94->f0x8_16;
            v96 = v92 >> 16;
            v97 = v94->f0x48_16 != 0;
            if (v96 >= v95) goto continue_b79;
            if (((v95 != 0) | v97) == 0) goto continue_b79;
            v98 = (void *)v94->f0x0_64;
            if (v98 != NULL && *(uint8_t *)(((char *)(v98)) + (uint64_t)v96 * 52 + 45) != 0 && *(int32_u *)(v90 + 340) >= 0) {
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)v38 << 2) + 248) = v91;
                v38 = (uint32_t)v38 + 1;
            }
        continue_b79:
            v89 = v89 + 1;
        } while (v87 != v89);
    }
    *(uint32_u *)&local_368[164] = v38;
    if (v7 != 0) {
        v99 = *(uint64_u *)&g_146df5b88;
        v100 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
        v101 = (uint32_t)v100 & 0x7fff;
        v102 = (int32_t)v7;
        v103 = v101 / v102;
        if ((int32_t)v103 != v103) __trap("de");
        v104 = (uint32_t)(v101 % v102);
        v105 = (uint64_t)(uint32_t)v100 * 0x5cdcfaa7 + (v100 >> 32);
        *(uint64_u *)&g_146df5b88 = v105;
        if (((uint8_t)v105 & 0x10) != 0) {
            v106 = 0;
            do {
                v107 = (uint32_t)v106 + 1;
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)(v38 + v106) << 2) + 248) = *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)((int32_t)(v104 + v106) % (int32_t)v7) << 2) + 672);
                v106 = v107;
            } while (v7 != v107);
            v108 = (uint32_t)v38 + v107;
        } else {
            v109 = v7;
            for (;;) {
                v108 = (uint32_t)v38 + 1;
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)v38 << 2) + 248) = *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)((int32_t)(v104 + v109) % (int32_t)v7) << 2) + 672);
                if ((uint32_t)v109 != 1) {
                    v109 = (uint32_t)v109 - 1;
                    v38 = v108;
                } else {
                    break;
                }
            }
        }
        *(uint32_u *)&local_368[164] = v108;
        v38 = v108;
    }
    v110 = ((struct s_14012eab0_0 *)(*(ptr_u *)&local_3b8[64]));
    if ((uint32_t)v38 == 0) {
        return;
    }
    v111 = 0;
    v112 = *(ptr_u *)&g_14a9e88c0;
    do {
        v113 = (uint64_t)local_3b8 + ((uint64_t)*(uint32_u *)(local_3b8 + (v111 << 2) + 248) << 3);
        v114 = v113 + 504;
        v115 = *(uint32_u *)v114;
        v116 = (uint64_t)v115 & 0xffff;
        if (v116 == 0xffff) {
            v117 = NULL;
        } else if ((uint32_t)v116 > 4799) {
            v117 = NULL;
        } else {
            v118 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v112)) + (v116 << 3) + 3120)));
            if (v118 == NULL) {
                v117 = NULL;
            } else {
                v119 = v118->f0x8_16;
                v120 = v115 >> 16;
                v121 = v118->f0x48_16 != 0;
                if (v120 >= v119) {
                    v117 = NULL;
                } else if (((v119 != 0) | v121) == 0) {
                    v117 = NULL;
                } else {
                    v117 = (struct s_144eb5520_1 *)((uint64_t)v120 * 52 + v118->f0x0_64);
                }
            }
        }
        v122 = *(uint32_u *)(v113 + 508);
        v123 = (uint64_t)v122 & 0xffff;
        if (v123 == 0xffff || (uint32_t)v123 > 4799) goto continue_b106;
        v124 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v112)) + (v123 << 3) + 3120)));
        if (v124 == NULL) goto continue_b106;
        v125 = v124->f0x8_16;
        v126 = v122 >> 16;
        v127 = v124->f0x48_16 != 0;
        if (v126 >= v125) goto continue_b106;
        if (((v125 != 0) | v127) == 0 || v117 == NULL) goto continue_b106;
        v128 = (void *)v124->f0x0_64;
        if (v128 == NULL) goto continue_b106;
        v129 = ((char *)(v128)) + (uint64_t)v126 * 52;
        v130 = ((uint64_t)(sub_144eb5520(v112, v117, ((struct s_14006a390_1 *)(v129)))));
        if ((uint8_t)sub_14085fbc0(v110, 0, v117, ((struct s_14006a390_1 *)(v129)), v130, 0) != 0) {
            *(uint64_u *)*(uint64_u *)&local_3b8[56] = *(uint64_u *)v114;
            break;
        }
        v112 = *(ptr_u *)&g_14a9e88c0;
    continue_b106:
        v111 = v111 + 1;
    } while ((uint32_t)v38 != v111);
    return;
}

uint64_t sub_143124340(struct s_143124340_0 *a1, struct s_143124340_1 *a2, struct s_143124340_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v9, *v10, *v13, *v15, *v16, *v17;
    uint8_t v2, v12;
    uint64_t v4, v7;
    uint32_t v5, v8, v11, v14;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    if ((a3->f0x10_8 & 8) == 0) {
        return 0;
    }
    v2 = a3->f0x2c_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (int16_t)a3->f0x26_16;
    v5 = a1->f0x4_32;
    v6 = *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v4 + v7) << 5) + 4);
        v9 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v8 << 3) + 3120);
        if (v9 == NULL) goto continue_1431243d4;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_1431243d4;
        v11 = *(uint32_u *)(((char *)(v10)) + (uint64_t)(v8 >> 16) * 52 + 20);
        if (((v11 == v5) & (a2->f0x14_32 != v11)) == 1) {
            *(uint32_u *)a4 = v5;
            *(uint8_t *)v1 = 1;
            return v7;
        }
    continue_1431243d4:
        v7 = v7 + 1;
    } while (v2 != v7);
    v12 = a1->f0x8_8;
    v7 = 0;
    do {
        v13 = ((char *)(v6)) + ((uint64_t)(uint32_t)(v4 + v7) << 5);
        v14 = *(uint32_u *)(((char *)(v13)) + 4);
        v15 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v14 << 3) + 3120);
        if (v15 == NULL) goto continue_143124421;
        v16 = *(ptr_u *)v15;
        if (v16 == NULL || v12 != (uint8_t)(*(uint8_t *)(((char *)(v13)) + 27) == 0)) goto continue_143124421;
        v17 = ((char *)(v16)) + (uint64_t)(v14 >> 16) * 52;
        if ((*(uint8_t *)(((char *)(v17)) + 16) & 8) != 0) {
            *(uint32_u *)a4 = *(uint32_u *)(((char *)(v17)) + 20);
            return v7;
        }
    continue_143124421:
        v7 = v7 + 1;
    } while (v2 != v7);
    return 0;
}

uint64_t sub_143124450(struct s_143124450_0 *a1, struct s_143124450_1 *a2, struct s_143124450_2 *a3)
{
    void *v1, *v6, *v10, *v11, *v12;
    uint32_t v2, v5, v9, v13, v14, v16;
    struct s_143124450_2 *v3;
    uint8_t v4, v7;
    uint64_t v8, v15;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14a9e88c0;
    local_48 = (uint64_t)a3;
    v2 = 0;
    v3 = a3;
    for (;;) {
        if (v2 == 21) {
            return (uint64_t)v3;
        }
        v4 = v3->f0x2c_8;
        if (v4 == 0) {
            return (uint64_t)v3;
        }
        v5 = 0;
        v6 = NULL;
        v7 = v4;
        do {
            v8 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v5) << 5);
            if (a1->f0x8_8 != (uint8_t)(*(uint8_t *)(v8 + 27) == 0)) goto continue_b10;
            v9 = *(uint32_u *)(v8 + 4);
            v10 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v9 << 3) + 3120);
            if (v10 == NULL) goto continue_b10;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b10;
            v12 = ((char *)(v11)) + (uint64_t)(v9 >> 16) * 52;
            if ((*(uint8_t *)(((char *)(v12)) + 16) & 8) != 0) {
                if (v6 != NULL) {
                    return (uint64_t)v3;
                }
                v6 = v12;
            } else {
                v13 = a2->f0x4_32;
                v14 = v3->f0x14_32;
                v15 = ((uint64_t)*(uint32_u *)(((char *)(v12)) + 20) << 32) | v14;
                a2->f0x4_32 = v13 + 1;
                *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v13 << 3) + 8) = v15;
                v7 = v3->f0x2c_8;
            }
        continue_b10:
            v16 = v5 + 1;
            v5 = v16;
        } while (v5 < v7);
        if (v6 != NULL) {
            local_58 = (uint64_t)v6;
            local_50 = 0;
            v3 = (struct s_143124450_2 *)sub_1405814f0(v1, &local_58, &local_48, &local_50, ((uint64_t)(a3)), 0xffffffff);
            if ((uint8_t)(uint64_t)v3 != 0) goto continue_143124572;
        }
        return (uint64_t)v3;
    continue_143124572:
        v3 = (struct s_143124450_2 *)local_58;
        local_48 = (uint64_t)v3;
        if (v3 == a3) {
            return (uint64_t)v3;
        }
        v2 = v2 + 1;
    }
}

int32_t sub_1431245a0(struct s_140583470_0 *a1, struct s_1431245a0_1 *a2)
{
    if (a2 == NULL) {
        return 0xffffffff;
    }
    return sub_140583470(a1, a2->f0x14_32);
}

void sub_1431245c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v58, v61, v65, v67, v75, v89, v96, v152, v159;
    void *v2, *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v22, *v24, *v32, *v33, *v34, *v35,
        *v36, *v39, *v41, *v42, *v43, *v44, *v46, *v48, *v53, *v55, *v59, *v62, *v63, *v68, *v69, *v73,
        *v78, *v79, *v80, *v83, *v84, *v86, *v87, *v92, *v93, *v98, *v108, *v109, *v110, *v112, *v115,
        *v117, *v118, *v121, *v123, *v124, *v127, *v129, *v131, *v133, *v135, *v136, *v138, *v139, *v140,
        *v142, *v144, *v146, *v148, *v149, *v150, *v151, *v156, *v157, *v158, *v160, *v161;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    float v8, v19, v25, v40, v47, v49, v50, v51, v54, v60, v64, v70, v72, v74, v76, v81, v85, v88, v90,
        v94, v97, v99, v100, v102, v103, v105, v111, v113, v119, v120, v153, v155;
    uint32_t v9, v23, v52, v56, v57, v66, v71, v77, v82, v91, v95, v104, v106, v107, v114, v116, v122,
        v125, v126, v128, v130, v132, v134, v137, v141, v143, v145, v147, v154;
    bool v101;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)(a1)) + (v3 << 3);
                    v8 = *(float_u *)(((char *)(v7)) - 4);
                    v9 = *(uint32_u *)(((char *)(v7)) - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)(a1)) + (v11 << 4);
                            if (*(float_u *)(((char *)(v12)) + 20) > *(float_u *)(((char *)(v12)) + 12)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)(a1)) + (v10 << 3);
                            v14 = ((char *)(a1)) + (v11 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v13;
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)(a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)(a1)) + (v5 << 3);
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v15)) - 8);
                        *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v15)) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)(a1)) + (v17 << 3);
                            v19 = *(float_u *)(((char *)(v18)) + 4);
                            if (!(v19 > v8)) break;
                            v20 = ((char *)(a1)) + (v10 << 3);
                            *(uint32_u *)v20 = *(uint32_u *)v18;
                            *(float_u *)(((char *)(v20)) + 4) = v19;
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)(a1)) + (v10 << 3);
                    *(uint32_u *)v21 = v9;
                    *(float_u *)(((char *)(v21)) + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = ((char *)(a2)) - 8;
                    v23 = *(uint32_u *)v22;
                    v24 = ((char *)(a2)) - 4;
                    v25 = *(float_u *)v24;
                    *(uint32_u *)v22 = *(uint32_u *)a1;
                    *(uint32_u *)v24 = *(uint32_u *)(((char *)(a1)) + 4);
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)(a1)) + (v31 << 4);
                            if (*(float_u *)(((char *)(v32)) + 20) > *(float_u *)(((char *)(v32)) + 12)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)(a1)) + (v30 << 3);
                            v34 = ((char *)(a1)) + (v31 << 3);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)(a1)) + (v27 << 3);
                        v36 = ((char *)(a1)) + (v29 << 3);
                        *(uint32_u *)v36 = *(uint32_u *)(((char *)(v35)) - 8);
                        *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(((char *)(v35)) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b126;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)(a1)) + (v38 << 3);
                        v40 = *(float_u *)(((char *)(v39)) + 4);
                        if (!(v40 > v25)) break;
                        v41 = ((char *)(a1)) + (v30 << 3);
                        *(uint32_u *)v41 = *(uint32_u *)v39;
                        *(float_u *)(((char *)(v41)) + 4) = v40;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b126:
                    v42 = ((char *)(a1)) + (v30 << 3);
                    *(uint32_u *)v42 = v23;
                    *(float_u *)(((char *)(v42)) + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)(a2)) - 8;
            v44 = ((char *)(a1)) + (v3 << 3);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = ((char *)(v44)) + 4;
                v47 = *(float_u *)v46;
                v48 = ((char *)(a1)) + 4;
                v49 = *(float_u *)v48;
                if (!(v47 > v49)) {
                    v50 = v47;
                    v51 = v49;
                } else {
                    v52 = *(uint32_u *)v44;
                    *(uint32_u *)v44 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v52;
                    *(float_u *)v46 = v49;
                    *(float_u *)v48 = v47;
                    v50 = *(float_u *)v46;
                    v51 = v47;
                }
                v53 = ((char *)(a2)) - 4;
                v54 = *(float_u *)v53;
                if (!(v54 > v50)) {
                    v55 = v44;
                } else {
                    if (v43 != v44) {
                        v56 = *(uint32_u *)v43;
                        *(uint32_u *)v43 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v56;
                        *(float_u *)v53 = v50;
                        *(float_u *)v46 = v54;
                        v50 = v54;
                        v51 = *(float_u *)v48;
                    }
                    if (!(v50 > v51)) {
                        v55 = v44;
                    } else {
                        v57 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v57;
                        *(float_u *)v46 = v51;
                        *(float_u *)v48 = v50;
                        v55 = v44;
                    }
                }
            } else {
                v58 = v45 + 1;
                v59 = ((char *)(a1)) + 4;
                v60 = *(float_u *)v59;
                v61 = v58 & 0xfffffffffffffff8;
                v62 = ((char *)(a1)) + v61;
                v63 = ((char *)(v62)) + 4;
                v64 = *(float_u *)v63;
                v65 = v58 >> 3;
                if (v64 > v60) {
                    v66 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v66;
                    *(float_u *)v63 = v60;
                    *(float_u *)v59 = v64;
                    v64 = *(float_u *)v63;
                }
                v67 = v65 << 4;
                v68 = ((char *)(a1)) + v67;
                v69 = ((char *)(v68)) + 4;
                v70 = *(float_u *)v69;
                if (v70 > v64) {
                    v71 = *(uint32_u *)v68;
                    *(uint32_u *)v68 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v71;
                    *(float_u *)v69 = v64;
                    *(float_u *)v63 = v70;
                    v72 = *(float_u *)v59;
                    if (v70 > v72) {
                        *(uint32_u *)v62 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v71;
                        *(float_u *)v63 = v72;
                        *(float_u *)v59 = v70;
                    }
                }
                v73 = ((char *)(v44)) + 4;
                v74 = *(float_u *)v73;
                v75 = -v65;
                v76 = *(float_u *)(((char *)(v44)) - v61 + 4);
                if (v74 > v76) {
                    v77 = *(uint32_u *)v44;
                    v78 = ((char *)(v44)) + (v75 << 3);
                    *(uint32_u *)v44 = *(uint32_u *)v78;
                    *(uint32_u *)v78 = v77;
                    *(float_u *)v73 = v76;
                    *(float_u *)(((char *)(v78)) + 4) = v74;
                    v74 = *(float_u *)v73;
                }
                v79 = ((char *)(v44)) + v61;
                v80 = ((char *)(v79)) + 4;
                v81 = *(float_u *)v80;
                if (v81 > v74) {
                    v82 = *(uint32_u *)v79;
                    *(uint32_u *)v79 = *(uint32_u *)v44;
                    *(uint32_u *)v44 = v82;
                    *(float_u *)v80 = v74;
                    *(float_u *)v73 = v81;
                    v83 = ((char *)(v44)) + (v75 << 3);
                    v84 = ((char *)(v83)) + 4;
                    v85 = *(float_u *)v84;
                    if (v81 > v85) {
                        *(uint32_u *)v44 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v82;
                        *(float_u *)v73 = v85;
                        *(float_u *)v84 = v81;
                    }
                }
                v86 = ((char *)(v43)) + (v75 << 3);
                v87 = ((char *)(v86)) + 4;
                v88 = *(float_u *)v87;
                v89 = -(v65 << 1);
                v90 = *(float_u *)(((char *)(v43)) - v67 + 4);
                if (v88 > v90) {
                    v91 = *(uint32_u *)v86;
                    v92 = ((char *)(v43)) + (v89 << 3);
                    *(uint32_u *)v86 = *(uint32_u *)v92;
                    *(uint32_u *)v92 = v91;
                    *(float_u *)v87 = v90;
                    *(float_u *)(((char *)(v92)) + 4) = v88;
                    v88 = *(float_u *)v87;
                }
                v93 = ((char *)(a2)) - 4;
                v94 = *(float_u *)v93;
                if (v94 > v88) {
                    v95 = *(uint32_u *)v43;
                    *(uint32_u *)v43 = *(uint32_u *)v86;
                    *(uint32_u *)v86 = v95;
                    *(float_u *)v93 = v88;
                    *(float_u *)v87 = v94;
                    v96 = v89 << 3;
                    v97 = *(float_u *)(((char *)(a2)) + v96 - 4);
                    if (v94 > v97) {
                        v98 = ((char *)(v43)) + v96;
                        *(uint32_u *)v86 = *(uint32_u *)v98;
                        *(uint32_u *)v98 = v95;
                        *(float_u *)v87 = v97;
                        *(float_u *)(((char *)(v98)) + 4) = v94;
                    }
                }
                v99 = *(float_u *)v73;
                v100 = *(float_u *)v63;
                v101 = v65 == (uint64_t)v3;
                if (v101 || !(v99 > v100)) {
                    v102 = v99;
                    v103 = v100;
                } else {
                    v104 = *(uint32_u *)v44;
                    *(uint32_u *)v44 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v104;
                    *(float_u *)v73 = v100;
                    *(float_u *)v63 = v99;
                    v102 = *(float_u *)v73;
                    v103 = v99;
                }
                v105 = *(float_u *)v87;
                if (!(v105 > v102)) {
                    v55 = v44;
                } else {
                    if (v86 != v44) {
                        v106 = *(uint32_u *)v86;
                        *(uint32_u *)v86 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v106;
                        *(float_u *)v87 = v102;
                        *(float_u *)v73 = v105;
                        v102 = v105;
                        v103 = *(float_u *)v63;
                    }
                    if (v101) {
                        v55 = v44;
                    } else if (!(v102 > v103)) {
                        v55 = v44;
                    } else {
                        v107 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = *(uint32_u *)v62;
                        *(uint32_u *)v62 = v107;
                        *(float_u *)v73 = v103;
                        *(float_u *)v63 = v102;
                        v55 = v44;
                    }
                }
            }
            while ((uint64_t)v55 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)(v55)) - 4), *(float_u *)(((char *)(v55)) + 4))) break;
                v55 = ((char *)(v55)) - 8;
            }
            v108 = ((char *)(v44)) + 8;
            while ((uint64_t)v108 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(((char *)(v108)) + 4), *(float_u *)(((char *)(v55)) + 4))) break;
                v108 = ((char *)(v108)) + 8;
            }
            v109 = v108;
            v110 = v55;
            for (;;) {
                for (; (uint64_t)v109 < (uint64_t)a2; v109 = ((void *)((uint64_t)v109 + 8))) {
                    v111 = *(float_u *)(((char *)(v55)) + 4);
                    v112 = ((char *)(v109)) + 4;
                    v113 = *(float_u *)v112;
                    if (v111 > v113) continue;
                    if (v113 > v111) break;
                    if (v109 != v108) {
                        v114 = *(uint32_u *)v108;
                        *(uint32_u *)v108 = *(uint32_u *)v109;
                        *(uint32_u *)v109 = v114;
                        v115 = ((char *)(v108)) + 4;
                        v116 = *(uint32_u *)v115;
                        *(float_u *)v115 = v113;
                        *(uint32_u *)v112 = v116;
                    }
                    v108 = ((char *)(v108)) + 8;
                }
                if ((uint64_t)v110 <= (uint64_t)a1) {
                    v117 = v110;
                } else {
                    do {
                        v118 = ((char *)(v110)) - 4;
                        v119 = *(float_u *)v118;
                        v120 = *(float_u *)(((char *)(v55)) + 4);
                        if (!(v119 > v120)) {
                            if (v120 > v119) {
                                v117 = v110;
                                goto L_b62;
                            }
                            v121 = ((char *)(v55)) - 8;
                            if (v110 == v55) {
                                v55 = v121;
                            } else {
                                v122 = *(uint32_u *)v121;
                                v123 = ((char *)(v110)) - 8;
                                *(uint32_u *)v121 = *(uint32_u *)v123;
                                *(uint32_u *)v123 = v122;
                                v124 = ((char *)(v55)) - 4;
                                v125 = *(uint32_u *)v124;
                                *(float_u *)v124 = v119;
                                *(uint32_u *)v118 = v125;
                                v55 = v121;
                            }
                        }
                        v110 = ((char *)(v110)) - 8;
                    } while ((uint64_t)v110 > (uint64_t)a1);
                    v117 = v110;
                }
            L_b62:
                if (v109 == a2 && v117 == a1) break;
                if (v117 == a1) {
                    if (v108 != v109 && v55 != v108) {
                        v126 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = *(uint32_u *)v108;
                        *(uint32_u *)v108 = v126;
                        v127 = ((char *)(v55)) + 4;
                        v128 = *(uint32_u *)v127;
                        v129 = ((char *)(v108)) + 4;
                        *(uint32_u *)v127 = *(uint32_u *)v129;
                        *(uint32_u *)v129 = v128;
                    }
                    if (v55 != v109) {
                        v130 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = *(uint32_u *)v109;
                        *(uint32_u *)v109 = v130;
                        v131 = ((char *)(v55)) + 4;
                        v132 = *(uint32_u *)v131;
                        v133 = ((char *)(v109)) + 4;
                        *(uint32_u *)v131 = *(uint32_u *)v133;
                        *(uint32_u *)v133 = v132;
                    }
                    v108 = ((char *)(v108)) + 8;
                    v109 = ((char *)(v109)) + 8;
                    v55 = ((char *)(v55)) + 8;
                    v110 = v117;
                } else {
                    v110 = ((char *)(v117)) - 8;
                    if (v109 == a2) {
                        if (v117 != v55) {
                            v134 = *(uint32_u *)v110;
                            v135 = ((char *)(v55)) - 8;
                            *(uint32_u *)v110 = *(uint32_u *)v135;
                            *(uint32_u *)v135 = v134;
                            v136 = ((char *)(v117)) - 4;
                            v137 = *(uint32_u *)v136;
                            v138 = ((char *)(v55)) - 4;
                            *(uint32_u *)v136 = *(uint32_u *)v138;
                            *(uint32_u *)v138 = v137;
                        }
                        v139 = ((char *)(v55)) - 8;
                        v140 = ((char *)(v108)) - 8;
                        if (v55 == v108) {
                            v108 = v140;
                            v55 = v139;
                        } else {
                            v141 = *(uint32_u *)v139;
                            *(uint32_u *)v139 = *(uint32_u *)v140;
                            *(uint32_u *)v140 = v141;
                            v142 = ((char *)(v55)) - 4;
                            v143 = *(uint32_u *)v142;
                            v144 = ((char *)(v108)) - 4;
                            *(uint32_u *)v142 = *(uint32_u *)v144;
                            *(uint32_u *)v144 = v143;
                            v108 = v140;
                            v55 = v139;
                        }
                    } else {
                        if (v109 != v110) {
                            v145 = *(uint32_u *)v109;
                            *(uint32_u *)v109 = *(uint32_u *)v110;
                            *(uint32_u *)v110 = v145;
                            v146 = ((char *)(v109)) + 4;
                            v147 = *(uint32_u *)v146;
                            v148 = ((char *)(v117)) - 4;
                            *(uint32_u *)v146 = *(uint32_u *)v148;
                            *(uint32_u *)v148 = v147;
                        }
                        v109 = ((char *)(v109)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v55 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v108)) {
                sub_1431245c0(v108, a2, a3);
                v2 = v55;
                a2 = v55;
                v108 = a1;
            } else {
                sub_1431245c0(a1, v55, a3);
                v2 = a2;
                a1 = v108;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v108;
    }
    if (a1 == a2) {
        return;
    }
    v149 = ((char *)(a1)) + 8;
    if (v149 == a2) {
        return;
    }
    v150 = ((char *)(a1)) + 4;
    v151 = a1;
    v152 = 8;
    do {
        v153 = *(float_u *)(((char *)(v151)) + 12);
        v154 = *(uint32_u *)(((char *)(v151)) + 8);
        if (!(v153 > *(float_u *)v150)) {
            v155 = *(float_u *)(((char *)(v149)) - 4);
            if (!(v153 > v155)) {
                v156 = v149;
            } else {
                v157 = v149;
                do {
                    v156 = ((char *)(v157)) - 8;
                    *(uint32_u *)v157 = *(uint32_u *)v156;
                    *(float_u *)(((char *)(v157)) + 4) = v155;
                    v155 = *(float_u *)(((char *)(v157)) - 12);
                    v157 = v156;
                } while (v153 > v155);
            }
            *(uint32_u *)v156 = v154;
            v158 = ((char *)(v156)) + 4;
        } else {
            v159 = v152;
            do {
                v160 = ((char *)(a1)) + v159;
                *(uint32_u *)v160 = *(uint32_u *)(((char *)(v160)) - 8);
                *(uint32_u *)(((char *)(v160)) + 4) = *(uint32_u *)(((char *)(v160)) - 4);
                v159 = v159 - 8;
            } while (v159 != 0);
            *(uint32_u *)a1 = v154;
            v158 = v150;
        }
        *(float_u *)v158 = v153;
        v161 = ((char *)(v149)) + 8;
        v151 = v149;
        v149 = v161;
        v152 = v152 + 8;
    } while (v149 != a2);
    return;
}

void sub_143124de0(struct class_1463cd620 *a1, struct s_143124de0_1 *a2)
{
    uint32_t v1, v13, v17, v23, v28, v40, v41, v50, v59, v63, v67, v72;
    struct s_140830a10_0 *v2;
    struct s_143124de0_32 *v3;
    uint128_t v4;
    struct s_143124de0_33 *v5;
    int32_t v6, v8, v38, v51, v53, v61, v62, v75;
    void *v7, *v9, *v12, *v19, *v24, *v30, *v31, *v46, *v58, *v69;
    uint64_t v10, v11, v14, v22, v25, v34, v37, v55, v56, v57, v60, v68;
    struct s_143124de0_34 *v15;
    uint16_t v16, v27, v44, v71;
    uint8_t v18, v73;
    struct s_143124de0_35 *v20, *v47, *v64;
    struct s_1405d7e90_0 *v21;
    struct s_143124de0_36 *v26;
    bool v29, v45, v52;
    struct s_143124de0_37 *v32;
    float v33, v35, v36, v39, v42;
    struct s_143124de0_45 *v43;
    struct s_143124de0_46 *v48;
    struct s_143124de0_47 *v49;
    struct s_143124de0_43 *v54;
    struct s_1405d7e90_0 *v65;
    struct s_143124de0_41 *v66;
    struct s_143124de0_42 *v70;
    struct s_144eb5520_2 *v74;
    uint8_t local_1f8[64];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[24];

    if (a2->f0x8_8 != 1) {
        return;
    }
    if ((a1->f0x2a6_8 & 8) == 0 || (a1->f0x263_8 & 0x20) == 0) {
        return;
    }
    v1 = a1->f0x29c_32;
    *(ptr_u *)&local_1f8[48] = a2;
    v2 = (struct s_140830a10_0 *)sub_145884530(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143124de0_32 *)sub_140c45dd0(v2);
    if (v3 == NULL) {
        v4 = sub_1416023b0(v2);
    } else {
        v4 = v3->f0x2b0_32;
    }
    v5 = ((struct s_140057810_32 *)(*(ptr_u *)&local_1f8[48]));
    v6 = v5->f0xc_32;
    if (v6 < 3) {
        return;
    }
    v7 = (void *)v5->f0x0_64;
    v8 = 1;
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = (uint32_t)v6;
    do {
        v11 = v8;
        v12 = ((char *)(v7)) + (v11 << 2);
        v13 = *(uint32_u *)v12;
        v14 = (uint64_t)v13 & 0xffff;
        if (v14 != 0xffff) {
            if ((uint32_t)v14 <= 4799) {
                v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v14 << 3) + 3120)));
                if (v15 != NULL) {
                    v16 = v15->f0x8_16;
                    v17 = v13 >> 16;
                    v18 = v15->f0x48_16 != 0;
                    if (v17 < v16 && ((v16 != 0) | v18) != 0) {
                        v19 = (void *)v15->f0x0_64;
                        if (v19 != NULL) {
                            v20 = ((struct s_14006a390_1 *)(((char *)(v19)) + (uint64_t)v17 * 52));
                            if (v20->f0x2c_8 >= 3) {
                                v21 = (struct s_1405d7e90_0 *)sub_1405d7f00(v20->f0x14_32);
                                if (v21 != NULL) {
                                    v22 = ((uint64_t)(sub_1405d7e90(v21, *(uint32_u *)(((char *)(v12)) - 4))));
                                    v23 = *(uint32_u *)(v22 + ((uint64_t)((uint32_t)*(uint8_t *)(v22 + 18) ^ 1) << 2) + 8);
                                    v24 = ((char *)(v12)) + 4;
                                    if (v23 != *(uint32_u *)v24 && *(uint8_t *)(v22 + 19) == 0) {
                                        *(ptr_u *)local_1a8 = v20;
                                        v25 = (uint64_t)v23 & 0xffff;
                                        if (v25 == 0xffff || (uint32_t)v25 > 4799) {
                                            return;
                                        }
                                        v26 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v25 << 3) + 3120)));
                                        if (v26 == NULL) {
                                            return;
                                        }
                                        v27 = v26->f0x8_16;
                                        v28 = v23 >> 16;
                                        v29 = v26->f0x48_16 != 0;
                                        if (v28 >= v27 || ((v27 != 0) | v29) == 0) {
                                            return;
                                        }
                                        v30 = (void *)v26->f0x0_64;
                                        v31 = ((char *)(v30)) + (uint64_t)v28 * 52;
                                        local_1b8 = (uint64_t)v31;
                                        if (v30 == NULL) {
                                            return;
                                        }
                                        *(ptr_u *)&local_1f8[40] = v9;
                                        *(uint64_u *)&local_1a8[16] = v11 + 1;
                                        *(ptr_u *)&local_1a8[8] = v24;
                                        *(uint64_u *)&local_1f8[56] = (uint32_t)(v8 + 1);
                                        v32 = (struct s_143124de0_37 *)sub_144eb5520(v9, v20, ((struct s_14006a390_1 *)(v31)));
                                        local_1b0 = (uint64_t)v32;
                                        v33 = as_f32((uint32_t)v4) + 10.0f + (float)(int32_t)(uint32_t)v32->f0x1c_8;
                                        v34 = 0;
                                        v35 = 0.0f;
                                        for (;;) {
                                            do {
                                                if ((uint32_t)v34 <= 63) {
                                                    *(uint32_u *)(local_1f8 + ((uint64_t)(uint32_t)v34 << 2) + 112) = *(uint32_u *)(local_1b8 + 20);
                                                    v34 = (uint32_t)v34 + 1;
                                                }
                                                v36 = v35 + (float)(int32_t)(uint32_t)*(uint8_t *)(local_1b0 + 28);
                                                v35 = v36;
                                                if (!(v36 >= v33)) continue;
                                            L_14312513b:
                                                v37 = v34 << 1;
                                                v38 = *(uint64_u *)&local_1f8[56] + v37;
                                                if (v38 > 200) {
                                                    *(uint8_t *)(*(uint64_u *)&local_1f8[48] + 9) = 0;
                                                    if (*(int32_u *)&local_1f8[56] >= (int32_t)v10) {
                                                        v39 = 0.0f;
                                                    } else {
                                                        v40 = *(uint32_u *)*(uint64_u *)&local_1a8[8];
                                                        v41 = v40 >> 16;
                                                        v42 = 0.0f;
                                                        for (;;) {
                                                            if ((uint16_t)v40 > 4799) {
                                                                v39 = 0.0f;
                                                                break;
                                                            }
                                                            v43 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_1f8[40] + ((uint64_t)(uint16_t)v40 << 3) + 3120)));
                                                            if (v43 != NULL) {
                                                                v44 = v43->f0x8_16;
                                                                v45 = v43->f0x48_16 != 0;
                                                                if (v41 < v44 && ((v44 != 0) | v45) != 0) {
                                                                    v46 = (void *)v43->f0x0_64;
                                                                    if (v46 != NULL) {
                                                                        v47 = ((struct s_14006a390_1 *)(((char *)(v46)) + (uint64_t)v41 * 52));
                                                                        v48 = (struct s_143124de0_46 *)sub_144eb5520(((void *)(*(uint64_u *)&local_1f8[40])), v20, v47);
                                                                        if (v48 != NULL) goto continue_1431252c3;
                                                                    }
                                                                }
                                                            }
                                                            v39 = v42;
                                                            break;
                                                        continue_1431252c3:
                                                            v20 = v47;
                                                            v42 = v42 + (float)(int32_t)(uint32_t)v48->f0x1c_8;
                                                        }
                                                    }
                                                    v49 = ((struct s_140761840_46 *)(*(ptr_u *)&local_1f8[48]));
                                                    v50 = *(uint64_u *)&local_1f8[56];
                                                    v49->f0x10_f32 = v49->f0x10_f32 - v39;
                                                    v49->f0xc_32 = v50;
                                                    return;
                                                }
                                                v51 = v10 + (uint32_t)v37;
                                                v52 = v51 < 201;
                                                v53 = ~v8 + (uint32_t)v10 + (v52 ? 0 : 200 - v51);
                                                if (v53 >= 1) {
                                                    memmove(((char *)(v7)) + ((int64_t)v38 << 2), ((void *)(*(uint64_u *)&local_1a8[8])), (uint64_t)(uint32_t)v53 << 2);
                                                }
                                                v54 = ((struct s_143124de0_43 *)(*(ptr_u *)&local_1f8[48]));
                                                v55 = *(uint64_u *)&local_1a8[16];
                                                if ((int32_t)v34 >= 1) {
                                                    v56 = 0;
                                                    while ((int64_t)(v55 + v56) <= 199) {
                                                        v57 = v56 << 2;
                                                        *(uint32_u *)(((char *)(v7)) + (v55 << 2) + v57) = *(uint32_u *)(local_1f8 + v57 + 112);
                                                        v56 = v56 + 1;
                                                        if ((uint32_t)v34 == v56) break;
                                                    }
                                                    if ((uint32_t)v34 != 1) {
                                                        v58 = ((char *)(v7)) + ((int64_t)(int32_t)((uint32_t)*(uint64_u *)&local_1f8[56] + (uint32_t)v34) << 2);
                                                        v59 = (uint32_t)v34 - 2;
                                                        v60 = 0;
                                                        do {
                                                            *(uint32_u *)(((char *)(v58)) + (v60 << 2)) = *(uint32_u *)(local_1f8 + ((uint64_t)v59 << 2) + 112);
                                                            v60 = v60 + 1;
                                                            v59 = v59 - 1;
                                                        } while ((uint32_t)(v34 - 1) != v60);
                                                    }
                                                }
                                                v61 = (uint32_t)v37 + v8;
                                                v62 = v51 < 200 ? v51 : 200;
                                                *(uint32_u *)(((char *)(v7)) + ((int64_t)v61 << 2)) = *(uint32_u *)v12;
                                                v54->f0x10_f32 = f32_fma(2.0f, v36, v54->f0x10_f32);
                                                v54->f0xc_32 = v62;
                                                if (!v52) {
                                                    v54->f0x9_8 = 0;
                                                }
                                                v63 = v61;
                                                v10 = (uint32_t)v62;
                                                v9 = *(ptr_u *)&local_1f8[40];
                                                goto continue_b20;
                                            } while ((uint8_t)sub_1454432a0(((void *)(*(uint64_u *)&local_1f8[40])), &local_1b8, local_1a8, &local_1b0, ((uint64_t)(v20))) != 0);
                                            v64 = (struct s_143124de0_35 *)local_1b8;
                                            if (v64->f0x2c_8 < 3) goto L_14312513b;
                                            v65 = (struct s_1405d7e90_0 *)sub_1405d7f00(v64->f0x14_32);
                                            v66 = (struct s_143124de0_41 *)sub_1405d7e90(v65, *(uint32_u *)(*(uint64_u *)local_1a8 + 20));
                                            v67 = *(uint32_u *)(((char *)((void *)v66)) + ((uint64_t)((uint32_t)v66->f0x12_8 ^ 1) << 2) + 8);
                                            *(ptr_u *)local_1a8 = v64;
                                            v68 = (uint64_t)v67 & 0xffff;
                                            if (v68 != 0xffff) {
                                                v69 = *(ptr_u *)&local_1f8[40];
                                                if ((uint32_t)v68 <= 4799) {
                                                    v70 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v69)) + (v68 << 3) + 3120)));
                                                    if (v70 != NULL) {
                                                        v71 = v70->f0x8_16;
                                                        v72 = v67 >> 16;
                                                        v73 = v70->f0x48_16 != 0;
                                                        if (v72 < v71) {
                                                            if (((v71 != 0) | v73) == 0) {
                                                                v74 = NULL;
                                                                goto continue_b43;
                                                            }
                                                            v74 = (struct s_144eb5520_2 *)((uint64_t)v72 * 52 + v70->f0x0_64);
                                                            goto continue_b43;
                                                        }
                                                    }
                                                }
                                            } else {
                                                v69 = *(ptr_u *)&local_1f8[40];
                                            }
                                            v74 = NULL;
                                        continue_b43:
                                            local_1b8 = (uint64_t)v74;
                                            local_1b0 = ((uint64_t)(sub_144eb5520(v69, v64, v74)));
                                            v20 = v64;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v63 = v8;
    continue_b20:
        v75 = v63 + 1;
        v8 = v75;
    } while (v8 < (int32_t)(v10 - 1));
    return;
}

int16_t sub_143125310(struct class_1463cd620 *a1, int32_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint16_t local_1e;
    uint32_t local_1c;

    local_1e = 0xffff;
    if ((uint8_t)sub_1405813a0(a1, (uint32_t)a2, &local_1e, a3) == 0) {
        v1 = ((char *)((void *)a1)) + ((int64_t)a2 << 3);
        v2 = *(uint32_u *)(((char *)(v1)) + 200);
        sub_1431197a0(&local_1c, v2, *(uint32_u *)(((char *)(v1)) + 192), 1);
        v3 = local_1c;
        *(uint32_u *)a3 = v3;
        if ((uint16_t)v3 != 0xffff) {
            sub_140c46310(((void *)(*(uint64_u *)&g_14a9e88c0)), v2, v3, &local_1e);
        }
    }
    return local_1e;
}

void sub_143125390(struct s_143125390_0 *a1, void *a2, struct s_143125390_2 *a3, struct s_143125390_3 *a4, uint64_t a5)
{
    void *v1, *v24, *v25;
    struct s_143125390_32 *v2;
    uint8_t v3, v4, v17, v23, v36;
    uint32_t v5, v6, v11, v16, v18, v22, v31, v35;
    uint64_t v7, v9, v10, v12, v19, v26, v28, v30, v32;
    float v8, v29, v49;
    struct s_143125390_34 *v13;
    struct s_143125390_33 *v14;
    uint16_t v15, v21, v34;
    struct s_143125390_35 *v20;
    struct s_143125390_36 *v27;
    struct s_143125390_38 *v33;
    uint128_t v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint8_t local_1d8[88];
    uint8_t local_180[8];
    uint8_t local_16c[148];

    v1 = *(ptr_u *)&g_14a9e88c0;
    *(ptr_u *)&local_1d8[80] = a2;
    v2 = (struct s_143125390_32 *)sub_144eb5520(v1, a3, a4);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x1b_8 == 0;
    }
    a1->f0x8_8 = v3;
    *(ptr_u *)&local_1d8[72] = a3;
    if (a3 == NULL) {
        v4 = 0;
    } else if (a4 == NULL) {
        v4 = 0;
    } else if ((a3->f0x10_32 & 8) == 0) {
        v4 = 0;
    } else {
        v4 = (a4->f0x10_8 & 8) >> 3;
    }
    *(ptr_u *)&local_1d8[56] = a1;
    *(uint64_u *)local_180 = 20;
    sub_143124450(a1, ((struct s_140001550_33 *)(local_180)), a4);
    v5 = *(uint32_u *)&local_180[4];
    if (v5 == 0) {
        return;
    }
    if (v4 != 0) {
        v6 = 0;
    } else {
        v6 = 0x41a00000;
    }
    *(ptr_u *)&local_1d8[64] = ((char *)((void *)local_1d8)) + ((uint64_t)(v5 - 1) << 3) + 100;
    v7 = 0;
    v8 = 3.4028235e38f;
    do {
        v9 = (uint64_t)local_1d8 + (v7 << 3);
        v10 = v9 + 96;
        v11 = *(uint32_u *)v10;
        v12 = (uint64_t)v11 & 0xffff;
        if (v12 == 0xffff) {
            v13 = NULL;
        } else if ((uint32_t)v12 > 4799) {
            v13 = NULL;
        } else {
            v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v12 << 3) + 3120)));
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v15 = v14->f0x8_16;
                v16 = v11 >> 16;
                v17 = v14->f0x48_16 != 0;
                if (v16 >= v15) {
                    v13 = NULL;
                } else if (((v15 != 0) | v17) == 0) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_143125390_34 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                }
            }
        }
        v18 = *(uint32_u *)(v9 + 100);
        v19 = (uint64_t)v18 & 0xffff;
        if (v19 != 0xffff) {
            if ((uint32_t)v19 <= 4799) {
                v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v19 << 3) + 3120)));
                if (v20 != NULL) {
                    v21 = v20->f0x8_16;
                    v22 = v18 >> 16;
                    v23 = v20->f0x48_16 != 0;
                    if (v22 < v21 && ((v21 != 0) | v23) != 0 && v13 != NULL) {
                        v24 = (void *)v20->f0x0_64;
                        if (v24 != NULL) {
                            v25 = ((char *)(v24)) + (uint64_t)v22 * 52;
                            v26 = ((uint64_t)(sub_144eb5520(v1, v13, ((struct s_14006a390_1 *)(v25)))));
                            v27 = ((struct s_140581910_42 *)(*(ptr_u *)&local_1d8[80]));
                            v28 = sub_140586340(v27->f0x260_64, (uint16_t)v27->f0x27c_32, 0, v13, ((uint64_t)(v25)), v26);
                            v1 = *(ptr_u *)&g_14a9e88c0;
                            if ((uint8_t)v28 != 0) {
                                if ((void *)v13 == a4) {
                                    v29 = as_f32(v6);
                                } else {
                                    v29 = 0.0f;
                                }
                                if (v13->f0x2b_8 <= 4) {
                                    if (*(uint8_t *)(((char *)(v25)) + 43) >= 5) {
                                        v29 = 30.0f + v29;
                                    }
                                }
                                if ((a4->f0x31_8 & 1) != 0) {
                                    if ((v4 | (v5 == 1)) != 0) {
                                        v30 = *(uint64_u *)&local_1d8[72];
                                    } else {
                                        v31 = *(uint32_u *)(*(uint8_t *)(*(uint64_u *)&local_1d8[56] + 8) != 0 ? *(uint64_u *)&local_1d8[64] : (uint64_t)local_16c);
                                        v32 = (uint64_t)v31 & 0xffff;
                                        if (v32 == 0xffff) {
                                            v30 = 0;
                                        } else if ((uint32_t)v32 > 4799) {
                                            v30 = 0;
                                        } else {
                                            v33 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v32 << 3) + 3120)));
                                            if (v33 == NULL) {
                                                v30 = 0;
                                            } else {
                                                v34 = v33->f0x8_16;
                                                v35 = v31 >> 16;
                                                v36 = v33->f0x48_16 != 0;
                                                if (v35 >= v34) {
                                                    v30 = 0;
                                                } else if (((v34 != 0) | v36) == 0) {
                                                    v30 = 0;
                                                } else {
                                                    v30 = (uint64_t)v35 * 52 + v33->f0x0_64;
                                                }
                                            }
                                        }
                                    }
                                    if (v30 != (uint64_t)v25) {
                                        v29 = v29 + 20.0f;
                                    }
                                }
                                v37 = *(uint128_u *)v13;
                                v38 = v_fsub32x4(*(uint128_u *)v25, v37);
                                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                v42 = rsqrtps(v41);
                                v43 = v_fsub32x4(*(uint128_t *)a5, v37);
                                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v47 = rsqrtps(v46);
                                v48 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), 0x3f800000), v_fcmp_olt32x4(0, v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38));
                                v49 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))), 10.0f, v29);
                                if (v8 > v49) {
                                    *(uint64_u *)*(uint64_u *)&local_1d8[56] = *(uint64_u *)v10;
                                    v8 = v49;
                                    goto continue_b46;
                                }
                            }
                        }
                    }
                }
            }
        }
    continue_b46:
        v7 = v7 + 1;
    } while (v5 != v7);
    return;
}

void sub_1431257d0(uint64_t a1, struct s_143125ce0_0 *a2, void *a3)
{
    struct s_143125ce0_1 *v1, *v6;
    int64_t v2, v3;
    struct s_1431257d0_32 *v4, *v12, *v14, *v20, *v28, *v36, *v38;
    struct s_143125ce0_0 *v5;
    uint64_t v7, v8, v9, v11;
    void *v10;
    uint8_t v13, v15, v17, v18, v21, v22, v23, v24, v29, v30, v31, v32;
    struct s_1431257d0_33 *v16, *v19;
    bool v25, v33;
    float v26, v27, v34, v35;
    struct s_1431257d0_34 *v37;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[176];
    uint8_t local_98[88];

    v1 = ((struct s_14058b8b0_0 *)(((char *)(a3)) - 256));
    local_150 = a1;
    v2 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 9;
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 8;
    v4 = ((struct s_14058b8b0_0 *)(((char *)((void *)a2)) + (v2 << 8)));
    if (v3 < 41) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = (uint64_t)(v3 + 1) >> 3;
        v8 = v7 << 8;
        v9 = v7 << 9;
        v10 = ((char *)((void *)a2)) + v8;
        local_158 = (uint64_t)v10;
        sub_143125ce0(a2, ((struct s_14058b8b0_0 *)(v10)), ((struct s_14058b8b0_0 *)(((char *)((void *)a2)) + v9)));
        sub_143125ce0(((struct s_14058b8b0_0 *)(((char *)((void *)v4)) - v8)), v4, ((struct s_14058b8b0_0 *)(((char *)((void *)v4)) + v8)));
        v6 = ((struct s_14058b8b0_0 *)(((char *)((void *)v1)) - v8));
        sub_143125ce0(((struct s_14058b8b0_0 *)(((char *)((void *)v1)) - v9)), v6, v1);
        v5 = (struct s_143125ce0_0 *)local_158;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_143125ce0)(v5, v4, v6,   &v11);
    if (v2 < 1) {
        v12 = v4;
    } else {
        v12 = v4;
        v13 = v4->f0x0_8;
        for (;;) {
            v14 = ((struct s_14058b8b0_0 *)(((char *)((void *)v12)) - 256));
            v15 = v14->f0x0_8;
            v11 = (v11 & 0xffffffffffffff00) | v15;
            if (v15 != v13) {
                if (v15 != 0 || (v13 & 1) != 0) break;
            } else {
                if (*(uint8_t *)(((char *)((void *)v12)) - 240) != v12->f0x10_8) break;
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v12)) - 184), v12->f0x48_f32)) break;
            }
            if ((uint64_t)v14 <= (uint64_t)a2) {
                v12 = v14;
                break;
            }
            v12 = v14;
            v13 = v11;
        }
    }
    v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v4)) + 256));
    if ((uint64_t)v16 < (uint64_t)a3) {
        v17 = v12->f0x0_8;
        if (v17 == 0) {
            do {
                v18 = v16->f0x0_8;
                if (v18 != v17) {
                    if (v18 != 0) break;
                } else {
                    if (v16->f0x10_8 != v12->f0x10_8) break;
                    if (f32_lessgreater(v16->f0x48_f32, v12->f0x48_f32)) break;
                }
                v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
            } while ((uint64_t)v16 < (uint64_t)a3);
        } else {
            while (v16->f0x0_8 == v17 && v16->f0x10_8 == v12->f0x10_8) {
                if (f32_lessgreater(v16->f0x48_f32, v12->f0x48_f32)) break;
                v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
                if ((uint64_t)v16 >= (uint64_t)a3) break;
            }
        }
    }
    local_158 = (uint64_t)local_98;
    v19 = v16;
    v20 = v12;
    for (;;) {
        while ((uint64_t)v16 < (uint64_t)a3) {
            v21 = v12->f0x0_8;
            v22 = v16->f0x0_8;
            if (v21 != v22) {
                if (v21 != 0) goto continue_b40;
                if (v22 != 0) break;
            } else {
                v23 = v12->f0x10_8;
                v24 = v16->f0x10_8;
                if (v23 != v24) {
                    if (v23 < v24) goto continue_b40;
                    v25 = v23 <= v24;
                } else {
                    v26 = v12->f0x48_f32;
                    v27 = v16->f0x48_f32;
                    if (v26 > v27) goto continue_b40;
                    v25 = !(v27 > v26);
                }
                if (!v25) break;
            }
            if (v16 != v19) {
                memcpy(local_148, v19, 176);
                sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v19)) + 176)));
                memcpy(v19, v16, 256);
                memcpy(v16, local_148, 256);
            }
            v19 = ((struct s_14058b8b0_0 *)(((char *)((void *)v19)) + 256));
        continue_b40:
            v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
        }
        if ((uint64_t)v20 <= (uint64_t)a2) {
            v28 = v20;
        } else {
            do {
                v29 = v12->f0x0_8;
                v28 = ((struct s_14058b8b0_0 *)(((char *)((void *)v20)) - 256));
                v30 = v28->f0x0_8;
                if (v30 != v29) {
                    if (v30 != 0) goto continue_b54;
                    if (v29 != 0) {
                        v28 = v20;
                        goto L_b58;
                    }
                } else {
                    v31 = *(uint8_t *)(((char *)((void *)v20)) - 240);
                    v32 = v12->f0x10_8;
                    if (v31 != v32) {
                        if (v31 < v32) goto continue_b54;
                        v33 = v31 <= v32;
                    } else {
                        v34 = *(float_u *)(((char *)((void *)v20)) - 184);
                        v35 = v12->f0x48_f32;
                        if (v34 > v35) goto continue_b54;
                        v33 = !(v35 > v34);
                    }
                    if (!v33) {
                        v28 = v20;
                        goto L_b58;
                    }
                }
                v36 = ((struct s_14058b8b0_0 *)(((char *)((void *)v12)) - 256));
                if (v20 == v12) {
                    v12 = v36;
                } else {
                    memcpy(local_148, v36, 176);
                    sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v12)) - 80)));
                    memcpy(v36, v28, 256);
                    memcpy(v28, local_148, 256);
                    v12 = v36;
                }
            continue_b54:
                v20 = v28;
            } while ((uint64_t)v20 > (uint64_t)a2);
        }
    L_b58:
        if (v16 == a3 && (void *)v28 == a2) {
            v37 = (struct s_1431257d0_34 *)local_150;
            v37->f0x0_64 = (uint64_t)v12;
            v37->f0x8_64 = (uint64_t)v19;
            return;
        }
        if ((void *)v28 == a2) {
            if (v19 != v16) {
                memcpy(local_148, v12, 176);
                sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v12)) + 176)));
                memcpy(v12, v19, 256);
                memcpy(v19, local_148, 256);
            }
            memcpy(local_148, v12, 176);
            sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v12)) + 176)));
            memcpy(v12, v16, 256);
            memcpy(v16, local_148, 256);
            v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
            v12 = ((struct s_14058b8b0_0 *)(((char *)((void *)v12)) + 256));
            v19 = ((struct s_14058b8b0_0 *)(((char *)((void *)v19)) + 256));
            v20 = v28;
        } else {
            v20 = ((struct s_14058b8b0_0 *)(((char *)((void *)v28)) - 256));
            if (v16 == a3) {
                v38 = ((struct s_14058b8b0_0 *)(((char *)((void *)v12)) - 256));
                if (v28 != v12) {
                    memcpy(local_148, v20, 176);
                    sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v28)) - 80)));
                    memcpy(v20, v38, 256);
                    memcpy(v38, local_148, 256);
                }
                v19 = ((struct s_14058b8b0_0 *)(((char *)((void *)v19)) - 256));
                memcpy(local_148, v38, 176);
                sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v12)) - 80)));
                memcpy(v38, v19, 256);
                memcpy(v19, local_148, 256);
                v12 = v38;
            } else {
                memcpy(local_148, v16, 176);
                sub_145419390(((struct s_1402b1050_0 *)(local_158)), ((struct s_1402b1050_0 *)(((char *)((void *)v16)) + 176)));
                memcpy(v16, v20, 256);
                memcpy(v20, local_148, 256);
                v16 = ((struct s_14058b8b0_0 *)(((char *)((void *)v16)) + 256));
            }
        }
    }
}

uint64_t sub_143125ce0(struct s_143125ce0_0 *a1, struct s_143125ce0_1 *a2, struct s_143125ce0_2 *a3)
{
    uint64_t rax;
    uint8_t v1, v3, v4, v6, v7, v8, v10, v11, v12;
    void *v2, *v5, *v9;
    uint8_t local_128[176];
    uint8_t local_78[88];

    v1 = a2->f0x0_8;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if (v1 != a1->f0x0_8) {
        if (v1 == 0) goto L_b6;
    } else {
        v3 = a1->f0x10_8;
        v4 = a2->f0x10_8;
        if (v4 != v3) {
            if (v4 >= v3) goto L_b6;
        } else if (!(a2->f0x48_f32 > a1->f0x48_f32)) goto L_b6;
    }
    memcpy(local_128, a2, 176);
    sub_145419390(((struct s_1402b1050_0 *)(local_78)), ((struct s_1402b1050_0 *)(((char *)((void *)a2)) + 176)));
    memcpy(a2, a1, 256);
    v5 = (void *)memcpy(a1, local_128, 256);
    v2 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | a2->f0x0_8);
L_b6:
    v6 = a3->f0x0_8;
    if (v6 != (uint8_t)(uint64_t)v2) {
        if (v6 == 0) {
            return (uint64_t)v2;
        }
    } else {
        v7 = a2->f0x10_8;
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v7);
        v8 = a3->f0x10_8;
        if (v8 != v7) {
            if (v8 >= v7) {
                return (uint64_t)v2;
            }
        } else if (!(a3->f0x48_f32 > a2->f0x48_f32)) {
            return (uint64_t)v2;
        }
    }
    memcpy(local_128, a3, 176);
    sub_145419390(((struct s_1402b1050_0 *)(local_78)), ((struct s_1402b1050_0 *)(((char *)((void *)a3)) + 176)));
    memcpy(a3, a2, 256);
    v9 = (void *)memcpy(a2, local_128, 256);
    v10 = a2->f0x0_8;
    if (v10 != a1->f0x0_8) {
        if (v10 == 0) {
            return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
        }
    } else {
        v11 = a1->f0x10_8;
        v2 = (void *)(((uint64_t)v9 & 0xffffffffffffff00) | v11);
        v12 = a2->f0x10_8;
        if (v12 != v11) {
            if (v12 >= v11) {
                return (uint64_t)v2;
            }
        } else if (!(a2->f0x48_f32 > a1->f0x48_f32)) {
            return (uint64_t)v2;
        }
    }
    memcpy(local_128, a2, 176);
    sub_145419390(((struct s_1402b1050_0 *)(local_78)), ((struct s_1402b1050_0 *)(((char *)((void *)a2)) + 176)));
    memcpy(a2, a1, 256);
    v2 = (void *)memcpy(a1, local_128, 256);
    return (uint64_t)v2;
}

int32_t sub_143125e60(struct class_1463cd620 *a1)
{
    int64_t v1;
    uint32_t v2, v3;
    uint8_t v4;
    void *v5;
    uint64_t v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
    if ((uint32_t)v1 == 2) {
        v2 = a1->f0xd0_32;
        local_4c = v2;
        v3 = a1->f0xd8_32;
        v4 = (uint16_t)v2 == 0xffff;
        local_50 = v3;
        if ((((uint16_t)v3 == 0xffff) | v4) != 0) {
            v1 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
        } else {
            v5 = *(ptr_u *)&g_14a9e88c0;
            v1 = sub_1406ee160(v5, v3, v2);
            if ((int16_t)v1 >= 0) {
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                v6 = sub_14000bf60(v5, v3, v2, &local_48, 1, 0);
                sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
                sub_1406ee0b0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), 0, &local_50, (uint16_t)v1, (uint8_t)v6);
                v1 = sub_14509a710(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)), 1, &local_4c);
            }
        }
    }
    return v1;
}

struct class_1463cd5f0 *class_1463cd5f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1463cd5f0::vf1()
{
    void *v1, *v10, *v19;
    uint64_t v2, v5;
    uint32_t v3, v4, v8, v14, v16;
    struct s_143125f70_32 *v6;
    uint16_t v7;
    bool v9;
    uint128_t v11, v12, v21, v22, v23;
    uint8_t v13, v17, v18;
    int32_t v15;
    float v20, v24, v25, v26;
    uint32_t local_f30;
    uint32_t local_f2c;
    uint8_t local_f28[32];
    uint8_t local_f08[3796];

    if (this->f0x438_8 == 1) {
        v1 = ((char *)((void *)this)) + 2256;
        local_f30 = 0xffffffff;
        sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
        v2 = sub_1435ee8e0(((struct class_146657060 *)(v1)), local_f28, &local_f30);
        v3 = *(uint32_u *)local_f28;
        if (((v3 != 0) & (uint8_t)v2) == 1) {
            this->f0x438_8 = 0;
            if (v3 == 2) {
                this->f0x410_32 = 11;
                sub_140587c90(this);
            } else if (v3 == 1) {
                this->f0x410_32 = 10;
                v4 = local_f30;
                v5 = (uint64_t)v4 & 0xffff;
                if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
                    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
                    if (v6 != NULL) {
                        v7 = v6->f0x8_16;
                        v8 = v4 >> 16;
                        v9 = v6->f0x48_16 != 0;
                        if (v8 < v7 && ((v7 != 0) | v9) != 0) {
                            v10 = (void *)v6->f0x0_64;
                            if (v10 != NULL) {
                                sub_141ffc610(this, ((struct s_140d58270_41 *)(((char *)(v10)) + (uint64_t)v8 * 52)));
                                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x8_32 << 2) + 256) = 10;
                            }
                        }
                    }
                }
            }
        }
    }
    if (this->f0x400_8 == 1) {
        local_f2c = 0;
        if ((uint8_t)sub_1420ce770(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1024)), &local_f30, &local_f2c, local_f28, 1) != 0) {
            if (local_f30 == 1 && (int32_t)local_f2c >= 1) {
                v11 = v_fsub32x4(*(uint128_t *)local_f28, *(uint128_u *)(((char *)((void *)this)) + 2880));
                v12 = v_fmul32x4(v11, v11);
                if (0.0625f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                    this->f0x414_32 = 10;
                    goto L_b22;
                }
            }
            this->f0x414_32 = 11;
            v13 = this->f0x9d8_8;
            if (v13 == 1) {
                this->f0x9d8_8 = 2;
            } else if (v13 == 0) {
                this->f0x9d8_8 = 1;
            }
        }
    }
L_b22:
    if (this->f0x9b0_8 == 1) {
        if ((uint8_t)sub_140548e60(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2480)), local_f28, ((char *)((void *)this)) + 1076, ((char *)((void *)this)) + 1079, 0) != 0 && *(uint32_u *)local_f28 != 0) {
            this->f0x418_32 = (uint32_t)this->f0x434_8 ^ 0xb;
        }
    }
    if (this->f0x41c_32 != 1) {
        return 0;
    }
    *(uint64_u *)local_f28 = 0xffffffff;
    *(uint32_u *)&local_f28[8] = 0;
    *(uint128_t *)&local_f28[16] = 0;
    *(uint32_u *)&local_f08[1536] = 64;
    *(v256_u *)&local_f08[1556] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f08[1552] = 1;
    *(uint32_u *)&local_f08[1684] = 0;
    *(uint32_u *)&local_f08[3792] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2488)), ((struct s_1411dd820_1 *)(local_f28))) == 0) {
        return 0;
    }
    v14 = *(uint32_u *)&local_f28[4];
    v15 = *(uint32_u *)&local_f08[1536];
    if (((v15 > 1) & (v14 == 1)) != 1) {
        if (v14 != 2) {
            return 0;
        }
        v16 = 11;
    } else {
        v17 = *(uint8_t *)&local_f08[1552];
        v18 = v17 & 1;
        this->f0x435_8 = v18;
        this->f0x436_8 = (v17 >> 4) & 1;
        v19 = ((char *)((void *)this)) + 2112;
        *(uint128_t *)v19 = *(uint128_t *)&local_f08[3776];
        memcpy(((char *)((void *)this)) + 1088, local_f08, (uint64_t)(uint32_t)v15 << 4);
        this->f0x430_32 = v15;
        if (v18 != 0) {
            v20 = 0.0f;
        } else {
            v21 = v_fsub32x4(*(uint128_t *)&local_f28[16], *(uint128_u *)v19);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)));
            v20 = f32_min_x86(v26, 150.0f);
        }
        this->f0x42c_f32 = v20 + *(float_u *)&local_f28[8];
        v16 = 10;
    }
    this->f0x41c_32 = v16;
    return 0;
}

void sub_143126300(struct s_143126300_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143126300_32 *v2;
    void *v5;
    uint16_t v6;
    struct s_14034cca0_0 *v7;
    uint8_t local_4[4];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = *(uint16_u *)a1->f0x8_64;
        if (v6 < *(uint16_u *)&g_14a951d10) {
            v7 = ((struct s_14034cca0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v6 << 3))));
            if (v7 != NULL) {
                sub_14034cca0(v7, local_4, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0, 0);
            }
        }
    }
    return;
}

int32_t sub_143126390(uint32_t a1)
{
    return (a1 & 8) >> 3;
}

void sub_1431263a0(struct s_1431263a0_0 *a1)
{
    uint32_t v1, v7, v9, v14;
    void *v2;
    uint64_t v3, v10;
    struct s_144eb5520_1 *v4;
    struct s_1431263a0_32 *v5;
    uint16_t v6, v13;
    bool v8, v15;
    struct s_144eb5520_2 *v11;
    struct s_1431263a0_33 *v12;

    if ((uint8_t)sub_1431217f0(((struct s_1402f4050_0 *)(((char *)((void *)a1)) + 2532))) == 0) {
        return;
    }
    v1 = a1->f0x9e4_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v5->f0x48_16 != 0;
            if (v7 >= v6) {
                v4 = NULL;
            } else if (((v6 != 0) | v8) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_144eb5520_1 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v9 = a1->f0x9e8_32;
    v10 = (uint64_t)v9 & 0xffff;
    if (v10 == 0xffff) {
        v11 = NULL;
    } else if ((uint32_t)v10 > 4799) {
        v11 = NULL;
    } else {
        v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v10 << 3) + 3120)));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x8_16;
            v14 = v9 >> 16;
            v15 = v12->f0x48_16 != 0;
            if (v14 >= v13 || ((v13 != 0) | v15) == 0) {
                v11 = NULL;
            } else {
                v11 = (struct s_144eb5520_2 *)((uint64_t)v14 * 52 + v12->f0x0_64);
            }
        }
    }
    if ((uint8_t)sub_141ffc0f0(a1, v4, v11) != 0) {
        sub_145d2df30(a1, v4, v11); return;
    }
    return;
}
