#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14221fd80.h"
#include "unsorted/140015a90.h"
#include "unsorted/1400163b0.h"
#include "unsorted/140016490.h"
#include "unsorted/140eefd00.h"
#include "unsorted/140eefdf0.h"
#include "unsorted/1413b9050.h"
#include "unsorted/144dd81c0.h"
#include "unsorted/145647140.h"

int32_t sub_14221fd80(struct s_140eefdf0_0 *a1)
{
    return sub_140eefdf0(a1, 9, 15, 8, 0);
}

int32_t sub_14221fdb0(struct s_14221fdb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v10, v13, v14, v16, v17;
    uint64_t v6;
    int32_t v9;
    bool v11;
    void *v12, *v15, *v18;

    v1 = a1->f0x18_32 - 5;
    v2 = v1 < 0xffff ? v1 : 0xffff;
    for (;;) {
        v3 = a1->f0x9c_32;
        if (v3 > 1) {
            v4 = a1->f0x94_32;
            v5 = v3;
            v6 = a1->f0x84_32;
        } else {
            sub_144dd81c0(a1);
            v7 = a1->f0x9c_32;
            if ((v7 | a2) == 0) {
                v8 = 0;
                break;
            }
            v9 = a1->f0x84_32;
            v10 = a1->f0x94_32;
            if (v7 == 0) {
                v11 = a2 == 4;
                if (v9 < 0) {
                    v12 = NULL;
                } else {
                    v12 = (void *)((uint32_t)v9 + a1->f0x50_64);
                }
                sub_140016490(a1, v12, v10 - v9, v11);
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400163b0(a1->f0x0_64);
                if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                    v8 = (uint32_t)v11 << 1;
                    break;
                }
                v8 = ((uint64_t)v11 << 1) + 1;
                break;
            }
            v4 = v10;
            v5 = v7;
            v6 = (uint32_t)v9;
        }
        v13 = v4 + v5;
        v14 = v6 + v2;
        a1->f0x94_32 = v13;
        a1->f0x9c_32 = 0;
        if (v13 == 0 || v13 >= v14) {
            a1->f0x9c_32 = v13 - v14;
            a1->f0x94_32 = v14;
            if ((int32_t)v6 < 0) {
                v15 = NULL;
            } else {
                v15 = (void *)((uint32_t)v6 + a1->f0x50_64);
            }
            sub_140016490(a1, v15, v2, 0);
            a1->f0x84_32 = a1->f0x94_32;
            sub_1400163b0(a1->f0x0_64);
            if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                v8 = 0;
                break;
            }
            v16 = a1->f0x94_32;
            v6 = a1->f0x84_32;
        } else {
            v16 = v13;
        }
        v17 = v16 - (uint32_t)v6;
        if (v17 < a1->f0x44_32 - 262) continue;
        if ((int32_t)v6 < 0) {
            v18 = NULL;
        } else {
            v18 = (void *)((uint32_t)v6 + a1->f0x50_64);
        }
        sub_140016490(a1, v18, v17, 0);
        a1->f0x84_32 = a1->f0x94_32;
        sub_1400163b0(a1->f0x0_64);
        if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
            v8 = 0;
            break;
        }
    }
    return v8;
}

