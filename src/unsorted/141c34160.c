#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c34160.h"
#include "unsorted/140155dd0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14076b190.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140fb65a0.h"
#include "unsorted/141ad8510.h"
#include "unsorted/141c349b0.h"
#include "unsorted/141c34b00.h"
#include "unsorted/142789f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451e87f0.h"
#include "unsorted/1451e8820.h"

void sub_141c34160(void)
{
    uint32_t v1, v13, v15, v35, v36, v51, v66, v71, v77, v80, v81, v91;
    void *v2, *v4, *v6, *v9, *v10, *v11, *v12, *v14, *v16, *v17, *v19, *v20, *v21, *v24, *v25, *v27, *v28,
        *v29, *v30, *v47, *v52, *v62, *v67, *v73, *v75, *v78, *v79, *v86, *v88, *v89;
    uint16_t v3, v22, v33, v41, v48, v56, v63, v84, v85;
    uint64_t v5, v7, v8, v18, v23, v26, v31, v32, v37, v38, v39, v42, v43, v44, v46, v50, v53, v54, v55,
        v57, v58, v59, v61, v65, v68, v69, v70, v72, v74, v82, v83, v87, v90;
    struct s_141c34b00_0 *v34;
    uint8_t v40, v76;
    struct s_141c34160_32 *v45;
    struct s_141c34160_33 *v49;
    struct s_141c34160_34 *v60;
    struct s_141c34160_35 *v64;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[12];
    uint8_t local_c8[111];

    v1 = 0;
    do {
        sub_1451e87f0(local_d8);
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint16_u *)&local_c8[26] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        *(uint32_u *)&local_c8[48] = 0;
        *(uint8_t *)&local_c8[32] = 1;
        *(uint32_u *)&local_c8[72] = 0;
        *(uint128_u *)&local_c8[56] = 0;
        *(uint32_u *)&local_c8[103] = 0;
        *(uint128_u *)&local_c8[88] = 0;
        *(uint32_u *)&local_c8[107] = 1;
        *(uint16_u *)&local_c8[24] = 0;
        *(uint8_t *)&local_c8[8] = 1;
        v2 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v2 = 0xb2f35c25;
        *(uint8_t *)&local_c8[8] = 0;
        local_e0 = v1;
        v3 = *(uint16_u *)&local_c8[24];
        v4 = *(ptr_u *)&local_c8[16];
        if (v3 != *(uint16_u *)&local_c8[26]) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = (uint64_t)v3 << 3;
            v6 = (void *)sub_144d9c140(8, (v7 + 128) * 3);
            if (v3 != 0) {
                v8 = 0;
                do {
                    v9 = v6 + v8;
                    if (v9 == NULL) goto continue_b12;
                    v10 = v4 + v8;
                    *(uint32_u *)v9 = *(uint32_u *)v10;
                    v11 = v9 + 8;
                    *(uint128_u *)v11 = 0;
                    v12 = v10 + 8;
                    v13 = *(uint32_u *)v12;
                    v14 = v10 + 12;
                    v15 = *(uint32_u *)v14;
                    if (v15 == 0 || v13 != 0) {
                        *(uint32_u *)v11 = v13;
                        *(uint32_u *)(v9 + 12) = v15;
                        *(uint32_u *)v14 = 0;
                    } else {
                        v16 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                        v17 = v9 + 16;
                        *(ptr_u *)v17 = v16;
                        if (v16 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v11 = v15;
                        memcpy(v16, *(uint64_u *)(v10 + 16), (uint64_t)*(uint32_u *)v14 << 2);
                        v18 = *(uint64_u *)v17;
                        *(uint64_u *)v11 = *(uint64_u *)v12;
                        *(uint64_u *)v12 = 0;
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                    }
                    v19 = v9 + 16;
                    *(uint64_u *)v19 = 0;
                    v20 = v10 + 16;
                    *(uint64_u *)v19 = *(uint64_u *)v20;
                    *(uint64_u *)v20 = 0;
                    *(uint32_u *)v12 = 0;
                continue_b12:
                    v8 = v8 + 24;
                } while (v7 + ((uint64_t)v3 << 4) != v8);
            }
            v21 = v6 + (uint64_t)v3 * 24;
            if (v6 != NULL) {
                *(uint32_u *)v21 = 0;
                *(uint128_u *)(v21 + 8) = 0;
            }
            *(uint32_u *)(v21 + 24) = 0;
            *(uint128_u *)(v21 + 368) = 0;
            *(uint128_u *)(v21 + 32) = 0;
            *(uint32_u *)(v21 + 48) = 0;
            *(uint128_u *)(v21 + 56) = 0;
            *(uint32_u *)(v21 + 72) = 0;
            *(uint128_u *)(v21 + 80) = 0;
            *(uint32_u *)(v21 + 96) = 0;
            *(uint128_u *)(v21 + 104) = 0;
            *(uint32_u *)(v21 + 120) = 0;
            *(uint128_u *)(v21 + 128) = 0;
            *(uint32_u *)(v21 + 144) = 0;
            *(uint128_u *)(v21 + 152) = 0;
            *(uint32_u *)(v21 + 168) = 0;
            *(uint32_u *)(v21 + 192) = 0;
            *(uint128_u *)(v21 + 176) = 0;
            *(uint32_u *)(v21 + 216) = 0;
            *(uint128_u *)(v21 + 200) = 0;
            *(uint32_u *)(v21 + 240) = 0;
            *(uint128_u *)(v21 + 224) = 0;
            *(uint128_u *)(v21 + 248) = 0;
            *(uint32_u *)(v21 + 264) = 0;
            *(uint128_u *)(v21 + 272) = 0;
            *(uint32_u *)(v21 + 288) = 0;
            *(uint128_u *)(v21 + 296) = 0;
            *(uint32_u *)(v21 + 312) = 0;
            *(uint128_u *)(v21 + 320) = 0;
            *(uint32_u *)(v21 + 336) = 0;
            *(uint128_u *)(v21 + 344) = 0;
            *(uint32_u *)(v21 + 360) = 0;
            v22 = *(uint16_u *)&local_c8[26];
            if (v22 != 0) {
                v23 = 0;
                do {
                    v24 = v4 + v23;
                    *(uint32_u *)(v24 + 12) = 0;
                    v25 = v24 + 16;
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    *(uint32_u *)(v24 + 8) = 0;
                    *(uint64_u *)v25 = 0;
                    v23 = v23 + 24;
                } while ((uint64_t)((uint32_t)v22 << 3) * 3 != v23);
            }
            v1 = local_e0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            *(uint16_u *)&local_c8[26] = v3 + 16;
            *(ptr_u *)&local_c8[16] = v6;
            v5 = *(uint16_u *)&local_c8[24];
        }
        *(uint16_u *)&local_c8[24] = v5 + 1;
        v27 = v6 + (uint64_t)(uint16_t)v5 * 24;
        *(uint32_u *)v27 = 0x5c6a2490;
        v28 = v27 + 12;
        *(uint32_u *)v28 = 0;
        v29 = v27 + 8;
        if (*(uint32_u *)v29 == 0) {
            v30 = v27 + 16;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint64_u *)v30 = 0;
            *(uint32_u *)v29 = 0;
            v32 = sub_144d9c140(4, 4);
            *(uint64_u *)v30 = v32;
            if (v32 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v29 = 1;
        }
        *(uint32_u *)*(uint64_u *)(v27 + 16) = *(uint32_u *)v2;
        *(uint32_u *)v28 = 1;
        if (*(uint8_t *)&local_c8[8] == 0) {
            v33 = *(uint16_u *)&local_c8[24];
            if (v33 != 0) {
                v34 = *(ptr_u *)&local_c8[16];
                sub_141c34b00(v34, (void *)v34 + (uint64_t)v33 * 24, v33);
            }
            *(uint8_t *)&local_c8[8] = 1;
        }
        sub_141c349b0(local_c8);
        sub_1451e8820(local_d8);
        *(uint32_u *)&local_c8[92] = 0;
        sub_144d9c130(v2);
        sub_141c34990(&local_dc, v1);
        *(uint32_u *)local_c8 = local_dc;
        v35 = *(uint32_u *)&g_1478a34d4;
        v36 = *(uint32_u *)&local_d8[8];
        v37 = *(uint64_u *)local_d8;
        v38 = *(uint64_u *)local_c8;
        v39 = (uint64_t)v35 << 7;
        *(uint32_u *)&g_1478a34d4 = v35 + 1;
        v40 = *(uint8_t *)&local_c8[8];
        v41 = *(uint16_u *)&local_c8[24];
        *(uint32_u *)(g_1478a34e0 + v39) = v36;
        *(uint64_u *)(g_1478a34d8 + v39) = v37;
        *(uint64_u *)(g_1478a34e8 + v39) = v38;
        *(uint8_t *)(g_1478a34f0 + v39) = v40;
        v42 = v39 + (uint64_t)g_1478a34f8;
        *(uint64_u *)v42 = 0;
        v43 = v39 + (uint64_t)g_1478a3500;
        *(uint32_u *)v43 = 0;
        if (v41 != 0) {
            *(uint16_u *)v43 = v41;
            *(uint16_u *)(g_1478a3502 + v39) = v41;
            v44 = (uint64_t)((uint32_t)v41 << 3) * 3;
            v45 = (struct s_141c34160_32 *)sub_144d9c140(8, v44);
            v46 = 0;
            do {
                v47 = (void *)v45 + v46;
                if (v47 != NULL) {
                    *(uint32_u *)v47 = 0;
                    *(uint128_u *)(v47 + 8) = 0;
                }
                v46 = v46 + 24;
            } while (v44 != v46);
            *(ptr_u *)v42 = v45;
            v48 = *(uint16_u *)v43;
            if (v48 != 0) {
                v49 = *(ptr_u *)&local_c8[16];
                v50 = (uint64_t)((uint32_t)v48 << 3) * 3;
                do {
                    v45->f0x0_32 = v49->f0x0_32;
                    if ((void *)v49 == v45) goto continue_b48;
                    v45->f0xc_32 = 0;
                    v51 = v49->f0xc_32;
                    if (v51 == 0) goto continue_b48;
                    v52 = (void *)v49->f0x10_64;
                    v53 = (uint64_t)v51 << 2;
                    if (v45->f0x8_32 < v51) {
                        v54 = v45->f0x10_64;
                        if (v54 != 0) {
                            sub_144d9c130(v54);
                        }
                        v45->f0x10_64 = 0;
                        v45->f0x8_32 = 0;
                        v55 = sub_144d9c140(4, v53);
                        v45->f0x10_64 = v55;
                        if (v55 == 0) {
                            __trap("bp");
                        }
                        v45->f0x8_32 = v51;
                    }
                    memcpy(v45->f0x10_64, v52, v53);
                    v45->f0xc_32 = v51;
                continue_b48:
                    v49 = (void *)v49 + 24;
                    v45 = (void *)v45 + 24;
                    v50 = v50 - 24;
                } while (v50 != 0);
            }
        }
        *(uint8_t *)(g_1478a3508 + v39) = *(uint8_t *)&local_c8[32];
        v56 = *(uint16_u *)&local_c8[48];
        v57 = v39 + (uint64_t)g_1478a3510;
        *(uint64_u *)v57 = 0;
        v58 = v39 + (uint64_t)g_1478a3518;
        *(uint32_u *)v58 = 0;
        if (v56 != 0) {
            *(uint16_u *)v58 = v56;
            *(uint16_u *)(g_1478a351a + v39) = v56;
            v59 = (uint64_t)((uint32_t)v56 << 3) * 3;
            v60 = (struct s_141c34160_34 *)sub_144d9c140(8, v59);
            v61 = 0;
            do {
                v62 = (void *)v60 + v61;
                if (v62 != NULL) {
                    *(uint32_u *)v62 = 0;
                    *(uint128_u *)(v62 + 8) = 0;
                }
                v61 = v61 + 24;
            } while (v59 != v61);
            *(ptr_u *)v57 = v60;
            v63 = *(uint16_u *)v58;
            if (v63 != 0) {
                v64 = *(ptr_u *)&local_c8[40];
                v65 = (uint64_t)((uint32_t)v63 << 3) * 3;
                do {
                    v60->f0x0_32 = v64->f0x0_32;
                    if ((void *)v64 == v60) goto continue_b63;
                    v60->f0xc_32 = 0;
                    v66 = v64->f0xc_32;
                    if (v66 == 0) goto continue_b63;
                    v67 = (void *)v64->f0x10_64;
                    v68 = (uint64_t)v66 << 2;
                    if (v60->f0x8_32 < v66) {
                        v69 = v60->f0x10_64;
                        if (v69 != 0) {
                            sub_144d9c130(v69);
                        }
                        v60->f0x10_64 = 0;
                        v60->f0x8_32 = 0;
                        v70 = sub_144d9c140(4, v68);
                        v60->f0x10_64 = v70;
                        if (v70 == 0) {
                            __trap("bp");
                        }
                        v60->f0x8_32 = v66;
                    }
                    memcpy(v60->f0x10_64, v67, v68);
                    v60->f0xc_32 = v66;
                continue_b63:
                    v64 = (void *)v64 + 24;
                    v60 = (void *)v60 + 24;
                    v65 = v65 - 24;
                } while (v65 != 0);
            }
        }
        v71 = *(uint32_u *)&local_c8[60];
        v72 = v39 + (uint64_t)g_1478a3520;
        *(uint128_u *)v72 = 0;
        if (v71 != 0) {
            v73 = *(ptr_u *)&local_c8[64];
            v74 = (uint64_t)v71 << 3;
            v75 = (void *)sub_144d9c140(4, v74);
            *(ptr_u *)(g_1478a3528 + v39) = v75;
            if (v75 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v72 = v71;
            memcpy(v75, v73, v74);
            *(uint32_u *)(g_1478a3524 + v39) = v71;
        }
        v76 = *(uint8_t *)&local_c8[80];
        v77 = *(uint32_u *)&local_c8[92];
        *(uint64_u *)(g_1478a3530 + v39) = *(uint64_u *)&local_c8[72];
        *(uint8_t *)(g_1478a3538 + v39) = v76;
        v78 = (void *)g_1478a3540 + v39;
        *(uint128_u *)v78 = 0;
        if (v77 != 0) {
            v79 = *(ptr_u *)&local_c8[96];
            sub_1427a3f40(v78, v77);
            memcpy(*(uint64_u *)(g_1478a3548 + v39), v79, ((uint64_t)v77 << 2) + ((uint64_t)v77 << 3));
            *(uint32_u *)(g_1478a3544 + v39) = v77;
        }
        v80 = *(uint32_u *)&local_c8[104];
        v81 = *(uint32_u *)&local_c8[107];
        *(uint32_u *)&local_c8[92] = 0;
        *(uint32_u *)(g_1478a3553 + v39) = v81;
        v82 = *(uint64_u *)&local_c8[96];
        *(uint32_u *)(g_1478a3550 + v39) = v80;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
        *(uint32_u *)&local_c8[88] = 0;
        *(uint64_u *)&local_c8[96] = 0;
        *(uint32_u *)&local_c8[60] = 0;
        v83 = *(uint64_u *)&local_c8[64];
        if (v83 != 0) {
            sub_144d9c130(v83);
        }
        *(uint32_u *)&local_c8[56] = 0;
        *(uint64_u *)&local_c8[64] = 0;
        v84 = *(uint16_u *)&local_c8[50];
        if (v84 != 0) {
            sub_140155dd0(*(uint64_u *)&local_c8[40], v84);
        }
        v85 = *(uint16_u *)&local_c8[26];
        if (v85 == 0) goto continue_b78;
        v86 = *(ptr_u *)&local_c8[16];
        v87 = 0;
        do {
            v88 = v86 + v87;
            *(uint32_u *)(v88 + 12) = 0;
            v89 = v88 + 16;
            v90 = *(uint64_u *)v89;
            if (v90 != 0) {
                sub_144d9c130(v90);
            }
            *(uint32_u *)(v88 + 8) = 0;
            *(uint64_u *)v89 = 0;
            v87 = v87 + 24;
        } while ((uint64_t)((uint32_t)v85 << 3) * 3 != v87);
        if (v86 != NULL) {
            sub_144d9c130(v86);
        }
    continue_b78:
        v91 = local_e0;
        v1 = v91 + 1;
    } while (v91 != 191);
    return;
}

void sub_141c34990(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 191) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14ab56a30 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
