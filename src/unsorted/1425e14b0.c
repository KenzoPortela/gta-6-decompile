#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e14b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040120.h"
#include "unsorted/140052c00.h"
#include "unsorted/140075140.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1405f3140.h"
#include "unsorted/140873550.h"
#include "unsorted/140ddc690.h"
#include "unsorted/1410c2720.h"
#include "unsorted/1411069c0.h"
#include "unsorted/1412b8cf0.h"
#include "unsorted/1412b9830.h"
#include "unsorted/1414a5e70.h"
#include "unsorted/1416fb580.h"
#include "unsorted/14175b290.h"
#include "unsorted/14184eec0.h"
#include "unsorted/141b390b0.h"
#include "unsorted/141b78840.h"
#include "unsorted/141d67600.h"
#include "unsorted/141e368f0.h"
#include "unsorted/141f8fad0.h"
#include "unsorted/142475780.h"
#include "unsorted/1428eb6a0.h"
#include "unsorted/1428ed5f0.h"
#include "unsorted/14290b490.h"
#include "unsorted/142913210.h"
#include "unsorted/142913310.h"
#include "unsorted/143a13c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf600.h"
#include "unsorted/14554ae00.h"
#include "unsorted/14574dbc0.h"
#include "unsorted/145765f60.h"
#include "unsorted/145854940.h"
#include "unsorted/145854950.h"
#include "unsorted/145854970.h"
#include "unsorted/1459ef260.h"
#include "unsorted/145cd6450.h"

int32_t sub_1425e14b0(struct s_1425e14b0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_14574dbc0((void *)a1 + 16);
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x34_32 = 0;
    return 0;
}

void *sub_1425e1500(struct s_1425e1500_0 *a1, uint32_t a2)
{
    uint16_t v1, v18;
    void *v2, *v6, *v10;
    uint64_t v3, v17, v19;
    uint32_t v4, v5, v8, v9, v12, v13, v14, v15, v20;
    uint128_t v7, v11;
    bool v16;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = v2 + 160;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = a1->f0x34_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = a1->f0x10_32;
    if (v5 == 0) {
        return NULL;
    }
    v6 = (void *)a1->f0x18_64;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    for (;;) {
        v9 = v8 & (v5 - 1);
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v4) goto continue_1425e158f;
                v15 = (v9 << 4) | v14;
                v16 = v15 == -1;
                v17 = v16 ? 0 : (uint64_t)v6 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 16;
                if (v16) {
                    return NULL;
                }
                v18 = *(uint16_u *)(v17 + 16);
                if (v18 == 0) {
                    return NULL;
                }
                v2 = *(ptr_u *)(v17 + 8);
                v19 = v18;
                for (;;) {
                    if (*(uint32_u *)v2 == a2) {
                        return v2;
                    }
                    if (v19 == 1) {
                        return NULL;
                    }
                    v2 = v2 + 160;
                    v19 = v19 - 1;
                }
            continue_1425e158f:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}