int32_t sub_14221ff50(struct s_14221ff50_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6, v7;
    uint32_t v8, v9, v10;

    v1 = (void *)a1->f0x50_64;
    v2 = v1 + a2;
    v3 = v1 + a1->f0x94_32;
    if (*(uint8_t *)v2 != *(uint8_t *)v3) {
        return 2;
    }
    if (*(uint8_t *)(v2 + 1) != *(uint8_t *)(v3 + 1)) {
        return 2;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 + ((uint64_t)v3 + 2);
        v6 = (uint64_t)v3 + 10 + v4;
        v7 = (uint64_t)v2 + 10 + v4;
        if (*(uint8_t *)(v6 - 7) != *(uint8_t *)(v7 - 7)) {
            v8 = v5 + 1;
        } else if (*(uint8_t *)(v6 - 6) != *(uint8_t *)(v7 - 6)) {
            v8 = v5 + 2;
        } else if (*(uint8_t *)(v6 - 5) != *(uint8_t *)(v7 - 5)) {
            v8 = v5 + 3;
        } else if (*(uint8_t *)(v6 - 4) != *(uint8_t *)(v7 - 4)) {
            v8 = v5 + 4;
        } else if (*(uint8_t *)(v6 - 3) != *(uint8_t *)(v7 - 3)) {
            v8 = v5 + 5;
        } else if (*(uint8_t *)(v6 - 2) != *(uint8_t *)(v7 - 2)) {
            v8 = v5 + 6;
        } else {
            if (*(uint8_t *)(v6 - 1) == *(uint8_t *)(v7 - 1)) {
                if (v4 + 2 <= 249) goto continue_142220002;
                v8 = (uint64_t)v3 + (v4 + 10);
                break;
            }
            v8 = v5 + 7;
        }
        break;
    continue_142220002:
        if (*(uint8_t *)v6 != *(uint8_t *)v7) {
            v8 = (uint64_t)v3 + (v4 + 10);
            break;
        }
        v4 = v4 + 8;
    }
    v9 = v8 - (uint32_t)((uint64_t)v3 + 258) + 258;
    if ((int32_t)v9 > 2) {
        a1->f0x98_32 = a2;
        v10 = a1->f0x9c_32;
        return v9 < v10 ? v9 : v10;
    }
    return 2;
}

void sub_142220080(struct s_142220080_0 *a1, uint16_t a2)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x10_64;
    a1->f0x28_32 = v1 + 1;
    *(uint8_t *)(v2 + v1) = (uint8_t)(a2 >> 8);
    v3 = a1->f0x28_32;
    v4 = (void *)a1->f0x10_64;
    a1->f0x28_32 = v3 + 1;
    *(uint8_t *)(v4 + v3) = a2;
    return;
}

void sub_1422200b0(struct s_1422200b0_0 *a1)
{
    int32_t v1, v4, v19, v22;
    uint32_t v2, v6, v8, v11, v12, v13, v14, v16, v20, v24, v26, v29, v30, v31, v32, v34;
    uint16_t v3, v21;
    uint8_t v5, v9, v17, v23, v27, v35;
    void *v7, *v10, *v15, *v18, *v25, *v28, *v33, *v36;

    v1 = a1->f0x1714_32;
    v2 = (uint32_t)2 << ((uint8_t)v1 & 0x1f);
    v3 = (uint16_t)v2 | a1->f0x1710_16;
    a1->f0x1710_16 = v3;
    if (v1 < 14) {
        v4 = v1 + 3;
        v5 = v3;
    } else {
        v6 = a1->f0x28_32;
        v7 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v6 + 1;
        *(uint8_t *)(v7 + v6) = v3;
        v8 = a1->f0x28_32;
        v9 = a1->f0x1711_8;
        v10 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v8 + 1;
        *(uint8_t *)(v10 + v8) = v9;
        v11 = a1->f0x1714_32;
        v12 = (uint32_t)2 >> ((16 - (uint8_t)v11) & 0x1f);
        a1->f0x1710_16 = v12;
        v4 = v11 - 13;
        v5 = v12;
    }
    a1->f0x1714_32 = v4;
    if (v4 < 10) {
        v13 = v4 + 7;
    } else {
        v14 = a1->f0x28_32;
        v15 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v14 + 1;
        *(uint8_t *)(v15 + v14) = v5;
        v16 = a1->f0x28_32;
        v17 = a1->f0x1711_8;
        v18 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v16 + 1;
        *(uint8_t *)(v18 + v16) = v17;
        a1->f0x1710_16 = 0;
        v13 = a1->f0x1714_32 - 9;
    }
    a1->f0x1714_32 = v13;
    sub_142220270(a1);
    v19 = a1->f0x1714_32;
    if ((int32_t)(a1->f0x170c_32 - v19 + 11) > 8) {
        a1->f0x170c_32 = 7;
        return;
    }
    v20 = (uint32_t)2 << ((uint8_t)v19 & 0x1f);
    v21 = (uint16_t)v20 | a1->f0x1710_16;
    a1->f0x1710_16 = v21;
    if (v19 < 14) {
        v22 = v19 + 3;
        v23 = v21;
    } else {
        v24 = a1->f0x28_32;
        v25 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v24 + 1;
        *(uint8_t *)(v25 + v24) = v21;
        v26 = a1->f0x28_32;
        v27 = a1->f0x1711_8;
        v28 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v26 + 1;
        *(uint8_t *)(v28 + v26) = v27;
        v29 = a1->f0x1714_32;
        v30 = (uint32_t)2 >> ((16 - (uint8_t)v29) & 0x1f);
        a1->f0x1710_16 = v30;
        v22 = v29 - 13;
        v23 = v30;
    }
    a1->f0x1714_32 = v22;
    if (v22 < 10) {
        v31 = v22 + 7;
    } else {
        v32 = a1->f0x28_32;
        v33 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v32 + 1;
        *(uint8_t *)(v33 + v32) = v23;
        v34 = a1->f0x28_32;
        v35 = a1->f0x1711_8;
        v36 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v34 + 1;
        *(uint8_t *)(v36 + v34) = v35;
        a1->f0x1710_16 = 0;
        v31 = a1->f0x1714_32 - 9;
    }
    a1->f0x1714_32 = v31;
    sub_142220270(a1);
    a1->f0x170c_32 = 7;
    return;
}

