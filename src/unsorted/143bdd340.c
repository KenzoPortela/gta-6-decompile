#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bdd340.h"
#include "unsorted/140006180.h"
#include "unsorted/1400e9cb0.h"
#include "unsorted/1400e9dd0.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/140465670.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140968410.h"
#include "unsorted/141800b10.h"
#include "unsorted/141acd720.h"
#include "unsorted/141acd830.h"
#include "unsorted/142080900.h"
#include "unsorted/142080920.h"
#include "unsorted/1420cf800.h"
#include "unsorted/143a219d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1451fb680.h"
#include "unsorted/1454524e0.h"
#include "unsorted/145513dc0.h"
#include "unsorted/1455c5000.h"

int32_t sub_143bdd340(void *a1)
{
    uint32_t v1, v2, v5, v9, v14, v15, v28, v29, v31, v36, v46, v47, v57, v60, v62, v64;
    bool v3, v49, v61, v66, v70;
    uint64_t v4, v8, v10, v11, v12, v16, v17, v26, v27, v34, v35, v39, v41, v42, v43, v44, v50, v51, v52,
        v54, v55, v58, v59;
    void *v6, *v7, *v13, *v18, *v19, *v20, *v21, *v23, *v24, *v25, *v37, *v38, *v48, *v53, *v56;
    uint8_t v22, v33, v40, v45;
    struct s_143bdd340_32 *v30;
    struct s_145513dc0_0 *v32;
    int64_t v63, v65, v67, v68, v69;
    uint8_t local_298[8];
    uint8_t local_290[16];
    uint8_t local_27c[52];
    uint64_t local_248;
    uint8_t local_148[264];

    sub_1401b2b80();
    sub_1420cf800();
    v1 = *(uint32_u *)&g_14929cf00;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14929cf00;
            v3 = v1 == v2;
            *(uint32_u *)&g_14929cf00 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_144fc21d0(a1, 0);
            if ((uint8_t)sub_141800b10((uint32_t)v4) != 0) {
                v5 = 0x4929cf01;
            } else {
                v6 = (void *)sub_140968480(a1, 1);
                VCALL(v6, 40)(v6, &local_248, 256, a1);
                v7 = *(ptr_u *)&g_149c3e068;
                v8 = VCALL(v7, 5)(v7, &local_248, local_290);
                if (v8 == -1) {
                    v5 = 0;
                } else {
                    if ((uint32_t)VCALL(v7, 12)(v7, v8, *(uint64_u *)local_290, local_27c, 16)   == 16) {
                        if (*(uint32_u *)local_27c == 0x46505445 && (*(uint8_t *)&local_27c[5] & 2) != 0) {
                            v9 = *(uint32_u *)&local_27c[8];
                            if (v9 == 0) {
                                VCALL(v7, 18)(v7, v8);
                                v10 = (uint64_t)&local_248;
                            } else {
                                v11 = *(uint64_u *)local_290;
                                *(uint8_t *)&g_14929df18 = 0;
                                v12 = v11 + 16;
                                *(uint64_u *)local_290 = v12;
                                v13 = (void *)sub_144f97130((uint64_t)v9 << 4);
                                VCALL(v7, 12)(v7, v8, v12, v13, v9 << 4);
                                v14 = *(uint32_u *)&local_27c[8];
                                v15 = *(uint32_u *)local_27c;
                                v16 = ((uint64_t)v14 << 4) + *(uint64_u *)local_290;
                                *(uint64_u *)local_290 = v16;
                                if (v15 != 0x46505445) {
                                    *(uint64_u *)&local_290[8] = 0;
                                } else {
                                    v17 = sub_144f97130((uint64_t)v14 << 3);
                                    v18 = *(ptr_u *)v7;
                                    *(uint64_u *)&local_290[8] = v17;
                                    VTCALL(v18, 12)(v7, v8, v16, v17, v14 << 3);
                                    v16 = ((uint64_t)*(uint32_u *)&local_27c[8] << 3) + *(uint64_u *)local_290;
                                }
                                *(uint64_u *)local_290 = *(uint32_u *)&local_27c[12] + v16;
                                v19 = (void *)sub_140968480(&local_248, 1);
                                VCALL(v19, 40)(v19, local_148, 251, &local_248);
                                sub_140643cd0();
                                v20 = (void *)sub_1454524e0(local_148);
                                if (v20 == NULL) {
                                    v21 = *(ptr_u *)&local_290[8];
                                    *(uint64_u *)local_298 = 0;
                                    v22 = 0;
                                } else {
                                    v23 = (void *)strrchr(v20, 95);
                                    v21 = *(ptr_u *)&local_290[8];
                                    if ((uint64_t)v23 <= (uint64_t)v20) {
                                        *(uint64_u *)local_298 = 0;
                                        v22 = 0;
                                    } else if ((uint32_t)((int32_t)*(int8_t *)(v23 - 1) - 48) > 9) {
                                        *(uint64_u *)local_298 = 0;
                                        v22 = 0;
                                    } else {
                                        v24 = v23 + 1;
                                        if ((uint32_t)((int32_t)*(int8_t *)v24 - 48) > 9) {
                                            *(uint64_u *)local_298 = 0;
                                            v22 = 0;
                                        } else {
                                            *(uint64_u *)local_298 = atoi(v24);
                                            while ((uint64_t)v23 > (uint64_t)v20) {
                                                v25 = v23 - 1;
                                                if ((uint32_t)((int32_t)*(int8_t *)v25 - 48) >= 10) break;
                                                v23 = v25;
                                            }
                                            v26 = atoi(v23);
                                            if ((uint8_t)v26 > *(uint8_t *)local_298 || (v27 = *(uint64_u *)local_298, ((uint8_t)(v27 + 1) & (uint8_t)v27) != 0)) {
                                                __trap("bp");
                                            }
                                            v22 = v26;
                                        }
                                    }
                                }
                                v28 = *(uint32_u *)&g_14929cf18;
                                if (v28 == 255) {
                                    __trap("bp");
                                }
                                v29 = v28 + 1;
                                *(uint32_u *)&local_27c[16] = v29;
                                *(uint32_u *)&g_14929cf18 = v29;
                                v30 = (struct s_143bdd340_32 *)sub_144f97130(56);
                                if (v30 != NULL) {
                                    v30->f0x0_64 = 0;
                                    *(v256_u *)&v30->f0x10_64 = v256(0, 0, 0, 0);
                                    v30->f0x2f_32 = 0;
                                }
                                *(uint64_u *)&local_27c[44] = v28;
                                v31 = *(uint32_u *)&local_27c[8];
                                *(ptr_u *)(g_14929cf20 + ((uint64_t)v28 << 3)) = v30;
                                v32 = (struct s_145513dc0_0 *)sub_144f97130(((uint64_t)v31 << 3) + ((uint64_t)v31 << 4));
                                v30->f0x20_32 = v31;
                                v30->f0x24_32 = v4;
                                v30->f0x8_64 = v8;
                                v30->f0x30_8 = 1;
                                if (v31 == 0) {
                                    v33 = *(uint64_u *)local_298;
                                    v30->f0x20_32 = 0;
                                    v30->f0x32_8 = v22;
                                    v30->f0x31_8 = v33;
                                    if (v13 == NULL) {
                                        v34 = 0;
                                    } else {
                                        v34 = 0;
                                        sub_144d9c130(v13);
                                    }
                                } else {
                                    v35 = *(uint8_t *)local_298;
                                    *(ptr_u *)&local_27c[28] = v32;
                                    *(ptr_u *)&local_27c[36] = v13;
                                    *(uint64_u *)&local_27c[20] = v35;
                                    v34 = 0;
                                    v36 = 0;
                                    v37 = v13 + 8;
                                    v38 = (void *)v32 + 16;
                                    do {
                                        if (v21 == NULL) {
                                            v39 = sub_142080900();
                                        } else {
                                            v39 = *(uint64_u *)(v21 + (v34 << 3));
                                        }
                                        v40 = *(uint8_t *)local_298;
                                        v41 = *(uint64_u *)(v37 - 8);
                                        v42 = *(uint64_u *)v37;
                                        *(uint64_u *)(v38 - 16) = v39;
                                        v43 = sub_1451fb680(v41, v42);
                                        v44 = v39 & *(uint64_u *)&local_27c[20];
                                        v34 = v34 + 1;
                                        v45 = *(uint64_u *)&local_27c[44];
                                        *(uint32_u *)v38 = ((*(uint32_u *)(v37 - 4) >> 3) & 0x600000) | ((*(uint32_u *)v38 & 0xff800000) | (*(uint32_u *)v37 & 0x1fffff));
                                        *(uint16_u *)(v38 - 2) = 0;
                                        *(uint8_t *)(v38 - 4) = v45;
                                        *(uint8_t *)(v38 - 3) = 0;
                                        *(uint32_u *)(v38 - 8) = (uint32_t)v43 & 0xfff;
                                        v21 = *(ptr_u *)&local_290[8];
                                        v46 = v36 + ((v44 != v22) & (v40 != 0));
                                        v36 = v46;
                                        v37 = v37 + 16;
                                        v38 = v38 + 24;
                                    } while (v34 < *(uint32_u *)&local_27c[8]);
                                    v47 = *(uint64_u *)&local_27c[20];
                                    v48 = *(ptr_u *)&local_27c[36];
                                    v32 = *(ptr_u *)&local_27c[28];
                                    v30->f0x20_32 = v34;
                                    v49 = v46 != 0;
                                    v30->f0x32_8 = v49 ? 0 : (uint32_t)v22;
                                    v30->f0x31_8 = v49 ? 0 : v47;
                                    sub_144d9c130(v48);
                                }
                                v50 = (uint32_t)v34;
                                if (v21 != NULL) {
                                    sub_144d9c130(v21);
                                }
                                sub_145513dc0(v32, (void *)v32 + v50 * 24, v50);
                                v10 = v50 << 3;
                                v30->f0x10_64 = sub_144f97130(v10);
                                v51 = sub_144f97130(v10);
                                v52 = *(uint32_u *)&local_27c[16];
                                v30->f0x0_64 = v51;
                                *(uint64_u *)(g_1498d4b40 + (v52 << 3)) = v51;
                                v30->f0x18_64 = sub_142080920((uint32_t)v34);
                                if ((uint32_t)v34 != 0) {
                                    v53 = (void *)v32 + 16;
                                    v10 = 0;
                                    do {
                                        v54 = v10 << 3;
                                        *(uint64_u *)(v30->f0x10_64 + v54) = *(uint64_u *)(v53 - 16);
                                        *(uint64_u *)(v30->f0x0_64 + v54) = *(uint64_u *)(v53 - 8);
                                        sub_1455c5000(v30->f0x18_64, (uint32_t)v10, *(uint32_u *)v53 & 0x1fffff);
                                        v10 = v10 + 1;
                                        v53 = v53 + 24;
                                    } while (v50 != v10);
                                    if ((uint32_t)v34 >= 0x10000) {
                                        __trap("bp");
                                    }
                                    if ((uint32_t)v34 - 2049 <= 0xf7fe) {
                                        v55 = sub_144f97130(2048);
                                        if (v55 != 0) {
                                            v56 = (void *)v30->f0x10_64;
                                            v57 = 0;
                                            v58 = 0;
                                            for (;;) {
                                                *(uint16_u *)(v55 + (v58 << 1)) = v57;
                                                for (;;) {
                                                    if ((uint32_t)v34 <= (uint16_t)v57) break;
                                                    if (*(uint64_u *)(v56 + ((uint64_t)(uint16_t)v57 << 3)) >> 54 != v58) break;
                                                    v57 = v57 + 1;
                                                }
                                                if (v58 == 1023) goto L_b71;
                                                v58 = v58 + 1;
                                            }
                                        }
                                    }
                                    v30->f0x28_64 = 0;
                                    sub_144d9c130(v32);
                                    goto L_b75;
                                }
                                v55 = 0;
                            L_b71:
                                v30->f0x28_64 = v55;
                                if (v32 != NULL) {
                                    sub_144d9c130(v32);
                                    *(uint32_u *)&g_14929d718 = *(uint32_u *)&g_14929d718 + (uint32_t)v34;
                                    goto L_b76;
                                }
                            L_b75:
                                *(uint32_u *)&g_14929d718 = *(uint32_u *)&g_14929d718 + (uint32_t)v34;
                            }
                        L_b76:
                            v5 = (v10 & 0xffffffffffffff00) | 1;
                            goto L_b24;
                        }
                    }
                    VCALL(v7, 18)(v7, v8);
                    v5 = 0;
                }
            }
        L_b24:
            sub_140465670(&g_14929cf00);
            sub_1401b2b90();
            return v5;
        }
        v59 = v1;
        v60 = *(uint32_u *)&g_14929cf00;
        v61 = v1 == v60;
        *(uint32_u *)&g_14929cf00 = v61 ? v1 + 0x10000 : v60;
        if (v1 != v60) {
            v1 = v61 ? v59 : (uint64_t)v60;
            continue;
        }
        v62 = ((uint32_t)*(uint64_u *)&g_14929cf10 >> 7) & 0xffffff;
        v63 = *(uint64_u *)&g_14929cf10;
        v64 = v62;
        while (v64 != 0) {
            if (v63 < 4294967296) {
                pause();
                v63 = *(uint64_u *)&g_14929cf10;
            } else {
                v65 = *(uint64_u *)&g_14929cf10;
                v66 = v63 == v65;
                *(uint64_u *)&g_14929cf10 = v66 ? v63 + -4294967296 : v65;
                v67 = v66 ? v63 : v65;
                if (v63 == v67) {
                    v1 = v59;
                    goto continue_b1;
                }
                v63 = v67;
            }
            v64 = v64 - 1;
        }
        v68 = *(uint64_u *)&g_14929cf10;
        do {
            local_248 = v68;
            for (; v68 <= 4294967295; v68 = local_248) {
                if ((uint8_t)sub_140006180(&g_14929cf10, 1, &local_248) != 0) {
                    v1 = v59;
                    goto continue_b1;
                }
            }
            v69 = *(uint64_u *)&g_14929cf10;
            v70 = v68 == v69;
            *(uint64_u *)&g_14929cf10 = v70 ? v68 + -4294967296 : v69;
            v68 = v70 ? v68 : v69;
        } while (local_248 != (uint64_t)v68);
        v1 = v59;
    }
}