void sub_1425e1600(struct s_1425e1600_0 *a1)
{
    struct s_1425e1600_32 *v1;
    uint16_t v2, v7, v20, v33, v43;
    void *v3, *v8, *v9, *v15, *v21, *v24, *v26, *v31, *v32, *v35, *v36, *v44, *v46;
    uint64_t v4, v12, v13, v16, v17, v18, v19, v22, v27, v28, v29, v30, v34, v37, v39, v40, v41, v42;
    uint8_t v5, v23, v45;
    uint32_t v6, v10, v14, v25, v38, v47, v48;
    uint128_t v11;
    struct s_141b390b0_0 *v49;
    uint8_t local_180[32];
    uint8_t local_160[20];

    if (a1->f0x38_8 == 1) {
        if (a1->f0x34_32 != 0) {
            v1 = (struct s_1425e1600_32 *)sub_145854970(a1);
            if (v1 != NULL) {
                v2 = v1->f0x8_16;
                if (v2 != 0) {
                    v3 = (void *)v1->f0x0_64;
                    v4 = ((uint32_t)((uint64_t)v2 * 5) << 5) + (uint64_t)v3;
                    v5 = 1;
                    for (;;) {
                        if ((v5 & 1) == 0) {
                            v3 = v3 + 160;
                            if ((uint64_t)v3 == v4) goto L_b40;
                            v5 = 0;
                        } else {
                            v6 = (uint32_t)sub_14020b840(*(uint32_u *)(v3 + 32), 0, 0);
                            v3 = v3 + 160;
                            if ((uint64_t)v3 == v4) break;
                            v5 = v6 == 2;
                        }
                    }
                    if (v6 != 2) goto L_b40;
                    v7 = v1->f0x8_16;
                    if (v7 != 0) {
                        v8 = (void *)v1->f0x0_64;
                        *(ptr_u *)&local_180[24] = (void *)a1 + 32;
                        v9 = v8;
                        do {
                            v10 = *(uint32_u *)(v9 + 32);
                            if ((uint8_t)sub_141850290(v10, local_160) == 0) goto continue_1425e1851;
                            v11 = *(uint128_u *)&local_160[4];
                            v12 = sub_14020b550(v10);
                            v13 = sub_14020b510(v10);
                            sub_141e368f0(*(uint64_u *)&local_180[24], local_180, (void *)a1 + 52);
                            v14 = *(uint32_u *)&local_180[12];
                            v15 = *(ptr_u *)local_180;
                            v16 = v14 & 0xf;
                            v17 = v14 >> 4;
                            if (*(uint8_t *)&local_180[16] == 1) {
                                v18 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                                *(uint32_u *)(v18 + 16) = a1->f0x34_32;
                                *(uint64_u *)(v18 + 24) = 0;
                                *(uint32_u *)(v18 + 32) = 0;
                            }
                            v19 = (uint64_t)v15 + v17 * 400 + v16 * 24;
                            v20 = *(uint16_u *)(v19 + 32);
                            if (v20 != 0) {
                                v21 = *(ptr_u *)(v19 + 24);
                                v22 = ((uint32_t)((uint64_t)v20 * 3) << 4) + (uint64_t)v21;
                                v23 = 0;
                                for (;;) {
                                    if (*(uint32_u *)(v21 + 4) != (uint32_t)(v11 >> 64) || *(uint32_u *)v21 != (uint32_t)(v11 >> 96) || *(uint32_u *)(v21 + 12) != (uint32_t)v11 || *(uint32_u *)(v21 + 8) != (uint32_t)(v11 >> 32) || *(uint32_u *)(v21 + 20) != (uint32_t)v13 || *(uint32_u *)(v21 + 16) != (uint32_t)v12) {
                                        v21 = v21 + 48;
                                        if ((uint64_t)v21 == v22) {
                                            if ((v23 & 1) != 0) goto continue_1425e1851;
                                            break;
                                        }
                                    } else {
                                        v24 = v21 + 24;
                                        *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                                        v21 = v21 + 48;
                                        if ((uint64_t)v21 == v22) goto continue_1425e1851;
                                        v23 = 1;
                                    }
                                }
                            }
                            sub_141e368f0(*(uint64_u *)&local_180[24], local_180, (void *)a1 + 52);
                            v25 = *(uint32_u *)&local_180[12];
                            v26 = *(ptr_u *)local_180;
                            v27 = v25 & 0xf;
                            v28 = v25 >> 4;
                            if (*(uint8_t *)&local_180[16] == 1) {
                                v29 = v28 * 400 + (uint64_t)v26 + v27 * 24;
                                *(uint32_u *)(v29 + 16) = a1->f0x34_32;
                                *(uint64_u *)(v29 + 24) = 0;
                                *(uint32_u *)(v29 + 32) = 0;
                            }
                            v30 = (uint64_t)v26 + v28 * 400 + v27 * 24;
                            v31 = (void *)(v30 + 24);
                            v32 = (void *)(v30 + 32);
                            v33 = *(uint16_u *)v32;
                            if (v33 != *(uint16_u *)(v30 + 34)) {
                                v34 = v33;
                            } else {
                                sub_141f8fad0(v31, (uint64_t)v33 + 16, v33);
                                v34 = *(uint16_u *)v32;
                            }
                            v35 = *(ptr_u *)v31;
                            *(uint16_u *)v32 = v34 + 1;
                            v36 = v35 + ((uint32_t)((uint64_t)(uint16_t)v34 * 3) << 4);
                            *(uint128_u *)v36 = v_shuffle32x4(v11, v11, 3, 2, 1, 0);
                            *(uint32_u *)(v36 + 16) = v12;
                            *(uint32_u *)(v36 + 20) = v13;
                            *(uint32_u *)(v36 + 24) = 0;
                        continue_1425e1851:
                            v9 = v9 + 160;
                        } while ((uint64_t)v9 != ((uint32_t)((uint64_t)v7 * 5) << 5) + (uint64_t)v8);
                    }
                }
                v37 = sub_140075140();
                sub_141e368f0((void *)a1 + 32, local_180, (void *)a1 + 52);
                v38 = *(uint32_u *)&local_180[12];
                v39 = v38 & 0xf;
                v40 = v38 >> 4;
                if (*(uint8_t *)&local_180[16] == 1) {
                    v41 = v40 * 400 + *(uint64_u *)local_180 + v39 * 24;
                    *(uint32_u *)(v41 + 16) = a1->f0x34_32;
                    *(uint64_u *)(v41 + 24) = 0;
                    *(uint32_u *)(v41 + 32) = 0;
                } else {
                    v42 = v40 * 400 + *(uint64_u *)local_180 + v39 * 24;
                    v43 = *(uint16_u *)(v42 + 32);
                    if (v43 != 0) {
                        v44 = *(ptr_u *)(v42 + 24);
                        v45 = (uint8_t)v37 ^ 1;
                        v46 = v44;
                        do {
                            v47 = *(uint32_u *)v46;
                            if (v47 < 257) {
                                v48 = 4;
                                goto continue_b38;
                            }
                            if (v47 < 513) {
                                v48 = 1;
                            } else {
                                v48 = v47 < 1025 ? (uint32_t)((uint64_t)v45 << 1) : (uint32_t)v45;
                            }
                        continue_b38:
                            *(uint32_u *)(v46 + 44) = v48;
                            sub_1459ef260(a1, v46);
                            v46 = v46 + 48;
                        } while ((uint64_t)v46 != ((uint32_t)((uint64_t)v43 * 3) << 4) + (uint64_t)v44);
                    }
                }
                a1->f0x38_8 = 3;
            }
        }
    }
L_b40:
    if (a1->f0x34_32 == 0) {
        if (*(uint32_u *)&g_14abbef44 - a1->f0x3c_32 > 500) {
            v49 = *(ptr_u *)&g_14ab730b8;
            sub_14554ae00(1, 0x45835226, "All");
            sub_145854940(v49, 0x45835226); return;
        }
    }
    return;
}