void sub_142220270(struct s_142220270_0 *a1)
{
    int32_t v1;
    uint32_t v2, v5, v6, v9;
    uint8_t v3, v7, v10;
    void *v4, *v8, *v11;

    v1 = a1->f0x1714_32;
    if (v1 != 16) {
        if (v1 < 8) {
            return;
        }
        v2 = a1->f0x28_32;
        v3 = a1->f0x1710_8;
        v4 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v2 + 1;
        *(uint8_t *)(v4 + v2) = v3;
        a1->f0x1710_16 = a1->f0x1711_8;
        v5 = a1->f0x1714_32 - 8;
    } else {
        v6 = a1->f0x28_32;
        v7 = a1->f0x1710_8;
        v8 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v6 + 1;
        *(uint8_t *)(v8 + v6) = v7;
        v9 = a1->f0x28_32;
        v10 = a1->f0x1711_8;
        v11 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v9 + 1;
        *(uint8_t *)(v11 + v9) = v10;
        a1->f0x1710_16 = 0;
        v5 = 0;
    }
    a1->f0x1714_32 = v5;
    return;
}

int32_t sub_142220300(struct s_1413b9050_0 *a1)
{
    return sub_1413b9050(a1, 15);
}

int32_t sub_142220310(uint64_t a1)
{
    uint32_t v1;

    if ((uint32_t)a1 > 0x7e000000) {
        v1 = 0;
    } else {
        v1 = a1 + (uint32_t)a1 / 255 + 16;
    }
    return v1;
}

int32_t sub_142220330(struct s_1422203a0_1 *a1, void *a2, int32_t a3, uint32_t a4)
{
    uint8_t local_4048[16416];

    __chkstk();
    memset(local_4048, 0, 0x4020);
    return sub_1422203a0(local_4048, a1, a2, (uint32_t)a3, a4, (uint32_t)(a3 < 65547) + 1);
}

