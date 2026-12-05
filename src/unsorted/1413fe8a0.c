#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413fe8a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140051860.h"
#include "unsorted/140064f50.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1407cd470.h"
#include "unsorted/14082fee0.h"
#include "unsorted/14088a550.h"
#include "unsorted/1409b2780.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1413fe390.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/143345820.h"
#include "unsorted/144e70390.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453c7f30.h"
#include "unsorted/145647140.h"

void *sub_1413fe8a0(struct s_1413fe8a0_0 *a1, struct s_1413fe8a0_1 *a2)
{
    uint32_t v1, v5, v10, v14, v19, v24;
    struct s_1413fe8a0_35 *v2;
    uint64_t v3, v7, v8, v11, v15, v16, v18, v21, v22, v23, v31, v32, v34, v35, v36, v37, v38;
    struct s_1413fe8a0_33 *v4, *v6;
    void *v9, *v12, *v25, *v27, *v29, *v33;
    bool v13;
    uint8_t v17, v20;
    uint16_t v26, v28;
    struct s_1413fec60_1 *v30;
    uint8_t local_18c8[48];
    uint8_t local_1898[16];
    uint8_t local_1888[16];
    uint64_t local_1870;
    uint8_t local_1868[8];
    uint64_t local_1860;
    uint64_t local_1858;
    uint8_t local_1850[2056];
    uint8_t local_1048[4080];

    __chkstk();
    v1 = a1->f0x4_32;
    *(ptr_u *)&local_1898[8] = a2;
    if ((int32_t)v1 < 0) {
        if ((v1 >> 30) & 1) {
            v2 = (struct s_1413fe8a0_35 *)sub_1414a2270(v1);
            a2 = *(ptr_u *)&local_1898[8];
        } else {
            v3 = v1 & 0x3fffffff;
            v2 = (void *)&g_14abc3cb0 + ((v3 << 7) + (v3 << 3));
            a2 = *(ptr_u *)&local_1898[8];
        }
    } else {
        v4 = (struct s_1413fe8a0_33 *)a2->f0x148_64;
        v5 = a2->f0x144_32;
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = v5;
            v6 = v4;
            do {
                v8 = v7 >> 1;
                v9 = (void *)v6 + ((v8 + (v7 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)(v9 + 20);
                v7 = v10 > v1 ? v8 : ~v8 + v7;
                v6 = (struct s_1413fe8a0_33 *)(v10 <= v1 ? (uint64_t)v9 + 24 : (uint64_t)v6);
            } while ((int64_t)v7 > 0);
        }
        if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v5 * 24) {
            v2 = NULL;
        } else {
            v11 = v1 - v6->f0x10_32;
            v2 = (struct s_1413fe8a0_35 *)(*(uint64_u *)(v6->f0x0_64 + 48) + ((v11 << 7) + (v11 << 3)));
            if ((int32_t)v2->f0x6c_32 < 0) {
                v2 = *(ptr_u *)(sub_143345820(v2) + 8);
            }
        }
    }
    sub_1407cd470(&local_1860, v2);
    v12 = (void *)local_1860;
    v13 = v12 == NULL;
    if (v13) {
        v14 = 0xffffffff;
    } else {
        v14 = (uint32_t)sub_145171ec0(v12);
    }
    v15 = 8;
    do {
        v16 = (uint64_t)local_18c8 + v15;
        *(uint128_t *)(v16 + 2152) = 0;
        *(uint32_u *)(v16 + 2160) = 0xffffffff;
        v15 = v15 + 16;
    } while (v15 != 4104);
    local_1858 = (uint64_t)v12;
    *(uint64_u *)local_1898 = 0;
    v17 = a1->f0x0_32;
    if ((v17 & 0x18) == 0) {
        v18 = 0;
    } else {
        v18 = a2->f0xf0_64 + a1->f0xc_32 + 2;
        *(uint64_u *)local_1898 = v18;
    }
    if ((v17 & 8) == 0) {
        v19 = 1;
    } else {
        *(uint64_u *)local_1898 = v18 + 1;
        v20 = *(uint8_t *)v18;
        v19 = (uint64_t)v20 + 1;
        if (v20 != 0) {
            v21 = (uint64_t)local_1850;
            v22 = (uint64_t)local_1048;
            v23 = v20;
            do {
                sub_1413fec60(local_1898, *(uint64_u *)&local_1898[8], v21, v22, local_1888);
                v21 = v21 + 8;
                v22 = v22 + 16;
                v23 = v23 - 1;
            } while (v23 != 0);
            v14 = v14;
        }
    }
    v24 = a1->f0x8_32;
    if (v24 != -1) {
        sub_144e70390(local_1888, v24, v2->f0x50_64);
        sub_140051860(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240), local_1888, v19, &local_1858, 0, 0);
    }
    if ((a1->f0x0_8 & 0x10) != 0) {
        v25 = *(ptr_u *)local_1898;
        v26 = *(uint16_u *)v25;
        *(ptr_u *)local_1898 = v25 + 2;
        v27 = v12 + 8;
        v28 = v26;
        while (v28 != 0) {
            v29 = *(ptr_u *)local_1898;
            v30 = *(ptr_u *)&local_1898[8];
            v31 = *(uint32_u *)v29;
            *(uint128_t *)local_1888 = 0;
            *(uint32_u *)&local_1888[8] = 0xffffffff;
            *(ptr_u *)local_1898 = v29 + 4;
            sub_1413fec60(local_1898, v30, local_1868, local_1888, &local_1870);
            v32 = *(uint64_u *)local_1888;
            if (v32 == 0) {
                memcpy(v27 + v31, local_1868, local_1870);
            } else {
                v33 = v27 + v31;
                *(uint64_u *)v33 = v32;
                v34 = *(uint64_u *)&g_14abce178;
                if (((v34 + 0x1fffff >= v32) & (v34 <= v32)) == 1) {
                    v35 = *(uint64_u *)&g_14abce1e8;
                    v36 = (uint64_t)v33 - v35;
                    if ((((uint64_t)v33 >= v35) & (v36 < 0x1000000)) != 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v36 >> 9)) = 1;
                    }
                }
                sub_145171ef0(*(uint32_u *)&local_1888[8]);
            }
            v14 = v14;
            v28 = v28 - 1;
        }
    }
    v37 = 4096;
    do {
        v38 = (uint64_t)local_18c8 + v37;
        if (*(uint64_u *)(v38 + 2144) != 0) {
            sub_145171ef0(*(uint32_u *)(v38 + 2152));
        }
        v37 = v37 - 16;
    } while (v37 != 0);
    if (!v13) {
        sub_145171ef0(v14);
    }
    return v12;
}