void sub_1425e1a10(struct s_1425e1a10_0 *a1, uint32_t a2, struct s_1425e2010_0 *a3)
{
    struct s_1425e1a10_32 *v1;
    uint16_t v2, v22;
    struct s_1425e2010_1 *v3;
    uint64_t v4, v18, v19, v20, v21, v24, v26, v27, v29, v42, v43, v44, v50, v52, v53, v56, v60, v63,
        v67, v68, v70;
    uint32_t v5, v7, v10, v11, v14, v15, v16, v17, v25, v30, v32, v35, v36, v37, v38, v39, v40, v41, v47,
        v48, v51, v58, v59, v66, v71, v72;
    void *v6, *v12, *v28, *v31, *v33, *v45, *v54, *v55, *v61, *v62, *v64, *v65, *v69;
    uint128_t v8, v9, v13, v34, v46, v57;
    struct s_1425e20e0_1 *v23;
    struct s_1425e1a10_33 *v49;
    uint8_t local_84[20];
    uint8_t local_70[17];

    *(uint32_u *)local_84 = a2;
    if (a2 != 0) {
        v1 = (struct s_1425e1a10_32 *)sub_145854970(a1);
        if (v1 != NULL) {
            v2 = v1->f0x8_16;
            if (v2 != 0) {
                v3 = (struct s_1425e2010_1 *)v1->f0x0_64;
                v4 = (uint64_t)((uint32_t)v2 << 5) * 5;
                do {
                    sub_1425e2010(a3, v3);
                    v3 = (void *)v3 + 160;
                    v4 = v4 - 160;
                } while (v4 != 0);
            }
        }
    }
    v5 = a1->f0x20_32;
    if (v5 == 0) {
        sub_145854950(a1, 0); return;
    }
    v6 = (void *)a1->f0x28_64;
    v7 = a2 >> 7;
    v8 = (uint8_t)a2 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & (v5 - 1);
        v12 = v6 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) != a2) goto continue_1425e1ad4;
                if ((v16 | (v11 << 4)) == -1) {
                    sub_145854950(a1, 0); return;
                }
                sub_141e368f0((void *)a1 + 32, local_70, local_84);
                v17 = *(uint32_u *)&local_70[12];
                v18 = v17 & 0xf;
                v19 = v17 >> 4;
                if (*(uint8_t *)&local_70[16] == 1) {
                    v20 = v19 * 400 + *(uint64_u *)local_70 + v18 * 24;
                    *(uint32_u *)(v20 + 16) = a2;
                    *(uint64_u *)(v20 + 24) = 0;
                    *(uint32_u *)(v20 + 32) = 0;
                } else {
                    v21 = v19 * 400 + *(uint64_u *)local_70 + v18 * 24;
                    v22 = *(uint16_u *)(v21 + 32);
                    if (v22 != 0) {
                        v23 = *(ptr_u *)(v21 + 24);
                        v24 = (uint64_t)((uint32_t)v22 << 4) * 3;
                        do {
                            sub_1425e20e0(a1, v23);
                            v23 = (void *)v23 + 48;
                            v24 = v24 - 48;
                        } while (v24 != 0);
                    }
                }
                sub_141e368f0((void *)a1 + 32, local_70, local_84);
                v25 = *(uint32_u *)&local_70[12];
                v26 = v25 & 0xf;
                v27 = v25 >> 4;
                if (*(uint8_t *)&local_70[16] != 0) {
                    v28 = *(ptr_u *)local_70;
                    v29 = v27 * 400 + (uint64_t)v28 + v26 * 24;
                    *(uint32_u *)(v29 + 16) = a2;
                    *(uint64_u *)(v29 + 24) = 0;
                    *(uint32_u *)(v29 + 32) = 0;
                } else {
                    v28 = *(ptr_u *)local_70;
                }
                *(uint16_u *)(v28 + v27 * 400 + v26 * 24 + 32) = 0;
                v30 = a1->f0x20_32;
                if (v30 == 0) {
                    sub_145854950(a1, 0); return;
                }
                v31 = (void *)a1->f0x28_64;
                for (;;) {
                    v32 = v7 & (v30 - 1);
                    v33 = v31 + (uint64_t)v32 * 400;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v9));
                    if (v35 != 0) {
                        v36 = (uint16_t)v35;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v33 + 16 + (uint64_t)v37 * 24) != a2) goto continue_1425e1bfc;
                            v38 = (v32 << 4) | v37;
                            if (v38 == -1) {
                                sub_145854950(a1, 0); return;
                            }
                            v39 = v38 >> 4;
                            *(ptr_u *)&local_84[12] = (void *)a1 + 32;
                            *(ptr_u *)&local_84[4] = a1;
                            v40 = v39;
                            v41 = v37 & 0xf;
                            v42 = v30;
                            for (;;) {
                                v43 = v39;
                                v44 = v43 * 400;
                                v45 = v31 + v44;
                                v46 = *(uint128_t *)v45;
                                v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                v48 = v47 == 0 ? 16 : ctz32(v47);
                                if (v39 != v40) {
                                    if (v48 == 0) break;
                                    v49 = v45 + 16;
                                    v50 = 0;
                                    while ((v51 = (v49->f0x0_32 >> 7) & (uint32_t)(v42 + 0x1ffffff), v40 - v51 + (v40 < v51 ? (uint32_t)v42 : 0) > (v39 < v51 ? (uint32_t)v42 : 0) + (v39 - v51))) {
                                        v50 = v50 + 1;
                                        if (v48 == v50) {
                                            v52 = v48;
                                            a1 = *(ptr_u *)&local_84[4];
                                            goto L_b47;
                                        }
                                        v49 = (void *)v49 + 24;
                                    }
                                    v53 = v41;
                                    v54 = v31 + (uint64_t)v40 * 400;
                                    *(uint8_t *)(v54 + v53) = *(uint8_t *)(v45 + v50);
                                    v55 = v54 + v53 * 24;
                                    *(uint32_u *)(v55 + 16) = v49->f0x0_32;
                                    if (*(uint16_u *)(v55 + 34) != 0) {
                                        v56 = *(uint64_u *)(v55 + 24);
                                        if (v56 != 0) {
                                            sub_144d9c130(v56);
                                        }
                                    }
                                    a1 = *(ptr_u *)&local_84[4];
                                    *(uint64_u *)(v55 + 24) = v49->f0x8_64;
                                    *(uint32_u *)(v55 + 32) = v49->f0x10_32;
                                    v49->f0x8_64 = 0;
                                    v49->f0x10_32 = 0;
                                    v31 = (void *)a1->f0x28_64;
                                    v45 = v31 + v44;
                                    v57 = *(uint128_t *)v45;
                                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                    v52 = v58 == 0 ? 16 : ctz32(v58);
                                } else {
                                    v52 = v48;
                                    v50 = v41;
                                }
                                v59 = v52 - 1;
                                if (v59 != (uint32_t)v50) {
                                    v60 = (uint32_t)v50;
                                    v61 = v45 + v60 * 24;
                                    *(uint8_t *)(v45 + v60) = *(uint8_t *)(v45 + v59);
                                    v62 = v45 + (uint64_t)v59 * 24;
                                    *(uint32_u *)(v61 + 16) = *(uint32_u *)(v62 + 16);
                                    if (*(uint16_u *)(v61 + 34) != 0) {
                                        v63 = *(uint64_u *)(v61 + 24);
                                        if (v63 != 0) {
                                            sub_144d9c130(v63);
                                        }
                                    }
                                    v64 = v62 + 24;
                                    *(uint64_u *)(v61 + 24) = *(uint64_u *)v64;
                                    v65 = v62 + 32;
                                    *(uint32_u *)(v61 + 32) = *(uint32_u *)v65;
                                    *(uint64_u *)v64 = 0;
                                    *(uint32_u *)v65 = 0;
                                    v31 = (void *)a1->f0x28_64;
                                    v40 = v43;
                                    v41 = v59;
                                } else {
                                    v40 = v43;
                                    v41 = v50;
                                }
                            L_b47:
                                if ((uint32_t)v52 != 16) break;
                                v66 = *(uint32_u *)*(uint64_u *)&local_84[12];
                                v39 = (v39 + 1) & (v66 - 1);
                                v42 = v66;
                            }
                            v67 = (uint64_t)v40 * 400 + (uint64_t)v31;
                            v68 = v41;
                            *(uint8_t *)(v68 + v67) = 128;
                            v69 = (void *)(v67 + v68 * 24);
                            if (*(uint16_u *)(v69 + 34) != 0) {
                                v70 = *(uint64_u *)(v69 + 24);
                                if (v70 != 0) {
                                    sub_144d9c130(v70);
                                }
                            }
                            a1->f0x24_32 = a1->f0x24_32 - 1;
                            sub_145854950(a1, 0); return;
                        continue_1425e1bfc:
                            v71 = (v36 - 1) & v36;
                            v36 = v71;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                        sub_145854950(a1, 0); return;
                    }
                    v7 = v32 + 1;
                }
            continue_1425e1ad4:
                v72 = (v15 - 1) & v15;
                v15 = v72;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_145854950(a1, 0); return;
}