int32_t sub_1422203a0(void *a1, struct s_1422203a0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v9, v12, v15, v18, v23, v25, v29, v30, v31, v32, v35, v37, v38, v39;
    bool v3;
    uint64_t v4, v8, v11, v16, v17, v20, v21, v26, v28, v33;
    struct s_1422203a0_1 *v5, *v13, *v14, *v19;
    void *v6, *v7, *v10, *v22, *v27, *v34, *v40;
    uint8_t v24, v36;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    local_68 = (uint64_t)a1;
    if (a4 > 0x7e000000) {
        return 0;
    }
    v3 = v2 == 2;
    if (((a4 > 0x1000a) & v3) != 0) {
        return 0;
    }
    v4 = (int32_t)a4;
    local_8c = a4;
    if (a4 < 13) {
        v5 = a2;
        v6 = a3;
    } else {
        sub_1422208d0(a2, a1, v2, a2);
        if (a4 == 13) {
            v5 = a2;
            v6 = a3;
        } else {
            v7 = (void *)a2 + v4;
            v8 = (uint64_t)v7 - 12;
            v9 = a2->f0x1_32;
            v10 = v7 - 5;
            local_70 = v8;
            local_48 = (uint64_t)v10;
            v11 = v1 + (uint64_t)a3;
            local_50 = v11;
            v12 = (uint32_t)sub_142220910(v9, v2);
            local_78 = (uint64_t)a3;
            local_80 = v4;
            local_98 = (uint64_t)a2;
            v6 = a3;
            v13 = (void *)a2 + 1;
            v5 = a2;
            v14 = (void *)a2 + 2;
            do {
                local_88 = (uint64_t)v6;
                local_58 = (uint64_t)v5;
                v15 = 1;
                v16 = 65;
                for (;;) {
                    local_5c = v15;
                    v17 = sub_142220920(v12, a1, v2, a2);
                    v18 = (uint32_t)sub_142220910(v14->f0x0_32, v2);
                    local_60 = v18;
                    sub_142220940(v13, v12, a1, v2, a2);
                    if ((v3 || v17 + 0xffff >= (uint64_t)v13) && *(uint32_u *)v17 == v13->f0x0_32) break;
                    v19 = (void *)v14 + v15;
                    if ((uint64_t)v19 > v8) goto L_b45;
                    v15 = (uint32_t)v16 >> 6;
                    v12 = v18;
                    v13 = v14;
                    v16 = (uint32_t)(v16 + 1);
                    v14 = v19;
                }
                if ((uint64_t)v13 > (uint64_t)v5) {
                    if (v17 > (uint64_t)a2) {
                        v13 = (void *)v13 - 1;
                        v17 = v17 - 1;
                        while (v13->f0x0_8 == *(uint8_t *)v17) {
                            if ((uint64_t)v13 <= (uint64_t)v5 || v17 <= (uint64_t)a2) goto L_b21;
                            v13 = (void *)v13 - 1;
                            v17 = v17 - 1;
                        }
                        v13 = (void *)v13 + 1;
                        v17 = v17 + 1;
                    }
                }
            L_b21:
                v20 = (uint64_t)v13 - (uint64_t)v5;
                v21 = (uint32_t)v20;
                if ((uint32_t)v20 / 255 + ((uint64_t)v6 + v21 + 1) + 8 > v11) {
                    return 0;
                }
                v22 = v6 + 1;
                if ((uint32_t)v20 < 15) {
                    *(uint8_t *)v6 = (uint8_t)v20 << 4;
                } else {
                    v23 = v20 - 15;
                    *(uint8_t *)v6 = 240;
                    if ((int32_t)v23 < 255) {
                        v24 = v23;
                    } else {
                        v25 = (uint32_t)((uint64_t)v13 + -((v23 > 508 ? 509 : v23) + (uint32_t)(uint64_t)v5) + 239) / 255;
                        memset(v22, 511, (uint64_t)v25 + 1);
                        v24 = (uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)v5 + (uint64_t)(v25 - (v25 << 8)) - 270;
                        v22 = v6 + v25 + 2;
                    }
                    *(uint8_t *)v22 = v24;
                    v22 = v22 + 1;
                }
                v26 = v21 + (uint64_t)v22;
                do {
                    *(uint64_u *)v22 = v5->f0x0_64;
                    v22 = v22 + 8;
                    v5 = (void *)v5 + 8;
                } while ((uint64_t)v22 < v26);
                v5 = v13;
                for (;;) {
                    v27 = (void *)(v26 + 2);
                    *(uint16_u *)v26 = (uint32_t)(uint64_t)v5 - (uint32_t)v17;
                    v28 = sub_142220960((void *)v5 + 4, v17 + 4, v10);
                    if ((uint32_t)v28 < 15) {
                        *(uint8_t *)v6 = *(uint8_t *)v6 + (uint8_t)v28;
                        v6 = v27;
                    } else {
                        if (v26 + ((uint32_t)v28 >> 8) + 8 > v11) {
                            return 0;
                        }
                        *(uint8_t *)v6 = *(uint8_t *)v6 + 15;
                        v29 = (uint32_t)v28 - 15;
                        if (v29 < 510) {
                            v30 = v29;
                        } else {
                            v31 = ((uint32_t)v28 - 525) / 510;
                            v32 = v31 << 1;
                            memset(v27, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)v32 + 2);
                            v30 = (uint32_t)v28 + (uint64_t)(v32 - (v31 << 9)) - 525;
                            v27 = (void *)(v26 + v32 + 4);
                        }
                        if (v30 >= 255) {
                            *(uint8_t *)v27 = 255;
                            v30 = v30 - 255;
                            v27 = v27 + 1;
                        }
                        *(uint8_t *)v27 = v30;
                        v6 = v27 + 1;
                    }
                    v5 = (void *)v5 + ((uint32_t)v28 + 4);
                    if ((uint64_t)v5 > v8) goto L_b45;
                    sub_1422208d0((void *)v5 - 2, a1, v2, a2);
                    v17 = sub_1422209f0(v5->f0x0_32, a1, v2, a2);
                    sub_1422208d0(v5, a1, v2, a2);
                    if (v17 + 0xffff < (uint64_t)v5 || *(uint32_u *)v17 != v5->f0x0_32) break;
                    *(uint8_t *)v6 = 0;
                    v26 = (uint64_t)v6 + 1;
                }
                v12 = (uint32_t)sub_142220910(v5->f0x1_32, v2);
                v14 = (void *)v5 + 2;
                v13 = (void *)v5 + 1;
            } while ((uint64_t)v14 <= v8);
        }
    }
