#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c15b20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140064010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/141553620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab520.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451adff0.h"
#include "unsorted/145647140.h"

int32_t sub_141c15b20(struct class_1462f7170 *a1, struct s_141c15b70_1 *a2, float a3, float a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_8;

    v1 = a6;
    v2 = a5;
    local_8 = 0;
    return sub_141c15b70(a1, a2, 0, 0, ((uint64_t)(&local_8)), a3, a4, v2, v1);
}

int32_t sub_141c15b70(struct class_1462f7170 *a1, struct s_141c15b70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    float v1, v3, v5, v18, v19, v21, v49, v78;
    uint128_t v2, v4, v6, v8, v48;
    uint64_t v7, v20, v25, v26, v27, v35, v59, v60, v61, v63, v65, v72, v79, v80;
    struct s_141c15b70_32 *v9;
    uint32_t v10, v31, v38, v39, v50, v57, v62, v74;
    v256_t v11, v12, v13, v14, v15, v16, v51, v52, v53, v54, v55, v56;
    void *v17, *v24, *v29, *v30, *v32, *v33, *v36, *v40, *v46, *v47, *v58, *v68, *v70, *v71, *v73, *v75;
    uint16_t v22, v28, v64, v69;
    struct s_141c15b70_34 *v23;
    struct s_141c165b0_1 *v34;
    uint8_t v37, v77;
    struct s_141554350_0 *v41;
    struct s_141c15b70_40 *v42;
    bool v43;
    struct s_141c15b70_41 *v44;
    struct s_141c15b70_35 *v45;
    struct s_141c15b70_39 *v66, *v67;
    struct s_141c165b0_1 *v76;
    uint8_t local_1829;
    uint8_t local_1828[8];
    uint64_t local_1820;
    uint64_t local_1818;
    uint64_t local_1810;
    uint8_t local_1808[37];
    uint8_t local_17d8[240];
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint8_t local_1698[40];
    uint8_t local_1670[1133];
    uint8_t local_11f8[400];
    uint8_t local_1068[572];
    uint8_t local_e28[40];
    uint8_t local_e00[1133];
    uint8_t local_988[400];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1224];

    __chkstk();
    v1 = as_f32(a7);
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x8_f32;
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    v4 = (uint128_t)as_u32(v3 + as_f32(a6));
    v5 = v3 - v1;
    local_1820 = (uint64_t)a4;
    local_1818 = (uint64_t)a1;
    if (a1 == NULL) {
        v6 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(a1))->vf31(), 0, (a3 & 0xffffffffffff0000) | 0xffff,   &v6);
    }
    v7 = a8;
    v8 = v_shuffle32x4(v2, v4, 0, 1, 4, 3);
    *(uint32_u *)&local_988[368] = 0;
    *(uint128_u *)&local_988[376] = 0;
    *(ptr_u *)&local_988[392] = local_7f8;
    *(uint32_u *)&local_988[384] = 6;
    *(uint64_u *)&local_7f8[48] = 128;
    *(uint32_u *)&local_7f8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1698)));
    v9 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_1698));
    local_1810 = (uint64_t)a2;
    if (v9->f0x1e_8 != 3) {
        memcpy(local_e28, local_1698, 1264);
    } else {
        v10 = *(uint32_u *)&local_1698[36];
        *(v256_u *)local_e28 = *(v256_u *)local_1698;
        *(uint64_u *)&local_e28[32] = 256;
        if (v10 != 0) {
            if (v10 >= 257) {
                *(uint32_u *)&local_e28[32] = v10;
            }
            memcpy(local_e00, local_1670, (uint64_t)v10 << 2);
            *(uint32_u *)&local_e28[36] = v10;
        }
        v11 = *(v256_u *)&local_1670[1024];
        v12 = *(v256_u *)&local_1670[1101];
        v13 = *(v256_u *)&local_1670[1088];
        *(v256_u *)&local_e00[1056] = *(v256_u *)&local_1670[1056];
        v14 = *(v256_u *)local_11f8;
        *(v256_u *)&local_e00[1101] = v12;
        *(v256_u *)&local_e00[1088] = v13;
        *(v256_u *)&local_e00[1024] = v11;
        v15 = *(v256_u *)&local_11f8[32];
        *(v256_u *)local_988 = v14;
        v16 = *(v256_u *)&local_11f8[48];
        *(v256_u *)&local_988[32] = v15;
        *(v256_u *)&local_988[48] = v16;
    }
    *(ptr_u *)local_1808 = local_17d8;
    *(uint128_u *)&local_1808[8] = 0;
    *(uint64_u *)&local_1808[24] = 0x4ffffffff;
    *(ptr_u *)local_e28 = local_988;
    *(uint32_u *)&local_1808[32] = 0;
    *(uint8_t *)&local_1808[36] = 0;
    *(ptr_u *)&local_988[376] = local_1808;
    *(v256_u *)&local_17d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_17d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_17d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_17d8[40] = 0xffff;
    *(v256_u *)&local_17d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_17d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_17d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_17d8[104] = 0xffff;
    *(v256_u *)&local_17d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_17d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_17d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_17d8[168] = 0xffff;
    *(v256_u *)&local_17d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_17d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_17d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_17d8[232] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_988)), local_17d8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_e28 + 16) = local_1808;
    v17 = (void *)sub_144febb80(local_e28);
    local_16b8 = v_shuffle32x4(v2, (uint128_t)as_u32(v5), 0, 1, 4, 3);
    local_16a8 = v8;
    sub_1451ae4b0(v17, &local_16a8, &local_16b8);
    *(uint64_u *)&local_e00[1096] = v7;
    sub_144f64030(((struct s_140095710_0 *)(local_e28)), 0, 0);
    *(uint32_u *)&local_e00[1120] = v6;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e28)), 0) == 0) {
        v18 = 3.4028235e38f;
        v19 = 3.4028235e38f;
        v20 = 0;
        v21 = v5;
    } else {
        v22 = *(uint16_u *)&local_1808[28];
        local_1829 = a3;
        if (v22 != 0) {
            v23 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v24 = *(ptr_u *)local_1808;
            v25 = 0;
            v26 = 0;
            v20 = 0;
            v21 = v5;
            v27 = 0;
            v28 = v22;
            v18 = 3.4028235e38f;
            v19 = 3.4028235e38f;
            for (;;) {
                v29 = ((char *)(v24)) + v25;
                v30 = ((char *)(v29)) + 32;
                v31 = *(uint32_u *)v30;
                v32 = (void *)v23->f0x28_64;
                v33 = ((char *)(v32)) + ((uint32_t)(uint16_t)v31 << 4);
                if (*(uint16_u *)(((char *)(v33)) + 8) != (uint16_t)(v31 >> 16)) goto continue_b15;
                v34 = ((struct s_141c165b0_1 *)(*(ptr_u *)v33));
                if (v34 == NULL) goto continue_b15;
                v35 = local_1818;
                *(uint64_u *)local_1828 = v26;
                if ((uint8_t)sub_141c165b0(((struct class_1462f7170 *)(v35)), v34) != 0) {
                    v26 = *(uint64_u *)local_1828;
                } else {
                    v36 = (void *)local_1820;
                    v37 = *(uint64_u *)local_1828;
                    if (v36 != NULL && *(uint32_u *)v36 == 0) {
                        v38 = (uint32_t)*(uint16_u *)(((char *)(v29)) + 30) & 0x1f;
                        if (a5 == 0 || v38 == 0) {
                            if ((((v38 != 0) | *(uint8_t *)local_1828) & 1) == 0) {
                                v20 = v38;
                                goto L_b20;
                            }
                        } else {
                            v39 = *(uint32_u *)v30;
                            v40 = ((char *)(v32)) + ((uint32_t)(uint16_t)v39 << 4);
                            if (*(uint16_u *)(((char *)(v40)) + 8) == (uint16_t)(v39 >> 16)) {
                                v41 = ((struct s_141554350_0 *)(*(ptr_u *)v40));
                                if (v41 != NULL) {
                                    v42 = (struct s_141c15b70_40 *)sub_141554350(v41);
                                    v43 = v42 == NULL;
                                    if ((v43 | local_1829) == 0) {
                                        v44 = (struct s_141c15b70_41 *)v42->f0xc8_64;
                                        if (v44 == NULL || (int8_t)v44->f0x3fc_8 > -1) break;
                                    } else if (v43 || local_1829 == 0) break;
                                    *(ptr_u *)a5 = v42;
                                    *(uint32_u *)local_1820 = v38;
                                    v24 = *(ptr_u *)local_1808;
                                    v28 = *(uint16_u *)&local_1808[28];
                                    v19 = *(float_u *)(((char *)(v24)) + v25 + 44);
                                }
                            }
                        }
                        v20 = v38;
                        v26 = *(uint64_u *)local_1828;
                        goto L_b22;
                    }
                    if ((v37 & 1) == 0) {
                    L_b20:
                        v18 = *(float_u *)(((char *)(v29)) + 44);
                    }
                    v26 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                L_b22:
                    v20 = (v20 & 0xffffffffffffff00) | 1;
                    v21 = f32_max_x86(*(float_u *)(((char *)(v24)) + v25 + 8), v21);
                }
            continue_b15:
                v27 = v27 + 1;
                if (v27 >= v28) goto L_b24;
                v25 = v25 + 64;
            }
            *(uint32_u *)local_1820 = 0;
            v20 = 0;
            goto L_b62;
        }
        v18 = 3.4028235e38f;
        v19 = 3.4028235e38f;
        v20 = 0;
        v21 = v5;
    }