void sub_1425e1ea0(struct s_1425e1ea0_0 *a1, void *a2, struct s_1425e1ea0_2 *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_1425e1ea0_32 *v12, *v13;
    struct s_1425e1ea0_33 *v19;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_1425e1ea0_32 *)v12->f0x20_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x20_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = v7 + ((uint64_t)(v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_1425e1ea0_33 *)sub_144f97130(40);
    if (v19 != NULL) {
        v19->f0x0_32 = v16;
        *(uint128_u *)((void *)v19 + 8) = *(uint128_u *)a3;
        v19->f0x18_64 = a3->f0x10_64;
        v19->f0x20_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

void sub_1425e2010(struct s_1425e2010_0 *a1, struct s_1425e2010_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_1425e2010_32 *v3;
    void *v6;
    struct s_1425e2010_33 *v7, *v8;

    if (a2->f0x4_32 != 1 || a2->f0x24_8 != 1) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v2 % v1) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v2 != v3->f0x0_32) goto continue_1425e2057;
        sub_1414a5e70(v3->f0x8_32);
        sub_1416fb580(v3->f0x8_32);
        sub_14175b290(v3->f0x8_32);
        v4 = a1->f0x8_32;
        if (v4 == 0) break;
        v5 = a2->f0x0_32;
        v6 = (void *)(a1->f0x0_64 + ((uint64_t)(v5 % v4) << 3));
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) break;
        if (v5 != v7->f0x0_32) {
            for (;;) {
                v8 = (struct s_1425e2010_33 *)v7->f0x20_64;
                if (v8 == NULL) {
                    return;
                }
                if (v5 != v8->f0x0_32) {
                    v7 = v8;
                } else {
                    break;
                }
            }
            v6 = (void *)v7 + 32;
            v7 = v8;
        }
        *(uint64_u *)v6 = v7->f0x20_64;
        sub_144d9c130(v7);
        a1->f0x10_32 = a1->f0x10_32 - 1;
        break;
    continue_1425e2057:
        v3 = (struct s_1425e2010_32 *)v3->f0x20_64;
    }
    return;
}