L_b45:
    v33 = v4 + (uint64_t)a2 - (uint64_t)v5;
    if ((int64_t)(((uint32_t)v33 + 240) / 255 + ((uint64_t)v6 - (uint64_t)a3 + (int32_t)v33) + 1) > (int64_t)(uint64_t)v1) {
        return 0;
    }
    if ((int32_t)v33 < 15) {
        *(uint8_t *)v6 = (uint8_t)v33 << 4;
        v34 = v6;
    } else {
        v35 = v33 - 15;
        v34 = v6 + 1;
        *(uint8_t *)v6 = 240;
        if ((uint32_t)v33 < 270) {
            v36 = v35;
        } else {
            v37 = (uint32_t)(uint64_t)a2 + a4;
            v38 = (v35 < 509 ? v35 : 509) + (uint32_t)(uint64_t)v5;
            v39 = (v37 - v38 + 239) / 255;
            memset(v34, ((uint64_t)v38 & 0xffffffffffffff00) | 255, (uint64_t)v39 + 1);
            v36 = v37 - (uint32_t)(uint64_t)v5 + (uint64_t)(v39 - (v39 << 8)) - 270;
            v34 = v6 + v39 + 2;
        }
        *(uint8_t *)v34 = v36;
    }
    v40 = v34 + 1;
    memcpy(v40, v5, v33);
    return (uint32_t)(uint64_t)v40 + (uint32_t)v33 - (uint32_t)(uint64_t)a3;
}

void sub_1422208d0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_142220910(*(uint32_u *)a1, a3);
    sub_142220940(a1, (uint32_t)v1, a2, a3, a4);
    return;
}

