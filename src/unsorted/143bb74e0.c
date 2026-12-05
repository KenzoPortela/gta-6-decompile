#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb74e0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c60.h"
#include "unsorted/14011cb40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1409fc8b0.h"
#include "unsorted/1413ac620.h"
#include "unsorted/1413d3700.h"
#include "unsorted/1452bc2a0.h"

void sub_143bb74e0(struct s_143bb74e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1c_32 + 1;
    a1->f0x1c_16 = (uint16_t)v1 != 0xffff ? v1 : 1;
    return;
}

void sub_143bb7500(struct s_143bb7500_0 *a1, struct s_143bb7500_1 *a2)
{
    struct s_143bb7500_1 *v1;

    v1 = (struct s_143bb7500_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x8_64;
        a1->f0x8_64 = (uint64_t)a2;
        if (a1->f0x0_64 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
            return;
        }
    } else {
        a1->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

void sub_143bb7530(struct s_143bb7530_0 *a1, struct s_143bb7530_1 *a2)
{
    struct s_143bb7530_32 *v1, *v5;
    struct s_143bb7530_33 *v2, *v4;
    struct s_143bb7530_34 *v3;

    v1 = (struct s_143bb7530_32 *)a1->f0x0_64;
    if ((void *)v1 != a2) {
        v2 = (struct s_143bb7530_33 *)a1->f0x8_64;
        if ((void *)v2 != a2) {
            v3 = (struct s_143bb7530_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v3;
            v3->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        } else {
            a1->f0x8_64 = v2->f0x18_64;
            a2->f0x18_64 = 0;
            v4 = (struct s_143bb7530_33 *)a1->f0x8_64;
            if (v4 != NULL) {
                v4->f0x10_64 = 0;
            }
        }
    } else {
        a1->f0x0_64 = v1->f0x10_64;
        a2->f0x10_64 = 0;
        v5 = (struct s_143bb7530_32 *)a1->f0x0_64;
        if (v5 != NULL) {
            v5->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}

void sub_143bb75c0(struct s_1413d3700_0 *a1)
{
    sub_1413d3700(a1); return;
}

void sub_143bb75d0(struct s_143bb75d0_0 *a1, uint32_t a2)
{
    a1->f0x6e2_16 = 0;
    a1->f0x6d8_32 = a2;
    a1->f0x6c0_64 = v_fadd32x4(v_sitof32x4(v_shl32x4(insert128((uint128_t)(a2 & 0x1ff), a2 >> 9, 32, 32), 7)), u128(0xc7000000c7000000, 0xc7000000c7000000));
    a1->f0x6c8_32 = 0;
    return;
}

int32_t sub_143bb7620(struct s_143bb7620_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v15, v22, v24, v26;
    bool v3, v8, v13, v16, v17, v20, v23, v28, v32;
    int64_t v11, v12, v18, v19, v25, v27, v29, v30, v31;
    uint64_t v14, v21;
    uint64_t local_40;

    v1 = a1->f0x6e8_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x6e8_32;
            v3 = v1 == v2;
            a1->f0x6e8_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x6d0_64 != 0 || a1->f0x6dc_32 != 0) {
                v4 = 0;
            } else {
                v4 = a1->f0x4_32 == 0;
            }
            v5 = a1->f0x6e8_32 - 1;
            a1->f0x6e8_32 = v5;
            if ((uint8_t)v5 != 0) {
                return v4;
            }
            if ((v5 & 0xff0000) == 0) {
                if ((v5 & 0xff00) == 0) {
                    return v4;
                }
                v6 = a1->f0x6e8_32;
                for (;;) {
                    v7 = a1->f0x6e8_32;
                    v8 = v6 == v7;
                    a1->f0x6e8_32 = v8 ? v6 & 0xffff00ff : v7;
                    v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                    if (v6 != v7) {
                        v6 = v9;
                    } else {
                        break;
                    }
                }
                v10 = (v9 >> 8) & 0xff;
                if (v10 == 0) {
                    return v4;
                }
                v11 = a1->f0x6f0_64;
                local_40 = v11;
                for (;;) {
                    if (v11 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 1776, v10, &local_40) != 0) break;
                        v11 = local_40;
                    } else {
                        v12 = a1->f0x6f0_64;
                        v13 = v11 == v12;
                        a1->f0x6f0_64 = v13 ? v11 + ((uint64_t)v10 << 32) : (uint64_t)v12;
                        v11 = v13 ? v11 : v12;
                        if (local_40 == (uint64_t)v11) break;
                        local_40 = v11;
                    }
                }
            } else {
                v14 = v5;
                do {
                    if (((uint32_t)v14 & 0xff0000) == 0) {
                        return v4;
                    }
                    v15 = a1->f0x6e8_32;
                    v16 = (uint32_t)v14 == v15;
                    a1->f0x6e8_32 = v16 ? (uint32_t)(v14 - 0x10000) : v15;
                    v17 = (uint32_t)v14 != v15;
                    if (v17) {
                        v14 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
                    } else {
                        v18 = a1->f0x6f8_64;
                        for (;;) {
                            local_40 = v18;
                            for (;;) {
                                if (v18 > -1) {
                                    v19 = a1->f0x6f8_64;
                                    v20 = v18 == v19;
                                    a1->f0x6f8_64 = v20 ? v18 + 4294967296 : v19;
                                    v18 = v20 ? v18 : v19;
                                    if (local_40 == (uint64_t)v18) goto break_b33;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 1784, 1, &local_40) != 0) goto break_b33;
                                v18 = local_40;
                            }
                        }
                    }
                break_b33:;
                } while (v17);
            }
            return v4;
        }
        v21 = v1;
        v22 = a1->f0x6e8_32;
        v23 = v1 == v22;
        a1->f0x6e8_32 = v23 ? v1 + 256 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)a1->f0x6f0_64 >> 7) & 0xffffff;
        v25 = a1->f0x6f0_64;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = a1->f0x6f0_64;
            } else {
                v27 = a1->f0x6f0_64;
                v28 = v25 == v27;
                a1->f0x6f0_64 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = a1->f0x6f0_64;
        do {
            local_40 = v30;
            for (; v30 <= 4294967295; v30 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 1776, 1, &local_40) != 0) goto L_b16;
            }
            v31 = a1->f0x6f0_64;
            v32 = v30 == v31;
            a1->f0x6f0_64 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_40 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}