void sub_1425e20e0(struct s_1425e20e0_0 *a1, struct s_1425e20e0_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a2->f0x1c_32;
    if (v1 != -1) {
        sub_143a1b030(v1);
        a1->f0x30_32 = a1->f0x30_32 - 1;
        a2->f0x1c_32 = 0xffffffff;
    }
    v2 = a2->f0x20_32;
    if (v2 != -1) {
        sub_143a1b030(v2);
        a1->f0x30_32 = a1->f0x30_32 - 1;
        a2->f0x20_32 = 0xffffffff;
    }
    v3 = a2->f0x24_32;
    if (v3 != -1) {
        sub_143a1b030(v3);
        a1->f0x30_32 = a1->f0x30_32 - 1;
        a2->f0x24_32 = 0xffffffff;
    }
    v4 = a2->f0x28_32;
    if (v4 != -1) {
        sub_143a1b030(v4);
        a1->f0x30_32 = a1->f0x30_32 - 1;
        a2->f0x28_32 = 0xffffffff;
    }
    return;
}

void sub_1425e2150(void)
{
    sub_1425e2160(); return;
}

void sub_1425e2160(void)
{
    uint64_t v1;

    v1 = sub_14020bbd0(0xcc7adda4a8f9b30c);
    sub_145cd6450((uint32_t)v1); return;
}

void sub_1425e2180(struct s_1425e2180_0 *a1)
{
    int32_t v1, v6, v7;
    uint32_t v2, v10, v12;
    void *v3, *v8, *v13;
    uint64_t v4, v11, v14;
    struct s_1425e2180_32 *v5;
    int64_t v9;
    struct s_1425e2180_33 *v15, *v16;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b12;
            }
        }
        do {
            sub_1414a5e70(v5->f0x8_32);
            sub_14175b290(v5->f0x8_32);
            v6 = a1->f0x8_32;
            v5 = (struct s_1425e2180_32 *)v5->f0x20_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= v6) continue;
            v8 = (void *)a1->f0x0_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                if (v5 != NULL) break;
                if (v9 < v6) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
        v2 = v6;
    }