int32_t sub_142220910(uint32_t a1, uint32_t a2)
{
    return sub_142220a30(a1, a2);
}

void *sub_142220920(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;

    v1 = a1;
    if (a3 != 1) {
        v2 = *(uint16_u *)(a2 + (v1 << 1));
    } else {
        v2 = *(uint32_u *)(a2 + (v1 << 2));
    }
    return a4 + v2;
}

int32_t sub_142220940(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 - a5;
    v2 = a2;
    if (a4 != 2) {
        *(uint32_u *)(a3 + (v2 << 2)) = v1;
        return a2;
    }
    *(uint16_u *)(a3 + (v2 << 1)) = v1;
    return a2;
}

int32_t sub_142220960(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = a3 - 7;
    v2 = (uint64_t)a1;
    while (v2 < v1) {
        v3 = *(uint64_u *)a2;
        v4 = *(uint64_u *)v2;
        if (v3 != v4) {
            v2 = v2 + (uint32_t)sub_142220a20(v4 ^ v3);
            return (uint32_t)v2 - (uint32_t)(uint64_t)a1;
        }
        v2 = v2 + 8;
        a2 = a2 + 8;
    }
    if (v2 < a3 - 3 && *(uint32_u *)a2 == *(uint32_u *)v2) {
        v2 = v2 + 4;
        a2 = a2 + 4;
    }
    if (v2 < a3 - 1 && *(uint16_u *)a2 == *(uint16_u *)v2) {
        v2 = v2 + 2;
        a2 = a2 + 2;
    }
    if (v2 >= a3) {
        return (uint32_t)v2 - (uint32_t)(uint64_t)a1;
    }
    return (uint32_t)(v2 + (*(uint8_t *)a2 == *(uint8_t *)v2)) - (uint32_t)(uint64_t)a1;
}

uint64_t sub_1422209f0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_142220910(a1, a3);
    return sub_142220920((uint32_t)v1, a2, a3, a4);
}

int32_t sub_142220a20(uint64_t a1)
{
    return (uint32_t)ctz64(a1) >> 3;
}

int32_t sub_142220a30(uint32_t a1, uint32_t a2)
{
    return lshr32(a1 * 0x9e3779b1, (uint8_t)(20 - (a2 == 2)));
}

