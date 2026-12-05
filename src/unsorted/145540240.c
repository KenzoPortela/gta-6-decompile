#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145540240.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140053840.h"
#include "unsorted/140054df0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/141a9b620.h"
#include "unsorted/141a9bc50.h"
#include "unsorted/1439c8950.h"

int32_t sub_145540240(struct s_145540240_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v7, v21, v23, v24, v26, v36, v45, v48, v50, v51;
    struct s_145540240_33 *v2, *v25;
    uint32_t v4, v5, v8, v11, v12, v27, v28, v29, v31, v32, v37;
    bool v6, v9, v14, v18, v30, v35, v38, v39, v42;
    int64_t v10, v13, v15, v16, v17, v33, v34, v40, v41;
    struct s_145540240_34 *v19, *v20, *v22;
    struct s_145540240_35 *v43;
    uint16_t v44;
    struct s_145540240_36 *v46, *v47, *v49;
    uint8_t local_50[9];

    v1 = *(uint64_u *)&g_14ab4e8e8;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_14ab4e8d0;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = *(uint32_u *)&g_14ab4e8d0;
                v6 = v4 == v5;
                *(uint32_u *)&g_14ab4e8d0 = v6 ? v4 + 1 : v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_14ab4e8d0;
                v9 = v4 == v8;
                *(uint32_u *)&g_14ab4e8d0 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_14ab4e8d8;
                v11 = ((uint32_t)*(uint64_u *)&g_14ab4e8d8 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_14ab4e8d8;
                    } else {
                        v13 = *(uint64_u *)&g_14ab4e8d8;
                        v14 = v10 == v13;
                        *(uint64_u *)&g_14ab4e8d8 = v14 ? v10 + -4294967296 : v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_14ab4e8d8;
                do {
                    *(uint64_u *)local_50 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(&g_14ab4e8d8, 1, local_50) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = *(uint64_u *)&g_14ab4e8d8;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_14ab4e8d8 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_50 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = *(ptr_u *)&g_14ab4e8f8;
    if (v19 != NULL) {
        v20 = NULL;
        for (;;) {
            v21 = v19->f0x20_64;
            if (v21 < (uint64_t)a1 || (v21 <= (uint64_t)a1 && (int32_t)v19->f0x28_32 <= -2)) {
                v19 = (struct s_145540240_34 *)(v19->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v20 = v19;
                v19 = (struct s_145540240_34 *)v19->f0x10_64;
            }
            if (v19 == NULL) break;
        }
        if (v20 == NULL) {
            v22 = NULL;
        } else {
            v23 = v20->f0x20_64;
            if (v23 > (uint64_t)a1) {
                v22 = NULL;
            } else {
                v22 = (struct s_145540240_34 *)(v23 < (uint64_t)a1 ? (uint64_t)v20 : ((int32_t)v20->f0x28_32 < 0 ? (uint64_t)v20 : 0));
            }
        }
    } else {
        v22 = NULL;
    }
    v24 = *(uint64_u *)&g_14ab4e8e8;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v25->f0x1440_8 = 1;
        v26 = sub_1400063f0();
        v25->f0x1438_64 = v26;
    } else {
        v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v26 != v24) {
        v27 = *(uint32_u *)&g_14ab4e8d0 - 1;
        *(uint32_u *)&g_14ab4e8d0 = v27;
        if ((uint8_t)v27 == 0) {
            if ((v27 & 0xff0000) == 0) {
                if ((v27 & 0xff00) != 0) {
                    v28 = *(uint32_u *)&g_14ab4e8d0;
                    for (;;) {
                        v29 = *(uint32_u *)&g_14ab4e8d0;
                        v30 = v28 == v29;
                        *(uint32_u *)&g_14ab4e8d0 = v30 ? v28 & 0xffff00ff : v29;
                        v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
                        if (v28 != v29) {
                            v28 = v31;
                        } else {
                            break;
                        }
                    }
                    v32 = (v31 >> 8) & 0xff;
                    if (v32 != 0) {
                        v33 = *(uint64_u *)&g_14ab4e8d8;
                        *(uint64_u *)local_50 = v33;
                        for (;;) {
                            if (v33 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_14ab4e8d8, v32, local_50) != 0) break;
                                v33 = *(uint64_u *)local_50;
                            } else {
                                v34 = *(uint64_u *)&g_14ab4e8d8;
                                v35 = v33 == v34;
                                *(uint64_u *)&g_14ab4e8d8 = v35 ? v33 + ((uint64_t)v32 << 32) : (uint64_t)v34;
                                v33 = v35 ? v33 : v34;
                                if (*(uint64_u *)local_50 == (uint64_t)v33) break;
                                *(uint64_u *)local_50 = v33;
                            }
                        }
                    }
                }
            } else {
                v36 = v27;
                for (;;) {
                    if (((uint32_t)v36 & 0xff0000) == 0) break;
                    v37 = *(uint32_u *)&g_14ab4e8d0;
                    v38 = (uint32_t)v36 == v37;
                    *(uint32_u *)&g_14ab4e8d0 = v38 ? (uint32_t)(v36 - 0x10000) : v37;
                    v39 = (uint32_t)v36 != v37;
                    if (v39) {
                        v36 = v38 ? (uint64_t)(uint32_t)v36 : (uint64_t)v37;
                    } else {
                        v40 = *(uint64_u *)&g_14ab4e8e0;
                        for (;;) {
                            *(uint64_u *)local_50 = v40;
                            for (;;) {
                                if (v40 > -1) {
                                    v41 = *(uint64_u *)&g_14ab4e8e0;
                                    v42 = v40 == v41;
                                    *(uint64_u *)&g_14ab4e8e0 = v42 ? v40 + 4294967296 : v41;
                                    v40 = v42 ? v40 : v41;
                                    if (*(uint64_u *)local_50 == (uint64_t)v40) goto break_b43;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14ab4e8e0, 1, local_50) != 0) goto break_b43;
                                v40 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b43:
                    if (!v39) break;
                }
            }
        }
    }
    if (v22 != NULL) {
        return sub_141a9b620(v22, a2);
    }
    if ((a1->f0xb4_32 & 0x3e) != 46) {
        return 0;
    }
    v43 = *(ptr_u *)&g_14a9ec948;
    v44 = a1->f0xd0_16;
    v45 = (~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & v43->f0x30_32) != 0 ? 0 : v44 * v43->f0x8_32 + v43->f0x0_64;
    sub_141a9b770(local_50, &g_14ab4e8d0, 1);
    v46 = *(ptr_u *)&g_14ab4e8f8;
    if (v46 != NULL) {
        v47 = NULL;
        for (;;) {
            v48 = v46->f0x20_64;
            if (v48 < v45 || (v48 <= v45 && (int32_t)v46->f0x28_32 <= -2)) {
                v46 = (struct s_145540240_36 *)(v46->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v47 = v46;
                v46 = (struct s_145540240_36 *)v46->f0x10_64;
            }
            if (v46 == NULL) break;
        }
        if (v47 == NULL) {
            v49 = NULL;
        } else {
            v50 = v47->f0x20_64;
            if (v50 <= v45) {
                v49 = (struct s_145540240_36 *)(v50 < v45 ? (uint64_t)v47 : ((int32_t)v47->f0x28_32 < 0 ? (uint64_t)v47 : 0));
            } else {
                v49 = NULL;
            }
        }
    } else {
        v49 = NULL;
    }
    if (*(uint8_t *)&local_50[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_50);
    }
    if (v49 != NULL) {
        v51 = sub_141a9bc50(v49, a1, a2);
        return v51;
    }
    return 0;
}