L_b12:
    v10 = a1->f0x10_32;
    if (((v10 != 0) & (v2 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (void *)a1->f0x0_64;
        v14 = v11 << 3;
        v15 = *(ptr_u *)(v13 + v14);
        if (v15 == NULL) goto continue_b17;
        do {
            v16 = (struct s_1425e2180_33 *)v15->f0x20_64;
            sub_144d9c130(v15);
            v12 = v12 - 1;
            v15 = v16;
        } while (v15 != NULL);
        v13 = (void *)a1->f0x0_64;
    continue_b17:
        *(uint64_u *)(v13 + v14) = 0;
        v11 = v11 + 1;
    } while (v11 < v2 && v12 != 0);
    a1->f0x10_32 = 0;
    return;
}

int32_t sub_1425e2270(struct s_1425e2270_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1, v5;
    void *v2;
    uint64_t v3;
    struct s_1425e2270_32 *v4;
    int64_t v6;

    if (a3 == 0) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == NULL) goto continue_1425e228e;
        while (v4->f0x8_32 != a2) {
            v4 = (struct s_1425e2270_32 *)v4->f0x20_64;
            if (v4 != NULL) goto continue_b12;
            v5 = v3 + 1;
            if (v5 >= v1) goto continue_b12;
            v6 = (int64_t)v5 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v2 + (v6 << 3) - 8);
                if (v4 != NULL) break;
                if (v6 < v1) {
                    v6 = v6 + 1;
                } else {
                    break;
                }
            }
            v3 = v6 - 1;
        continue_b12:
            if (v4 == NULL) {
                return 0;
            }
        }
        return v4->f0xc_32;
    continue_1425e228e:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return 0;
}

void sub_1425e22e0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1425e22e0_32 *v2;

    v1 = a5;
    if (a4 != 1) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v2 == NULL) {
        return;
    }
    while (v2->f0x0_32 != a3) {
        v2 = (struct s_1425e22e0_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return;
        }
    }
    if (v2->f0xc_32 <= v1) {
        v2->f0xc_32 = v1;
    }
    return;
}

void *sub_1425e2320(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1425e2270;
    return a1;
}

void sub_1425e2330(struct s_1425e2330_0 *a1, struct s_1425e2330_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7;
    uint64_t v2;
    struct s_1425e2330_32 *v5;
    void *v8;
    struct s_1425e2330_33 *v9, *v10;
    uint32_t local_1c;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = sub_14020bbd0(a2->f0x8_64);
        sub_140019da0(a2->f0x10_32, &local_1c);
        sub_14290be00((uint32_t)v2, local_1c);
    } else {
        if (v1 != 1) {
            return;
        }
        v3 = a1->f0x8_32;
        if (v3 == 0) {
            return;
        }
        v4 = a2->f0x0_32;
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v4 % v3) << 3));
        for (;;) {
            if (v5 == NULL) break;
            if (v4 != v5->f0x0_32) goto continue_1425e236b;
            if (v5->f0x10_8 != 1 || a2->f0x24_8 != 0) {
                v5->f0xc_32 = 0;
                sub_1414a5e70(v5->f0x8_32);
                if (a2->f0x24_8 != 1) break;
                sub_1416fb580(v5->f0x8_32);
                sub_141109000(v5->f0x8_32);
                v5->f0x18_64 = 0;
                break;
            }
            sub_14175b290(v5->f0x8_32);
            v5->f0x8_32 = 0;
            v6 = a1->f0x8_32;
            if (v6 == 0) break;
            v7 = a2->f0x0_32;
            v8 = (void *)(a1->f0x0_64 + ((uint64_t)(v7 % v6) << 3));
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) break;
            if (v7 != v9->f0x0_32) {
                for (;;) {
                    v10 = (struct s_1425e2330_33 *)v9->f0x20_64;
                    if (v10 == NULL) {
                        return;
                    }
                    if (v7 != v10->f0x0_32) {
                        v9 = v10;
                    } else {
                        break;
                    }
                }
                v8 = (void *)v9 + 32;
                v9 = v10;
            }
            *(uint64_u *)v8 = v9->f0x20_64;
            sub_144d9c130(v9);
            a1->f0x10_32 = a1->f0x10_32 - 1;
            break;
        continue_1425e236b:
            v5 = (struct s_1425e2330_32 *)v5->f0x20_64;
        }
    }
    return;
}