int32_t sub_142220a50(void *a1, void *a2, int32_t a3, int32_t a4)
{
    uint32_t v1, v6, v7, v16;
    uint64_t v2, v4, v8, v10, v11, v17, v20;
    void *v3, *v5, *v12, *v13, *v15, *v19, *v21, *v22;
    uint8_t v9, v18;
    uint16_t v14;
    uint8_t local_c8[128];

    *(v256_u *)&local_c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[88] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[104] = 1;
    *(uint64_u *)&local_c8[112] = 2;
    *(uint64_u *)&local_c8[120] = 3;
    if (a4 == 0) {
        if (a3 != 1) {
            v1 = 0xffffffff;
        } else {
            v1 = -(int32_t)(*(uint8_t *)a1 != 0);
        }
    } else {
        *(ptr_u *)&local_c8[48] = a1;
        v2 = a3 + (uint64_t)a1;
        v3 = a2 + a4;
        v4 = (uint64_t)v3 - 12;
        *(ptr_u *)&local_c8[40] = v3;
        *(ptr_u *)&local_c8[56] = v3 - 5;
        v5 = a2;
        for (;;) {
            v6 = *(uint8_t *)a1;
            a1 = a1 + 1;
            v7 = v6 >> 4;
            if (v7 != 15) {
                v8 = v7;
            } else {
                v8 = 15;
                do {
                    v9 = *(uint8_t *)a1;
                    a1 = a1 + 1;
                    v8 = v8 + v9;
                } while ((uint64_t)a1 < v2 - 15 && v9 == 255);
            }
            v10 = (uint64_t)v5 + v8;
            v11 = (uint64_t)a1 + v8;
            if (v10 <= v4 && v11 <= v2 - 8) {
                do {
                    v12 = a1 + 8;
                    *(uint64_u *)v5 = *(uint64_u *)a1;
                    v5 = v5 + 8;
                    a1 = v12;
                } while ((uint64_t)v5 < v10);
                v13 = v12 + (v10 - (uint64_t)v5);
                a1 = v13 + 2;
                v14 = *(uint16_u *)v13;
                v15 = (void *)(v10 - v14);
                if ((uint64_t)v15 < (uint64_t)a2) {
                    return ~(uint32_t)(uint64_t)a1 + *(uint32_u *)&local_c8[48];
                }
                v16 = v6 & 0xf;
                if (v16 != 15) {
                    v17 = v16;
                } else {
                    v17 = 15;
                    do {
                        if ((uint64_t)a1 > v2 - 5) {
                            return ~(uint32_t)(uint64_t)a1 + *(uint32_u *)&local_c8[48];
                        }
                        v18 = *(uint8_t *)a1;
                        a1 = a1 + 1;
                        v17 = v17 + v18;
                    } while (v18 == 255);
                }
                if (v14 > 7) {
                    *(uint64_u *)v10 = *(uint64_u *)v15;
                    v19 = v15 + 8;
                } else {
                    v20 = (uint64_t)v14 << 3;
                    v21 = v15 + *(uint64_u *)(g_14618bff0 + v20);
                    v19 = v21 - *(uint64_u *)(local_c8 + v20 + 64);
                    *(uint8_t *)v10 = *(uint8_t *)v15;
                    *(uint8_t *)(v10 + 1) = *(uint8_t *)(v15 + 1);
                    *(uint8_t *)(v10 + 2) = *(uint8_t *)(v15 + 2);
                    *(uint8_t *)(v10 + 3) = *(uint8_t *)(v15 + 3);
                    *(uint32_u *)(v10 + 4) = *(uint32_u *)v21;
                }
                v5 = (void *)(v10 + v17 + 4);
                v22 = (void *)(v10 + 8);
                if ((uint64_t)v5 <= v4) {
                    do {
                        *(uint64_u *)v22 = *(uint64_u *)v19;
                        v22 = v22 + 8;
                        v19 = v19 + 8;
                    } while ((uint64_t)v22 < (uint64_t)v5);
                    continue;
                }
                if ((uint64_t)v5 > *(uint64_u *)&local_c8[56]) {
                    return ~(uint32_t)(uint64_t)a1 + *(uint32_u *)&local_c8[48];
                }
                while ((uint64_t)v22 < (uint64_t)v3 - 8) {
                    *(uint64_u *)v22 = *(uint64_u *)v19;
                    v22 = v22 + 8;
                    v19 = v19 + 8;
                }
                while ((uint64_t)v22 < (uint64_t)v5) {
                    *(uint8_t *)v22 = *(uint8_t *)v19;
                    v22 = v22 + 1;
                    v19 = v19 + 1;
                }
                continue;
            }
            if (v11 == v2 && v10 <= *(uint64_u *)&local_c8[40]) {
                memcpy(v5, a1, v8);
                v1 = (uint32_t)v10 - (uint32_t)(uint64_t)a2;
                break;
            }
            return ~(uint32_t)(uint64_t)a1 + *(uint32_u *)&local_c8[48];
        }
    }
    return v1;
}

void sub_142220c90(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint8_t local_60[72];

    *(uint64_u *)local_60 = a3;
    *(uint32_u *)&local_60[8] = a4;
    *(ptr_u *)&local_60[16] = a1;
    *(uint32_u *)&local_60[24] = *(uint32_u *)a2;
    *(uint128_u *)&local_60[48] = 0;
    *(uint64_u *)&local_60[64] = 0;
    if ((uint32_t)sub_14221fd80(local_60) == 0) {
        if ((uint32_t)sub_140015a90(local_60, 4) == 1) {
            *(uint32_u *)a2 = *(uint32_u *)&local_60[28];
        }
        sub_140eefd00(local_60);
    }
    return;
}
