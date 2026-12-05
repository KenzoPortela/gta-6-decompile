#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f3dc00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400b24c0.h"
#include "unsorted/1400b2510.h"
#include "unsorted/1400b2530.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140341750.h"
#include "unsorted/1404b52b0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140803420.h"
#include "unsorted/140a882e0.h"
#include "unsorted/140d7c210.h"
#include "unsorted/14399eff0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144efd710.h"
#include "unsorted/144f3e640.h"
#include "unsorted/145088850.h"

void sub_144f3dc00(struct s_144f3dc00_0 *a1)
{
    void *v1;

    sub_144f3dc90(a1);
    sub_144f3df50(a1);
    v1 = (void *)a1 + 64;
    sub_1400b24c0(v1);
    if (a1->f0x4340_8 == 0) {
        if ((uint8_t)sub_144f3dc70(v1) != 0) {
            a1->f0x4340_8 = 1;
            sub_1400b2510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 88), a1); return;
        }
    }
    return;
}

int8_t sub_144f3dc70(struct s_144f3dc70_0 *a1)
{
    if (a1->f0xd24_32 != 0) {
        return 1;
    }
    return ((a1->f0x13c9_8 | a1->f0x13c8_8) & 0xe2) != 0;
}

void sub_144f3dc90(struct s_144f3dc90_0 *a1)
{
    void *v1, *v3, *v16;
    uint64_t v2, v12, v17, v19, v21, v24, v25, v26;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v13;
    struct s_144f3dc90_32 *v11;
    struct s_144f3dc90_33 *v14;
    uint32_t v15, v20, v23;
    struct s_1406e9bc0_0 *v18;
    struct s_144f3dc90_34 *v22;
    uint8_t local_78[32];

    v1 = (void *)sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    v12 = sub_144db7870(v1);
    v13 = *(uint8_t *)(v12 + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v13 == 255) {
        return;
    }
    v14 = *(ptr_u *)(v12 + ((uint64_t)v13 << 3) + 16);
    if (v14 == NULL) {
        return;
    }
    v15 = v11->f0xbc_32;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1 + 64;
    v17 = 17;
    v18 = (struct s_1406e9bc0_0 *)v14->f0x20_64;
    v19 = 0;
    v20 = v15;
    do {
        v21 = v11->f0xc0_64 + v17;
        if (*(uint8_t *)(v21 - 1) != 0 || *(uint8_t *)v21 != 1) goto continue_b15;
        v22 = *(ptr_u *)(v21 - 17);
        v23 = v22->f0x8_32;
        if (v23 <= 10) {
            v24 = v22->f0x0_32;
            v25 = v22->f0x4_8;
            *(ptr_u *)&local_78[24] = v18;
            v26 = v24 + 0xe6770dea00000000;
            switch ((uint64_t)v23) {
            case 0:
                if ((uint8_t)sub_144ee4200(v18, v26, local_78) != 0) {
                    sub_140264ac0(v16, (v25 << 32) | v24, local_78, 2);
                }
                break;
            case 1: case 2: case 4: case 6: case 7: case 9:
                break;
            case 3:
                if ((uint8_t)sub_1406e9bc0(v18, v26, local_78) != 0) {
                    sub_1404b8950(v16, (v25 << 32) | v24, local_78, 2);
                }
                break;
            case 5:
                if ((uint8_t)sub_144efd710(v18, v26, local_78) == 0) {
                    v18 = *(ptr_u *)&local_78[24];
                } else {
                    sub_14017c310(v16, (v25 << 32) | v24, local_78, 2);
                    v18 = *(ptr_u *)&local_78[24];
                }
                break;
            case 8:
                *(uint128_t *)local_78 = 0;
                if ((uint8_t)sub_144ee3e10(v18, v26, local_78) == 0) {
                    v18 = *(ptr_u *)&local_78[24];
                } else {
                    sub_1404b52b0(v16, (v25 << 32) | v24, local_78, 2);
                    v18 = *(ptr_u *)&local_78[24];
                }
                break;
            case 10:
                *(uint64_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = 0x3f80000000000000;
                if ((uint8_t)sub_14508e510(v18, v26, local_78) != 0) {
                    sub_140341750(v16, (v25 << 32) | v24, local_78, 2);
                }
                break;
            default:
                __unreachable();
            }
        }
        *(uint8_t *)v21 = 0;
        v20 = v11->f0xbc_32;
    continue_b15:
        v19 = v19 + 1;
        v17 = v17 + 32;
    } while (v19 < v20);
    return;
}

int32_t sub_144f3df50(struct s_144f3df50_0 *a1)
{
    void *v1, *v6, *v9, *v10, *v11, *v17, *v21, *v22, *v23, *v24, *v32, *v33, *v34, *v42, *v43, *v44,
        *v54, *v55, *v56, *v65, *v66, *v67, *v75, *v76, *v77, *v84, *v85, *v86;
    int32_t v2, v13;
    uint64_t v3, v5, v14, v16, v28, v29, v30, v38, v39, v40, v50, v51, v52, v58, v60, v61, v62, v70, v71,
        v72, v80, v81;
    int64_t v4, v15;
    uint32_t v7, v8, v12, v18, v19, v20, v25, v26, v27, v31, v35, v36, v37, v41, v45, v46, v47, v48, v49,
        v53, v57, v59, v63, v64, v68, v69, v73, v74, v78, v79, v82, v83;
    uint32_t local_6c;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    if ((uint8_t)sub_144f3e640(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        v1 = (void *)a1 + 64;
        v2 = a1->f0x41a4_32 - 1;
        if (v2 > -1) {
            v3 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
            v4 = (uint64_t)(uint32_t)v2 + 1;
            for (;;) {
                v5 = a1->f0x41a8_64 + v3;
                v6 = (void *)(v5 + 4);
                v7 = *(uint32_u *)v6;
                if ((v7 & 0x7fffffff) == 0) {
                    sub_1402191e0(v1, (uint64_t)*(uint32_u *)v5 | 0x100000000);
                    v8 = a1->f0x41a4_32;
                    if ((uint32_t)v4 != v8) {
                        v9 = (void *)a1->f0x41a8_64;
                        v10 = v9 + (uint64_t)(v8 - 1) * 12;
                        v11 = v9 + v3;
                        *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
                        *(uint64_u *)v11 = *(uint64_u *)v10;
                        v12 = a1->f0x41a4_32;
                    } else {
                        v12 = v4;
                    }
                    a1->f0x41a4_32 = v12 - 1;
                } else {
                    *(uint32_u *)v6 = (v7 & 0x80000000) | ((v7 - 1) & 0x7fffffff);
                }
                if (v4 < 2) break;
                v3 = v3 - 12;
                v4 = v4 - 1;
            }
        }
        v13 = a1->f0x4214_32 - 1;
        if (v13 >= 0) {
            v14 = ((uint64_t)(uint32_t)v13 << 2) + ((uint64_t)(uint32_t)v13 << 3);
            v15 = (uint64_t)(uint32_t)v13 + 1;
            for (;;) {
                v16 = a1->f0x4218_64 + v14;
                v17 = (void *)(v16 + 4);
                v18 = *(uint32_u *)v17;
                if ((v18 & 0x7fffffff) == 0) {
                    sub_1400b25e0(v1, (uint64_t)*(uint32_u *)v16 | 0x100000000);
                    v19 = a1->f0x4214_32;
                    if ((uint32_t)v15 == v19) {
                        v20 = v15;
                    } else {
                        v21 = (void *)a1->f0x4218_64;
                        v22 = v21 + (uint64_t)(v19 - 1) * 12;
                        v23 = v21 + v14;
                        *(uint32_u *)(v23 + 8) = *(uint32_u *)(v22 + 8);
                        *(uint64_u *)v23 = *(uint64_u *)v22;
                        v20 = a1->f0x4214_32;
                    }
                    a1->f0x4214_32 = v20 - 1;
                } else {
                    *(uint32_u *)v17 = (v18 & 0x80000000) | ((v18 - 1) & 0x7fffffff);
                }
                if (v15 < 2) {
                    break;
                } else {
                    v14 = v14 - 12;
                    v15 = v15 - 1;
                }
            }
        }
    }
    v24 = (void *)a1 + 64;
    local_6c = *(uint32_u *)&g_14abbef40;
    v25 = a1->f0x40e4_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = v26;
            v29 = v28 * 12;
            v30 = a1->f0x40e8_64 + v29;
            if ((*(uint8_t *)(v30 + 8) & 1) != 0 || (*(uint32_u *)(v30 + 4) & 0x7fffffff) < local_6c) {
                local_67 = 255;
                sub_1400b2530(v24, *(uint32_u *)v30, sub_14399eff0, (void *)a1 + 0x40e0, &local_67);
                sub_1402191e0(v24, *(uint32_u *)v30);
                v31 = a1->f0x40e4_32 - 1;
                if (v31 != v26) {
                    v32 = (void *)a1->f0x40e8_64;
                    v33 = v32 + (uint64_t)v31 * 12;
                    v34 = v32 + v29;
                    *(uint32_u *)(v34 + 8) = *(uint32_u *)(v33 + 8);
                    *(uint64_u *)v34 = *(uint64_u *)v33;
                    v28 = a1->f0x40e4_32 - 1;
                }
                a1->f0x40e4_32 = v28;
                v27 = v28;
            } else {
                v26 = v26 + 1;
            }
        } while (v26 < v27);
        local_6c = *(uint32_u *)&g_14abbef40;
    }
    v35 = a1->f0x4124_32;
    if (v35 != 0) {
        v36 = 0;
        v37 = v35;
        do {
            v38 = v36;
            v39 = v38 * 12;
            v40 = a1->f0x4128_64 + v39;
            if ((*(uint8_t *)(v40 + 8) & 1) != 0 || (*(uint32_u *)(v40 + 4) & 0x7fffffff) < local_6c) {
                local_66 = 255;
                sub_1400b2530(v24, *(uint32_u *)v40, sub_14399eff0, (void *)a1 + 0x4120, &local_66);
                sub_1400b25e0(v24, *(uint32_u *)v40);
                v41 = a1->f0x4124_32 - 1;
                if (v41 != v36) {
                    v42 = (void *)a1->f0x4128_64;
                    v43 = v42 + (uint64_t)v41 * 12;
                    v44 = v42 + v39;
                    *(uint32_u *)(v44 + 8) = *(uint32_u *)(v43 + 8);
                    *(uint64_u *)v44 = *(uint64_u *)v43;
                    v38 = a1->f0x4124_32 - 1;
                }
                a1->f0x4124_32 = v38;
                v45 = v36;
                v46 = v38;
                v37 = v38;
            } else {
                v45 = v36 + 1;
                v46 = v37;
                v36 = v45;
            }
        } while (v45 < v46);
        local_6c = *(uint32_u *)&g_14abbef40;
    }
    v47 = a1->f0x4164_32;
    if (v47 != 0) {
        v48 = 0;
        v49 = v47;
        do {
            v50 = v48;
            v51 = v50 * 12;
            v52 = a1->f0x4168_64 + v51;
            if ((*(uint8_t *)(v52 + 8) & 1) != 0 || (*(uint32_u *)(v52 + 4) & 0x7fffffff) < local_6c) {
                local_65 = 255;
                sub_1400b2530(v24, *(uint32_u *)v52, sub_14399eff0, (void *)a1 + 0x4160, &local_65);
                sub_140d7dd50(v24, *(uint32_u *)v52);
                v53 = a1->f0x4164_32 - 1;
                if (v53 != v48) {
                    v54 = (void *)a1->f0x4168_64;
                    v55 = v54 + (uint64_t)v53 * 12;
                    v56 = v54 + v51;
                    *(uint32_u *)(v56 + 8) = *(uint32_u *)(v55 + 8);
                    *(uint64_u *)v56 = *(uint64_u *)v55;
                    v50 = a1->f0x4164_32 - 1;
                }
                a1->f0x4164_32 = v50;
                v49 = v50;
            } else {
                v48 = v48 + 1;
            }
        } while (v48 < v49);
        v57 = *(uint32_u *)&g_14abbef40;
        local_6c = v57;
        v58 = v57;
    } else {
        v58 = v47;
    }
    if (a1->f0x4284_32 != 0) {
        v59 = 0;
        do {
            v60 = v59;
            v61 = v60 * 12;
            v62 = a1->f0x4288_64 + v61;
            v63 = local_6c - *(uint32_u *)(v62 + 4);
            if (v63 >= *(uint32_u *)(v62 + 8)) {
                sub_1400b25e0(v24, *(uint32_u *)v62);
                v64 = a1->f0x4284_32 - 1;
                if (v64 != v59) {
                    v65 = (void *)a1->f0x4288_64;
                    v66 = v65 + (uint64_t)v64 * 12;
                    v67 = v65 + v61;
                    *(uint32_u *)(v67 + 8) = *(uint32_u *)(v66 + 8);
                    *(uint64_u *)v67 = *(uint64_u *)v66;
                    v60 = a1->f0x4284_32 - 1;
                }
                a1->f0x4284_32 = v60;
            } else {
                local_64 = as_u32((float)(int64_t)(uint64_t)v63 * 0.001f);
                sub_14017c310(v24, *(uint32_u *)v62, &local_64, 0x8000);
                v59 = v59 + 1;
                v60 = a1->f0x4284_32;
            }
        } while (v59 < (uint32_t)v60);
        v68 = *(uint32_u *)&g_14abbef40;
        local_6c = v68;
        v58 = v68;
    }
    if (a1->f0x42c4_32 != 0) {
        v69 = 0;
        do {
            v70 = v69;
            v71 = v70 * 12;
            v72 = a1->f0x42c8_64 + v71;
            v73 = local_6c - *(uint32_u *)(v72 + 4);
            if (v73 >= *(uint32_u *)(v72 + 8)) {
                sub_1400b25e0(v24, (uint64_t)*(uint32_u *)v72 | 0x100000000);
                v74 = a1->f0x42c4_32 - 1;
                if (v74 != v69) {
                    v75 = (void *)a1->f0x42c8_64;
                    v76 = v75 + (uint64_t)v74 * 12;
                    v77 = v75 + v71;
                    *(uint32_u *)(v77 + 8) = *(uint32_u *)(v76 + 8);
                    *(uint64_u *)v77 = *(uint64_u *)v76;
                    v70 = a1->f0x42c4_32 - 1;
                }
                a1->f0x42c4_32 = v70;
            } else {
                local_60 = as_u32((float)(int64_t)(uint64_t)v73 * 0.001f);
                sub_14017c310(v24, (uint64_t)*(uint32_u *)v72 | 0x100000000, &local_60, 0x8000);
                v69 = v69 + 1;
                v70 = a1->f0x42c4_32;
            }
        } while (v69 < (uint32_t)v70);
        v78 = *(uint32_u *)&g_14abbef40;
        local_6c = v78;
        v58 = v78;
    }
    if (a1->f0x4304_32 == 0) {
        return v58;
    }
    v79 = 0;
    for (;;) {
        v58 = v79;
        v80 = v58 * 12;
        v81 = a1->f0x4308_64 + v80;
        v82 = local_6c - *(uint32_u *)(v81 + 4);
        if (v82 >= *(uint32_u *)(v81 + 8)) {
            sub_1400b25e0(v24, (uint64_t)*(uint32_u *)v81 | 0x200000000);
            v83 = a1->f0x4304_32 - 1;
            if (v83 != v79) {
                v84 = (void *)a1->f0x4308_64;
                v85 = v84 + (uint64_t)v83 * 12;
                v86 = v84 + v80;
                *(uint32_u *)(v86 + 8) = *(uint32_u *)(v85 + 8);
                *(uint64_u *)v86 = *(uint64_u *)v85;
                v58 = a1->f0x4304_32 - 1;
            }
            a1->f0x4304_32 = v58;
        } else {
            local_5c = as_u32((float)(int64_t)(uint64_t)v82 * 0.001f);
            sub_14017c310(v24, (uint64_t)*(uint32_u *)v81 | 0x200000000, &local_5c, 0x8000);
            v79 = v79 + 1;
            v58 = a1->f0x4304_32;
        }
        if (v79 >= (uint32_t)v58) break;
    }
    return v58;
}