int8_t sub_1425e2450(void *a1, uint32_t a2, struct s_1425e2450_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1425e2450_32 *v4;
    uint32_t local_14;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        v2 = sub_14020bbd0(a3->f0x8_64);
        sub_140019da0(a3->f0x10_32, &local_14);
        return sub_142913210((uint32_t)v2, local_14);
    }
    if (v1 != 1 || a3->f0x24_8 != 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v3 = a3->f0x0_32;
    v4 = *(ptr_u *)(a1 + ((uint64_t)(v3 % a2) << 3));
    if (v4 == NULL) {
        return 0;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_1425e2450_32 *)v4->f0x20_64;
        if (v4 == NULL) {
            return 0;
        }
    }
    v5 = sub_14020b840(v4->f0x8_32, 0, 0);
    return (uint32_t)v5 == 1;
}

int32_t sub_1425e24e0(void *a1, uint32_t a2, struct s_1425e24e0_2 *a3)
{
    uint32_t v1, v2;
    struct s_1425e24e0_32 *v3;
    uint64_t v4, v5;
    uint32_t local_14;

    v1 = a3->f0x4_32;
    if (v1 == 1) {
        if (a3->f0x24_8 != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        if (a2 == 0) {
            return 0;
        }
        v2 = a3->f0x0_32;
        v3 = *(ptr_u *)(a1 + ((uint64_t)(v2 % a2) << 3));
        if (v3 == NULL) {
            return 0;
        }
        while (v2 != v3->f0x0_32) {
            v3 = (struct s_1425e24e0_32 *)v3->f0x20_64;
            if (v3 == NULL) {
                return 0;
            }
        }
        v4 = sub_14020b840(v3->f0x8_32, 0, 0);
        return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == 2);
    }
    if (v1 == 0) {
        v5 = sub_14020bbd0(a3->f0x8_64);
        sub_140019da0(a3->f0x10_32, &local_14);
        return sub_142913310((uint32_t)v5, local_14);
    }
    return 0;
}

void sub_1425e2580(struct s_1425e2580_0 *a1, struct s_1425e2580_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7;
    uint64_t v2;
    struct s_1425e2580_32 *v5;
    void *v8;
    struct s_1425e2580_33 *v9, *v10;
    uint32_t local_1c;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = sub_14020bbd0(a2->f0x8_64);
        sub_140019da0(a2->f0x10_32, &local_1c);
        sub_14290be00((uint32_t)v2, local_1c);
    } else {
        if (v1 != 1 || a2->f0x24_8 != 0) {
            return;
        }
        v3 = a1->f0x8_32;
        if (v3 == 0) {
            return;
        }
        v4 = a2->f0x0_32;
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v4 % v3) << 3));
        for (;;) {
            if (v5 == NULL) break;
            if (v4 != v5->f0x0_32) goto continue_1425e25c1;
            sub_1414a5e70(v5->f0x8_32);
            sub_14175b290(v5->f0x8_32);
            v6 = a1->f0x8_32;
            if (v6 == 0) break;
            v7 = a2->f0x0_32;
            v8 = (void *)(a1->f0x0_64 + ((uint64_t)(v7 % v6) << 3));
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) break;
            if (v7 != v9->f0x0_32) {
                for (;;) {
                    v10 = (struct s_1425e2580_33 *)v9->f0x20_64;
                    if (v10 == NULL) {
                        return;
                    }
                    if (v7 != v10->f0x0_32) {
                        v9 = v10;
                    } else {
                        break;
                    }
                }
                v8 = (void *)v9 + 32;
                v9 = v10;
            }
            *(uint64_u *)v8 = v9->f0x20_64;
            sub_144d9c130(v9);
            a1->f0x10_32 = a1->f0x10_32 - 1;
            break;
        continue_1425e25c1:
            v5 = (struct s_1425e2580_32 *)v5->f0x20_64;
        }
    }
    return;
}

void sub_1425e2670(void *a1, void *a2, void *a3)
{
    *(ptr_u *)a1 = a2;
    memcpy(a1 + 16, a3, 272); return;
}

uint128_t sub_1425e2690(struct s_1425e2690_0 *a1)
{
    uint128_t xmm0;
    uint128_t v1;
    uint16_t v2, v3;

    v1 = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)((void *)a1 + 21) = v1;
    *(uint128_u *)((void *)a1 + 8) = v1;
    a1->f0x3e_32 = 0;
    a1->f0x42_16 = 0;
    a1->f0x38_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    v2 = a1->f0x44_16;
    if (v2 != 511) {
        sub_142475780(v2);
        a1->f0x44_16 = 511;
    }
    v3 = a1->f0x46_16;
    if (v3 != 511) {
        sub_142475780(v3);
        a1->f0x46_16 = 511;
    }
    sub_141b78860(a1->f0x68_64);
    sub_144faf600(a1->f0x60_64);
    *(uint128_t *)&a1->f0x60_64 = 0;
    return 0;
}

void sub_1425e2710(struct s_1425e2710_0 *a1, struct s_1425e2710_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1425e2710_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xa0_32 = v1;
    a1->f0xf0_32 = a3;
    return;
}