void sub_143bb7850(struct s_143bb7850_0 *a1, uint32_t a2, struct s_143bb7850_2 *a3)
{
    uint64_t local_20;

    if (a3->f0xd8_64 == (uint64_t)a1) {
        sub_1404b3200(&local_20, (void *)a1 + ((a2 % 53) << 5) + 32);
        sub_143bb7530(local_20, a3);
        a1->f0x6dc_32 = a1->f0x6dc_32 - 1;
        sub_143bb74e0(local_20);
        a3->f0xd8_64 = 0;
        a3->f0xe0_32 = 0xffffffff;
        sub_1452bc2a0(local_20);
    }
    return;
}

uint128_t sub_143bb78e0(void *a1)
{
    *(uint64_u *)a1 = 0x4120000041200000;
    *(uint64_u *)(a1 + 8) = 0x4120000041700000;
    return u128(0x4120000041700000, 0x4120000041200000);
}

void sub_143bb78f0(struct s_143bb78f0_0 *a1, struct s_143bb78f0_1 *a2)
{
    uint64_t v1, v3, v4, v8, v9, v13, v14, v15;
    uint32_t v2, v6, v7, v10, v11, v12, v16, v17, v18;
    struct s_143bb78f0_1 *v5;

    v1 = (uint64_t)a1 + 8;
    v2 = a1->f0x0_32;
    v3 = (v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 24) >> 3) * 0xaaaaaaab);
    v4 = (v3 << 3) + (v3 << 4);
    v5 = (void *)a1 + v4 + 8;
    v6 = v5->f0x0_32;
    v7 = v6;
    v8 = v2;
    while (v7 != -1) {
        v9 = (uint32_t)v8;
        v10 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = v8 - 1;
        v13 = ((v11 >> 16) ^ v11) & v12;
        v14 = (v13 << 3) + (v13 << 4);
        v15 = v1 + v14;
        if ((uint32_t)(((uint64_t)a2 + ((uint64_t)a2 < v15 ? v9 : 0) * 24 - v15) >> 3) * 0xaaaaaaab >= (uint32_t)((v3 < v13 ? (uint64_t)v5 + v9 * 24 - v15 : v4 - v14) >> 3) * 0xaaaaaaab) {
            v16 = v12;
        } else {
            a2->f0x10_64 = v5->f0x10_64;
            *(uint128_u *)a2 = *(uint128_u *)v5;
            v17 = a1->f0x0_32;
            v16 = v17 - 1;
            v8 = v17;
            a2 = v5;
        }
        v3 = ((uint32_t)(((uint64_t)v5 - v1 + 24) >> 3) * 0xaaaaaaab) & v16;
        v4 = (v3 << 3) + (v3 << 4);
        v5 = (struct s_143bb78f0_1 *)(v1 + v4);
        v18 = v5->f0x0_32;
        v7 = v18;
    }
    a2->f0x0_32 = 0xffffffff;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_143bb7a20(struct s_143bb7a20_0 *a1, uint16_t a2, struct s_143bb7a20_2 *a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v22, v24, v25, v30, v31,
        v34, v35, v36, v40, v41, v42, v43, v44, v46, v47, v48, v50, v51, v56, v63, v65, v67;
    bool v3, v13, v23, v26, v45, v49, v54, v57, v58, v61, v64, v69, v73;
    uint64_t v6, v11, v20, v27, v28, v32, v33, v37, v38, v39, v55, v62;
    void *v21, *v29;
    int64_t v52, v53, v59, v60, v66, v68, v70, v71, v72;
    uint64_t local_48;

    if ((uint8_t)sub_143bb7620(a3) == 0) {
        return;
    }
    v1 = a1->f0x78240_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x78240_32;
            v3 = v1 == v2;
            a1->f0x78240_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a3->f0x6d8_32;
            if (v4 != -1) {
                v5 = a1->f0x77238_32;
                v6 = (uint64_t)a1 + 0x77240;
                if (v5 == 0) {
                    v7 = 0;
                } else {
                    v8 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
                    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                    v10 = v5 - 1;
                    v11 = ((v9 >> 16) ^ v9) & v10;
                    v12 = *(uint32_u *)(v6 + (v11 << 3));
                    v13 = v12 == -1;
                    if (((v12 == v4) | v13) != 0) {
                        if (v13) goto L_b47;
                    } else {
                        do {
                            v11 = (uint32_t)(((uint64_t)a1 + 0x77248 + (v11 << 3) - v6) >> 3) & v10;
                            v14 = *(uint32_u *)(v6 + (v11 << 3));
                        } while (v14 != -1 && v14 != v4);
                        if (v14 == -1) goto L_b47;
                    }
                    v7 = v11;
                    for (;;) {
                        if (v5 == v7) goto L_b47;
                        if (*(uint32_u *)(v6 + ((uint64_t)v7 << 3)) != -1) break;
                        v7 = v7 + 1;
                    }
                }
                if (v7 != v5) {
                    sub_1413ac6d0(a3);
                    v15 = a1->f0x77014_32;
                    a1->f0x77014_32 = v15 + 1;
                    *(uint16_u *)((void *)a1 + ((uint64_t)v15 << 1) + 0x77018) = a2;
                    v16 = a1->f0x77238_32;
                    if (v16 != 0) {
                        v17 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
                        v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                        v19 = v16 - 1;
                        v20 = ((v18 >> 16) ^ v18) & v19;
                        v21 = (void *)(v6 + (v20 << 3));
                        v22 = *(uint32_u *)v21;
                        v23 = v22 == -1;
                        if (((v22 == v4) | v23) != 0) {
                            if (v23) goto L_b47;
                            v24 = v19;
                        } else {
                            do {
                                v20 = (uint32_t)(((uint64_t)a1 + 0x77248 + (v20 << 3) - v6) >> 3) & v19;
                                v21 = (void *)(v6 + (v20 << 3));
                                v25 = *(uint32_u *)v21;
                                v26 = v25 == -1;
                            } while (!v26 && v25 != v4);
                            if (v26) goto L_b47;
                            v24 = v19;
                        }
                        v27 = v24 & (uint32_t)(((uint64_t)v21 - v6 + 8) >> 3);
                        v28 = v27 << 3;
                        v29 = (void *)(v6 + v28);
                        v30 = *(uint32_u *)v29;
                        v31 = v30;
                        v32 = v16;
                        while (v31 != -1) {
                            v33 = (uint32_t)v32;
                            v34 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                            v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                            v36 = v32 - 1;
                            v37 = ((v35 >> 16) ^ v35) & v36;
                            v38 = v37 << 3;
                            v39 = v6 + v38;
                            if ((uint32_t)(((uint64_t)v21 + (((uint64_t)v21 < v39 ? v33 : 0) << 3) - v39) >> 3) >= (uint32_t)((v27 < v37 ? (uint64_t)v29 + (v33 << 3) - v39 : v28 - v38) >> 3)) {
                                v40 = v36;
                            } else {
                                *(uint64_u *)v21 = *(uint64_u *)v29;
                                v41 = a1->f0x77238_32;
                                v40 = v41 - 1;
                                v32 = v41;
                                v21 = v29;
                            }
                            v27 = (uint32_t)(((uint64_t)v29 - v6 + 8) >> 3) & v40;
                            v28 = v27 << 3;
                            v29 = (void *)(v6 + v28);
                            v42 = *(uint32_u *)v29;
                            v31 = v42;
                        }
                        *(uint32_u *)v21 = 0xffffffff;
                        a1->f0x7723c_32 = a1->f0x7723c_32 - 1;
                    }
                }
            }
        L_b47:
            v43 = a1->f0x78240_32;
            for (;;) {
                v44 = a1->f0x78240_32;
                v45 = v43 == v44;
                a1->f0x78240_32 = v45 ? v43 & 0xfeffffff : v44;
                v46 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                if (v43 != v44) {
                    v43 = v46;
                } else {
                    break;
                }
            }
            if ((v46 & 0xff0000) == 0) {
                if ((v46 & 0xff00) == 0) break;
                v47 = a1->f0x78240_32;
                for (;;) {
                    v48 = a1->f0x78240_32;
                    v49 = v47 == v48;
                    a1->f0x78240_32 = v49 ? v47 & 0xffff00ff : v48;
                    v50 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                    if (v47 != v48) {
                        v47 = v50;
                    } else {
                        break;
                    }
                }
                v51 = (v50 >> 8) & 0xff;
                if (v51 == 0) break;
                v52 = a1->f0x78248_64;
                local_48 = v52;
                for (;;) {
                    if (v52 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 0x78248, v51, &local_48) != 0) {
                            return;
                        }
                        v52 = local_48;
                    } else {
                        v53 = a1->f0x78248_64;
                        v54 = v52 == v53;
                        a1->f0x78248_64 = v54 ? v52 + ((uint64_t)v51 << 32) : (uint64_t)v53;
                        v52 = v54 ? v52 : v53;
                        if (local_48 == (uint64_t)v52) {
                            return;
                        }
                        local_48 = v52;
                    }
                }
            }
            v55 = v46 & 0xfeffffff;
            do {
                if (((uint32_t)v55 & 0xff0000) == 0) {
                    return;
                }
                v56 = a1->f0x78240_32;
                v57 = (uint32_t)v55 == v56;
                a1->f0x78240_32 = v57 ? (uint32_t)(v55 - 0x10000) : v56;
                v58 = (uint32_t)v55 != v56;
                if (v58) {
                    v55 = v57 ? (uint64_t)(uint32_t)v55 : (uint64_t)v56;
                } else {
                    v59 = a1->f0x78250_64;
                    for (;;) {
                        local_48 = v59;
                        for (;;) {
                            if (v59 > -1) {
                                v60 = a1->f0x78250_64;
                                v61 = v59 == v60;
                                a1->f0x78250_64 = v61 ? v59 + 4294967296 : v60;
                                v59 = v61 ? v59 : v60;
                                if (local_48 == (uint64_t)v59) goto break_b61;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x78250, 1, &local_48) != 0) goto break_b61;
                            v59 = local_48;
                        }
                    }
                }
            break_b61:;
            } while (v58);
            break;
        }
        v62 = v1;
        v63 = a1->f0x78240_32;
        v64 = v1 == v63;
        a1->f0x78240_32 = v64 ? v1 + 0x10000 : v63;
        if (v1 != v63) {
            v1 = v64 ? v62 : (uint64_t)v63;
            continue;
        }
        v65 = ((uint32_t)a1->f0x78250_64 >> 7) & 0xffffff;
        v66 = a1->f0x78250_64;
        v67 = v65;
        while (v67 != 0) {
            if (v66 < 4294967296) {
                pause();
                v66 = a1->f0x78250_64;
            } else {
                v68 = a1->f0x78250_64;
                v69 = v66 == v68;
                a1->f0x78250_64 = v69 ? v66 + -4294967296 : v68;
                v70 = v69 ? v66 : v68;
                if (v66 == v70) goto L_b17;
                v66 = v70;
            }
            v67 = v67 - 1;
        }
        v71 = a1->f0x78250_64;
        do {
            local_48 = v71;
            for (; v71 <= 4294967295; v71 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x78250, 1, &local_48) != 0) goto L_b17;
            }
            v72 = a1->f0x78250_64;
            v73 = v71 == v72;
            a1->f0x78250_64 = v73 ? v71 + -4294967296 : v72;
            v71 = v73 ? v71 : v72;
        } while (local_48 != (uint64_t)v71);
    L_b17:
        v1 = v62;
    }
    return;
}