L_b24:
    v45 = (struct s_141c15b70_35 *)local_1810;
    v46 = (void *)a5;
    if (v19 > v18 + 0.05f) {
        v47 = (void *)local_1820;
        if (v47 != NULL) {
            *(uint32_u *)v47 = 0;
        }
        if (v46 != NULL) {
            *(uint64_u *)v46 = 0;
        }
    }
    v48 = v_shuffle32x4(v8, v_fadd32x4(v2, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), 4, 5, 2, 3);
    v49 = v45->f0x8_f32;
    *(uint32_u *)&local_11f8[368] = 0;
    *(uint128_u *)&local_11f8[376] = 0;
    *(ptr_u *)&local_11f8[392] = local_1068;
    *(uint32_u *)&local_11f8[384] = 6;
    *(uint64_u *)&local_1068[48] = 128;
    *(uint32_u *)&local_1068[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_5b8)));
    if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
        memcpy(local_1698, local_5b8, 1264);
    } else {
        v50 = *(uint32_u *)&local_5b8[36];
        *(v256_u *)local_1698 = *(v256_u *)local_5b8;
        *(uint64_u *)&local_1698[32] = 256;
        if (v50 != 0) {
            if (v50 >= 257) {
                *(uint32_u *)&local_1698[32] = v50;
            }
            memcpy(local_1670, local_590, (uint64_t)v50 << 2);
            *(uint32_u *)&local_1698[36] = v50;
        }
        v51 = *(v256_u *)&local_590[1024];
        v52 = *(v256_u *)&local_590[1101];
        v53 = *(v256_u *)&local_590[1088];
        *(v256_u *)&local_1670[1056] = *(v256_u *)&local_590[1056];
        v54 = *(v256_u *)&local_590[1144];
        *(v256_u *)&local_1670[1101] = v52;
        *(v256_u *)&local_1670[1088] = v53;
        *(v256_u *)&local_1670[1024] = v51;
        v55 = *(v256_u *)&local_590[1176];
        *(v256_u *)local_11f8 = v54;
        v56 = *(v256_u *)&local_590[1192];
        *(v256_u *)&local_11f8[32] = v55;
        *(v256_u *)&local_11f8[48] = v56;
    }
    v57 = *(uint32_u *)&local_1808[24];
    *(ptr_u *)local_1698 = local_11f8;
    sub_144e71130(v57);
    *(uint16_u *)&local_1808[30] = 0;
    *(uint32_u *)&local_1808[32] = 0;
    v58 = *(ptr_u *)local_1808;
    if (v58 == NULL) {
        *(ptr_u *)&local_11f8[376] = local_1808;
    } else {
        memset(v58, 0, (uint32_t)*(uint16_u *)&local_1808[28] << 6);
        if (*(uint16_u *)&local_1808[28] != 0) {
            v59 = 0;
            v60 = 42;
            do {
                v59 = v59 + 1;
                v61 = *(uint64_u *)local_1808 + v60;
                *(uint64_u *)(v61 - 10) = 0xffffffff00000000;
                *(uint8_t *)v61 = 0;
                *(uint16_u *)(v61 - 2) = 0xffff;
                v60 = v60 + 64;
            } while (v59 < *(uint16_u *)&local_1808[28]);
        }
        v62 = *(uint32_u *)&local_1808[32];
        *(ptr_u *)&local_11f8[376] = local_1808;
        if (v62 == 3) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(local_1808)));
        }
        v63 = *(uint64_u *)local_1808;
        if (v63 != 0) goto L_b41;
    }
    sub_144ec6720();
    v64 = *(uint16_u *)&local_1808[28];
    v65 = (uint32_t)v64 << 6;
    v66 = (struct s_141c15b70_39 *)sub_144f97130(v65);
    if (v64 != 0 && v66 != NULL) {
        v67 = v66;
        do {
            *(v256_u *)(((char *)((void *)v67)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v67 = v256(0, 0, 0, 0);
            v67->f0x20_64 = 0xffffffff00000000;
            v67->f0x28_16 = 0xffff;
            v67 = ((struct s_1400dd220_37 *)(((char *)((void *)v67)) + 64));
        } while ((uint64_t)v67 != (uint64_t)v66 + v65);
    }
    *(ptr_u *)local_1808 = v66;
    sub_144ec6670();
    *(uint8_t *)&local_1808[36] = 1;
    v63 = *(uint64_u *)local_1808;
L_b41:
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1698)), ((void *)(v63)), *(uint16_u *)&local_1808[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1698 + 16) = local_1808;
    v68 = (void *)sub_144febb80(local_1698);
    local_16d8 = v_shuffle32x4(v48, (uint128_t)as_u32(v49 - v1), 0, 1, 4, 3);
    local_16c8 = v48;
    sub_1451ae4b0(v68, &local_16c8, &local_16d8);
    *(uint64_u *)&local_1670[1096] = a8;
    sub_144f64030(((struct s_140095710_0 *)(local_1698)), 0, 0);
    *(uint32_u *)&local_1670[1120] = v6;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1698)), 0) != 0) {
        v69 = *(uint16_u *)&local_1808[28];
        if (v69 != 0) {
            v70 = *(ptr_u *)local_1808;
            v71 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v72 = 0;
            do {
                v73 = ((char *)(v70)) + v72;
                v74 = *(uint32_u *)(((char *)(v73)) + 32);
                v75 = ((char *)(v71)) + ((uint32_t)(uint16_t)v74 << 4);
                if (*(uint16_u *)(((char *)(v75)) + 8) != (uint16_t)(v74 >> 16)) goto continue_b46;
                v76 = ((struct s_141c165b0_1 *)(*(ptr_u *)v75));
                if (v76 == NULL) goto continue_b46;
                if ((uint8_t)sub_141c165b0(((struct class_1462f7170 *)(local_1818)), v76) == 0) {
                    v20 = (v20 & 0xffffffffffffff00) | 1;
                    v5 = f32_max_x86(*(float_u *)(((char *)(v73)) + 8), v5);
                }
            continue_b46:
                v72 = v72 + 64;
            } while ((uint32_t)v69 << 6 != v72);
        }
    }
    if (((uint8_t)v20 & 1) != 0) {
        v77 = a9;
        v78 = f32_max_x86(v21, v5);
        v45->f0x8_f32 = v78;
        if (v77 == 0) {
            v45->f0x8_f32 = v78 + as_f32((uint32_t)sub_140ea22f0(((struct s_1400016d0_33 *)(local_1818))));
        }
    }
    *(uint64_u *)&local_1068[48] = 128;
    *(uint32_u *)&local_11f8[388] = 0;
    v79 = *(uint64_u *)&local_11f8[392];
    if ((uint64_t)local_1068 != v79 && v79 != 0) {
        sub_144d9c130(v79);
    }
    *(uint32_u *)&local_11f8[384] = 6;
    *(uint64_u *)&local_11f8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1698)));
L_b62:
    sub_144e510e0(((struct class_1463708a0 *)(local_1808)));
    *(uint64_u *)&local_7f8[48] = 128;
    *(uint32_u *)&local_988[388] = 0;
    v80 = *(uint64_u *)&local_988[392];
    if ((uint64_t)local_7f8 != v80 && v80 != 0) {
        sub_144d9c130(v80);
    }
    *(uint32_u *)&local_988[384] = 6;
    *(uint64_u *)&local_988[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e28)));
    return (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 1);
}

int8_t sub_141c165b0(struct class_1462f7170 *a1, struct s_141c165b0_1 *a2)
{
    struct s_141c165b0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141c165b0_32 *)a2->f0x48_64;
    if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v2) != 0) {
            v3 = ((uint64_t)(sub_144de6230(v2)));
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    return (v3 == (uint64_t)a1) & (v3 != 0);
}