void sub_1425e2770(struct s_1425e2770_0 *a1)
{
    a1->f0xa0_32 = 0x1ffff;
    a1->f0xf0_32 = 0;
    return;
}

int8_t sub_1425e2790(uint32_t a1)
{
    return a1 != 0x1ffff;
}

uint64_t sub_1425e27a0(struct s_1425e27a0_0 *a1)
{
    sub_1425e14b0(a1);
    sub_1425e2150();
    a1->f0x1260_32 = 0;
    return sub_1425e2690((void *)a1 + 4720);
}

void sub_1425e27d0(struct s_1425e27d0_0 *a1)
{
    sub_141d67600(*(uint64_u *)&g_147b944d0);
    sub_1425e1600(a1);
    if ((uint8_t)sub_1425e2790(a1->f0x1310_32) == 0) {
        return;
    }
    sub_1428eb6a0(223); return;
}

void sub_1425e2810(struct s_1425e1a10_0 *a1, uint32_t a2)
{
    sub_1425e1a10(a1, a2, (void *)a1 + 64); return;
}

int32_t sub_1425e2820(struct s_1425e2820_0 *a1, uint32_t a2)
{
    struct s_1425e2450_2 *v1;

    v1 = (struct s_1425e2450_2 *)sub_1425e1500(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1425e2450(a1->f0x40_64, a1->f0x48_32, v1);
}

void sub_1425e2850(struct s_1425e1500_0 *a1, uint32_t a2)
{
    struct s_1425e2580_1 *v1;

    v1 = (struct s_1425e2580_1 *)sub_1425e1500(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1425e2580((void *)a1 + 64, v1); return;
}

void sub_1425e2880(void *a1, struct s_1425e2710_1 *a2, uint32_t a3)
{
    sub_1425e2710(a1 + 4720, a2, a3); return;
}

void sub_1425e2890(void *a1)
{
    sub_1425e2770(a1 + 4720); return;
}

void sub_1425e28a0(struct s_1425e1a10_0 *a1)
{
    sub_14554ae00(1, 0x45835226, "All");
    sub_1425e2810(a1, 0x45835226);
    sub_1425e2180((void *)a1 + 64); return;
}

void sub_1425e28e0(void)
{
    struct s_1425e28e0_32 *v1;
    uint64_t v2, v6, v10, v11, v12, v13;
    void *v3;
    uint16_t v4;
    uint32_t v5, v7;
    struct s_1425e28e0_33 *v8, *v9;

    sub_1425e27a0(*(uint64_u *)&g_14ab730b8);
    v1 = *(ptr_u *)&g_14ab730b8;
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab730b8 = 0;
        sub_1428ed610(); return;
    }
    v2 = v1->f0x12f0_64;
    if (v2 != 0) {
        if (v1->f0x1300_64 - v2 >= 4096) {
            v3 = (void *)(v2 - 8);
            v2 = *(uint64_u *)v3;
            if ((uint64_t)v3 - v2 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v2);
        v1->f0x1300_64 = 0;
        *(uint128_t *)&v1->f0x12f0_64 = 0;
    }
    v4 = v1->f0x12ea_16;
    if (v4 != 0) {
        sub_145765f60(v1->f0x12e0_64, v4);
    }
    sub_1412b9830((void *)v1 + 4416);
    sub_1412b9830((void *)v1 + 4128);
    sub_1412b9830((void *)v1 + 3840);
    sub_1412b9830((void *)v1 + 3552);
    sub_1412b9830((void *)v1 + 3264);
    sub_1412b9830((void *)v1 + 2976);
    sub_1412b9830((void *)v1 + 2688);
    sub_1412b9830((void *)v1 + 2400);
    sub_1412b9830((void *)v1 + 2112);
    sub_1412b9830((void *)v1 + 1824);
    sub_1412b9830((void *)v1 + 1536);
    sub_1412b9830((void *)v1 + 1248);
    sub_1412b9830((void *)v1 + 960);
    sub_1412b9830((void *)v1 + 672);
    sub_1412b9830((void *)v1 + 384);
    sub_1412b9830((void *)v1 + 96);
    v5 = v1->f0x48_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(v1->f0x40_64 + (v6 << 3));
            if (v8 == NULL) goto continue_b14;
            do {
                v9 = (struct s_1425e28e0_33 *)v8->f0x20_64;
                sub_144d9c130(v8);
                v8 = v9;
            } while (v8 != NULL);
            v7 = v1->f0x48_32;
        continue_b14:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = v1->f0x40_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v1->f0x40_64 = 0;
    v1->f0x50_32 = 0;
    v1->f0x48_32 = 0;
    sub_1410c2ea0((void *)v1 + 32);
    v11 = v1->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    sub_14574dbc0((void *)v1 + 16);
    v12 = v1->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    if (v1->f0xa_16 != 0) {
        v13 = v1->f0x0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_14ab730b8 = 0;
    sub_1428ed610(); return;
}