uint64_t sub_1413fec60(void *a1, struct s_1413fec60_1 *a2, void *a3, struct s_1413fec60_3 *a4, uint64_t a5)
{
    struct s_1413fec60_32 *v1;
    void *v2, *v14, *v26, *v27, *v30, *v31, *v41;
    uint8_t v3, v20;
    uint32_t v4, v6, v10, v15, v24, v25, v28, v29, v32, v37, v42, v44;
    uint64_t v5, v8, v12, v13, v16, v17, v18, v19, v22, v34, v39, v40, v43;
    struct s_1413fec60_35 *v7;
    struct s_1413fec60_33 *v9, *v11;
    uint16_t v21;
    struct s_1453c7f30_0 *v23;
    struct s_1413fec60_40 *v33;
    struct s_1413fec60_37 *v35;
    struct s_1413fec60_38 *v36, *v38;
    uint8_t local_60[16];
    uint8_t local_4c[12];

    v1 = *(ptr_u *)a1;
    v2 = (void *)a5;
    *(ptr_u *)a1 = (void *)v1 + 1;
    v3 = v1->f0x0_8;
    if (v3 != 11) {
        v4 = (uint32_t)v3 - 5;
        if (v4 > 15) {
            v5 = *(uint64_u *)v2;
            *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
            return v5;
        }
        switch ((uint64_t)v4) {
        case 0:
            v6 = v1->f0x1_32;
            *(ptr_u *)a1 = (void *)v1 + 5;
            if (v6 == -1) {
                v5 = 0;
            } else {
                if ((int32_t)v6 < 0) {
                    if ((v6 >> 30) & 1) {
                        v7 = (struct s_1413fec60_35 *)sub_1414a2270(v6);
                    } else {
                        v8 = v6 & 0x3fffffff;
                        v7 = (void *)&g_14abc3cb0 + ((v8 << 7) + (v8 << 3));
                    }
                } else {
                    v9 = (struct s_1413fec60_33 *)a2->f0x148_64;
                    v10 = a2->f0x144_32;
                    if (v10 == 0) {
                        v11 = v9;
                    } else {
                        v12 = v10;
                        v11 = v9;
                        do {
                            v13 = v12 >> 1;
                            v14 = (void *)v11 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3);
                            v15 = *(uint32_u *)(v14 + 20);
                            v12 = v15 > v6 ? v13 : ~v13 + v12;
                            v11 = (struct s_1413fec60_33 *)(v15 <= v6 ? (uint64_t)v14 + 24 : (uint64_t)v11);
                        } while ((int64_t)v12 > 0);
                    }
                    if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v10 * 24) {
                        v7 = NULL;
                    } else {
                        v16 = v6 - v11->f0x10_32;
                        v7 = (struct s_1413fec60_35 *)(*(uint64_u *)(v11->f0x0_64 + 48) + ((v16 << 7) + (v16 << 3)));
                        if ((int32_t)v7->f0x6c_32 <= -1) {
                            v7 = *(ptr_u *)(sub_143345820(v7) + 8);
                        }
                    }
                }
                sub_144f61f00(local_60);
                sub_1413ff130(a4, sub_14088a550(*(uint64_u *)(sub_144f61f30(*(uint32_u *)local_60) + 680), v7, 0));
                v5 = a4->f0x0_64;
            }
            *(uint64_u *)a3 = v5;
            *(uint64_u *)v2 = 8;
            return v5;
        case 1:
            v17 = sub_1413ff0e0(a1);
            if (a4->f0x0_64 != 0) {
                sub_145171ef0(a4->f0x8_32);
            }
            a4->f0x0_64 = v17;
            if (v17 != 0) {
                a4->f0x8_32 = (uint32_t)sub_145171ec0(v17);
                v5 = a4->f0x0_64;
            } else {
                v5 = 0;
            }
            *(uint64_u *)a3 = v5;
            *(uint64_u *)v2 = 8;
            return v5;
        case 2:
            v18 = (int8_t)v1->f0x1_8;
            goto L_b27;
        case 3: case 12:
            v18 = v1->f0x1_8;
            goto L_b27;
        case 4: case 13:
            v19 = (int16_t)v1->f0x1_16;
            break;
        case 5:
            v19 = v1->f0x1_16;
            break;
        case 6: case 14:
            v5 = *(uint64_u *)v2;
            *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
            return v5;
        case 7: case 10:
            *(uint64_u *)a3 = v1->f0x1_32;
            *(uint64_u *)v2 = 4;
            v5 = 4;
            *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
            return v5;
        case 8: case 9: case 11:
            *(uint64_u *)a3 = v1->f0x1_64;
            *(uint64_u *)v2 = 8;
            v5 = 8;
            *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
            return v5;
        case 15:
            *(ptr_u *)&local_4c[4] = a2;
            *(ptr_u *)&local_60[8] = a1;
            *(ptr_u *)a1 = (void *)v1 + 2;
            v20 = v1->f0x1_8;
            v21 = v1->f0x2_16;
            *(ptr_u *)a1 = (void *)v1 + 4;
            v22 = ((uint32_t)v20 << 7) + ((uint64_t)v20 << 3);
            v23 = (struct s_1453c7f30_0 *)sub_140aeb590(v21, v21, (void *)&g_14abc3cb0 + v22);
            sub_1413ff130(a4, v23);
            v5 = a4->f0x0_64;
            *(uint64_u *)a3 = v5;
            *(uint64_u *)v2 = 8;
            if (*(uint32_u *)(g_14abc3ccc + v22) == 0x80000006) {
                if (v21 == 0) {
                    return v5;
                }
                v24 = 0;
                do {
                    *(uint64_u *)local_60 = sub_1413ff0e0(*(uint64_u *)&local_60[8]);
                    v5 = sub_1453c7f30(v23, v24, local_60);
                    v25 = v24 + 1;
                    v24 = v25;
                } while (v21 != v24);
                return v5;
            }
            if ((*(uint8_t *)(g_14abc3d1c + v22) & 1) != 0) {
                v26 = *(ptr_u *)&local_60[8];
                v27 = (void *)g_14abc3d20 + v22;
                memcpy((void *)v23 + 40, *(uint64_u *)v26, *(uint16_u *)v27 * (uint32_t)v21);
                v5 = *(uint16_u *)v27 * (uint32_t)v21;
                *(uint64_u *)v26 = *(uint64_u *)v26 + v5;
                return v5;
            }
            v5 = sub_144f61f00(local_4c);
            if (v21 == 0) {
                return v5;
            }
            v28 = *(uint32_u *)local_4c;
            v29 = 0;
            do {
                v30 = *(ptr_u *)&local_60[8];
                v31 = *(ptr_u *)v30;
                v32 = *(uint32_u *)v31;
                *(ptr_u *)v30 = v31 + 4;
                if ((int32_t)v32 < 0) {
                    if ((v32 >> 30) & 1) {
                        v33 = (struct s_1413fec60_40 *)sub_1414a2270(v32);
                    } else {
                        v34 = v32 & 0x3fffffff;
                        v33 = (void *)&g_14abc3cb0 + ((v34 << 7) + (v34 << 3));
                    }
                } else {
                    v35 = *(ptr_u *)&local_4c[4];
                    v36 = (struct s_1413fec60_38 *)v35->f0x148_64;
                    v37 = v35->f0x144_32;
                    if (v37 == 0) {
                        v38 = v36;
                    } else {
                        v39 = v37;
                        v38 = v36;
                        do {
                            v40 = v39 >> 1;
                            v41 = (void *)v38 + ((v40 + (v39 & 0xfffffffffffffffe)) << 3);
                            v42 = *(uint32_u *)(v41 + 20);
                            v39 = v42 > v32 ? v40 : ~v40 + v39;
                            v38 = (struct s_1413fec60_38 *)(v42 <= v32 ? (uint64_t)v41 + 24 : (uint64_t)v38);
                        } while ((int64_t)v39 > 0);
                    }
                    if ((uint64_t)v38 == (uint64_t)v36 + (uint64_t)v37 * 24) {
                        v33 = NULL;
                    } else {
                        v43 = v32 - v38->f0x10_32;
                        v33 = (struct s_1413fec60_40 *)(*(uint64_u *)(v38->f0x0_64 + 48) + ((v43 << 7) + (v43 << 3)));
                        if ((int32_t)v33->f0x6c_32 <= -1) {
                            v33 = *(ptr_u *)(sub_143345820(v33) + 8);
                        }
                    }
                }
                *(uint64_u *)local_60 = sub_14088a550(*(uint64_u *)(sub_144f61f30(v28) + 680), v33, 0);
                v5 = sub_1453c7f30(v23, v29, local_60);
                v44 = v29 + 1;
                v29 = v44;
            } while (v29 != v21);
            return v5;
        default:
            __unreachable();
        }
        *(uint64_u *)a3 = v19;
        *(uint64_u *)v2 = 2;
        v5 = 2;
        *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
        return v5;
    }
    *(uint64_u *)a3 = (int32_t)v1->f0x1_32;
    *(uint64_u *)v2 = 4;
    v5 = 4;
    *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
    return v5;
L_b27:
    *(uint64_u *)a3 = v18;
    *(uint64_u *)v2 = 1;
    v5 = 1;
    *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
    return v5;
}

uint64_t sub_1413ff0e0(void *a1)
{
    struct s_1413ff0e0_32 *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_16;
    *(ptr_u *)a1 = (void *)v1 + 2;
    if (v2 == 1) {
        if (v1->f0x2_8 == 0) {
            v3 = (void *)v1 + 2;
            v4 = 0;
            *(ptr_u *)a1 = (void *)v3 + v2;
            return v4;
        }
        v5 = 1;
    } else {
        v5 = v2;
    }
    v4 = sub_1406b19e0((void *)v1 + 2, v5, 0);
    v3 = *(ptr_u *)a1;
    *(ptr_u *)a1 = (void *)v3 + v2;
    return v4;
}

void sub_1413ff130(struct s_1413ff130_0 *a1, void *a2)
{
    if (a1->f0x0_64 != 0) {
        sub_145171ef0(a1->f0x8_32);
    }
    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(a2);
    }
    return;
}
