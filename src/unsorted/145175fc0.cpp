#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145175fc0.h"
#include "unsorted/140004c60.h"
#include "unsorted/1400059c0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400fef20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140194af0.h"
#include "unsorted/140194bd0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b20.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402a6b70.h"
#include "unsorted/1402a6c60.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1402a6e30.h"
#include "unsorted/1402a6fc0.h"
#include "unsorted/1402a79c0.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140825f00.h"
#include "unsorted/140984280.h"
#include "unsorted/140d01230.h"
#include "unsorted/140ee6ee0.h"
#include "unsorted/140fe5620.h"
#include "unsorted/142449060.h"
#include "unsorted/142fd1030.h"
#include "unsorted/144089bd0.h"
#include "unsorted/1440959a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"
#include "unsorted/14504d8b0.h"
#include "unsorted/14504d8e0.h"
#include "unsorted/14504dbc0.h"
#include "unsorted/14504e470.h"
#include "unsorted/145177040.h"
#include "unsorted/145177080.h"
#include "unsorted/145592290.h"

int8_t sub_145175fc0(struct s_145175fc0_0 *a1, struct s_145175fc0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v8, v13, v25, v44, v45, v46;
    uint64_t v4, v5, v6, v9, v14, v17, v18, v19, v20, v24, v27, v28, v30, v31, v33, v34, v35, v37, v38,
        v39, v40, v41, v42, v43, v47, v48, v50, v52, v53, v55, v56, v57, v59, v60, v61, v62, v63;
    struct s_145176500_0 *v7, *v15;
    int64_t v10;
    void *v11, *v12, *v26;
    struct s_145176500_1 *v16;
    int32_t v21;
    struct s_145175fc0_32 *v22, *v23;
    bool v29, v49;
    struct s_145176470_0 *v32;
    struct s_145176470_0 *v36;
    struct s_1402a6b20_0 *v51;
    struct s_1402a6b20_0 *v54;
    struct s_14504dbc0_0 *v58;
    uint8_t v64;

    sub_14504d8e0(a1);
    v1 = a1->f0x14_32;
    v2 = a2->f0x14_32 & 0x7fffffff;
    if (v1 < v2) {
        if (a1->f0x10_32 >= v2) {
            v3 = v1;
        } else {
            v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
            if (*(uint8_t *)&g_149e4ff30 == 1) {
                v5 = *(uint64_u *)&g_149e4ff20;
                v6 = (v5 + 3) & 0xfffffffffffffffc;
                if (v6 + v4 > *(uint64_u *)&g_149e4ff28) {
                    __trap("bp");
                }
                v7 = (struct s_145176500_0 *)(v6 + *(uint64_u *)&g_149e4ff18);
                sub_144ec6720();
                v8 = *(uint32_u *)&g_149e4ff10;
                v9 = v6 - v5 + v4;
                if (v8 != *(uint32_u *)&g_149e4ff14) {
                    v10 = v8;
                } else {
                    sub_142449060(v8 + 16, v8);
                    v10 = *(uint32_u *)&g_149e4ff10;
                }
                v11 = *(ptr_u *)&g_149e4ff08;
                *(uint32_u *)&g_149e4ff10 = v10 + 1;
                v12 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 24;
                *(ptr_u *)v12 = v7;
                *(uint64_u *)(((char *)(v12)) + 8) = v9;
                *(uint8_t *)(((char *)(v12)) + 16) = 1;
                sub_144ec6670();
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v9;
            } else {
                v7 = (struct s_145176500_0 *)sub_144d9c140(4, v4);
            }
            v13 = a1->f0x14_32;
            if (v13 != 0) {
                v14 = a1->f0x18_64;
                v15 = v7;
                v16 = (struct s_145176500_1 *)(v14 != 1 ? v14 + (uint64_t)a1 + 24 : 0);
                v17 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
                do {
                    if (v15 != NULL) {
                        sub_145176500(v15, v16);
                    }
                    v15 = ((struct s_1402a6b50_0 *)(((char *)((void *)v15)) + 12));
                    v16 = ((struct s_145176500_1 *)(((char *)((void *)v16)) + 12));
                    v17 = v17 - 12;
                } while (v17 != 0);
            }
            v18 = a1->f0x18_64;
            v19 = v18 + (uint64_t)&a1->f0x18_64;
            if (((v19 == 0) | (v18 == 1)) == 0) {
                v20 = *(uint64_u *)&g_149e4ff18;
                if (((v20 <= v19) & (v20 != 0) & (v20 + 0x1000000 > v19)) != 0) {
                    v21 = *(uint32_u *)&g_149e4ff10;
                    if (v21 != 0) {
                        v22 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                        v23 = v22;
                        v24 = ((uint64_t)(uint32_t)v21 << 3) + ((uint64_t)(uint32_t)v21 << 4);
                        for (;;) {
                            if (v23->f0x0_64 == v19) {
                                v23->f0x10_8 = 0;
                                break;
                            }
                            if (v24 == 24) break;
                            v23 = ((struct s_140108a20_32 *)(((char *)((void *)v23)) + 24));
                            v24 = v24 - 24;
                        }
                        if (v21 >= 1) {
                            v25 = v21 - 1;
                            v26 = ((char *)((void *)v22)) + (uint64_t)v25 * 24;
                            if (*(uint64_u *)v26 == v19) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v26)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v25;
                            }
                        }
                    }
                } else {
                    sub_144d9c130(v19);
                }
            }
            sub_145177040(((char *)((void *)a1)) + 24, v7);
            a1->f0x10_32 = v2;
            v3 = a1->f0x14_32;
        }
        v27 = a1->f0x18_64;
        v28 = v27 + (uint64_t)a1 + 24;
        v29 = v3 == v2;
        if (v29 || v27 == 1) {
            if (!v29) {
                v30 = v3;
                v31 = (v30 << 2) + (v30 << 3);
                v32 = (struct s_145176470_0 *)((v27 != 1 ? v28 : 0) + v31);
                v33 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) - v31;
                do {
                    if (v32 != NULL) {
                        sub_145176470(v32);
                    }
                    v32 = ((struct s_142fd10f0_32 *)(((char *)((void *)v32)) + 12));
                    v33 = v33 - 12;
                } while (v33 != 0);
            }
        } else {
            v34 = v3;
            v35 = (v34 << 2) + (v34 << 3);
            v36 = (struct s_145176470_0 *)(v28 + v35);
            v37 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) - v35;
            do {
                if (v36 != NULL) {
                    sub_145176470(v36);
                }
                v36 = ((struct s_142fd10f0_32 *)(((char *)((void *)v36)) + 12));
                v37 = v37 - 12;
            } while (v37 != 0);
        }
    }
    a1->f0x14_32 = v2;
    if ((a2->f0x14_32 & 0x7fffffff) != 0) {
        v38 = 0;
        v39 = 0;
        do {
            v40 = a2->f0x18_64;
            if (v40 == 1) {
                v41 = 0;
            } else {
                v41 = v40 + (uint64_t)&a2->f0x18_64;
            }
            v42 = a1->f0x18_64;
            if (v42 == 1) {
                v43 = 0;
            } else {
                v43 = v42 + (uint64_t)&a1->f0x18_64;
            }
            sub_1451764b0(((struct s_1451764b0_0 *)(v43 + v38)), ((struct s_1451764b0_0 *)(v41 + v38)));
            v39 = v39 + 1;
            v38 = v38 + 12;
        } while (v39 < (a2->f0x14_32 & 0x7fffffff));
    }
    v44 = a1->f0x24_32;
    v45 = a2->f0x24_32 & 0x7fffffff;
    if (v44 < v45) {
        if (a1->f0x20_32 >= v45) {
            v46 = v44;
        } else {
            sub_145177080(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 32)), v45);
            v46 = a1->f0x24_32;
        }
        v47 = a1->f0x28_64;
        v48 = v47 + (uint64_t)a1 + 40;
        v49 = v46 == v45;
        if (v49 || v47 == 1) {
            if (!v49) {
                v50 = (uint64_t)v46 << 5;
                v51 = (struct s_1402a6b20_0 *)((v47 != 1 ? v48 : 0) + v50);
                v52 = ((uint64_t)v45 << 5) - v50;
                do {
                    if (v51 != NULL) {
                        sub_1402a6b20(v51);
                    }
                    v51 = ((struct s_140150ab0_32 *)(((char *)((void *)v51)) + 32));
                    v52 = v52 - 32;
                } while (v52 != 0);
            }
        } else {
            v53 = (uint64_t)v46 << 5;
            v54 = (struct s_1402a6b20_0 *)(v48 + v53);
            v55 = ((uint64_t)v45 << 5) - v53;
            do {
                if (v54 != NULL) {
                    sub_1402a6b20(v54);
                }
                v54 = ((struct s_140150ab0_32 *)(((char *)((void *)v54)) + 32));
                v55 = v55 - 32;
            } while (v55 != 0);
        }
    } else if (v44 > v45) {
        v56 = a1->f0x28_64;
        v57 = (uint64_t)v45 << 5;
        v58 = (struct s_14504dbc0_0 *)((v56 != 1 ? v56 + (uint64_t)a1 + 40 : 0) + v57);
        v59 = ((uint64_t)v44 << 5) - v57;
        do {
            sub_14504dbc0(v58);
            v58 = ((struct s_1402a6fc0_1 *)(((char *)((void *)v58)) + 32));
            v59 = v59 - 32;
        } while (v59 != 0);
    }
    a1->f0x24_32 = v45;
    if ((a2->f0x24_32 & 0x7fffffff) != 0) {
        v60 = 0;
        v61 = 0;
        do {
            v62 = a2->f0x28_64;
            v63 = a1->f0x28_64;
            sub_145176560(((struct s_145176560_0 *)((v63 == 1 ? 0 : v63 + (uint64_t)&a1->f0x28_64) + v60)), ((struct s_145176560_1 *)((v62 == 1 ? 0 : v62 + (uint64_t)&a2->f0x28_64) + v60)));
            v61 = v61 + 1;
            v60 = v60 + 32;
        } while (v61 < (a2->f0x24_32 & 0x7fffffff));
    }
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x30_64 = a3;
    v64 = a2->f0x38_8;
    a1->f0x38_8 = v64;
    return v64;
}

struct s_145176470_0 *sub_145176470(struct s_145176470_0 *a1)
{
    sub_145176490(((struct s_140122ce0_37 *)(a1)));
    a1->f0x8_32 = 0;
    return a1;
}

struct s_145176490_0 *sub_145176490(struct s_145176490_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x6_16 = 0xffff;
    return a1;
}

struct s_1451764b0_0 *sub_1451764b0(struct s_1451764b0_0 *a1, struct s_1451764b0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = a2->f0x4_8;
    a1->f0x4_8 = v1;
    a1->f0x6_16 = a2->f0x6_16;
    if (v1 == 12) {
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    v2 = (uint32_t)v1 - 1;
    if (v2 > 18) {
        return a1;
    }
    switch ((uint64_t)v2) {
    case 0:
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    case 1: case 18:
        break;
    case 2:
        a1->f0x8_8 = a2->f0x8_8;
        return a1;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        return a1;
    default:
        __unreachable();
    }
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

struct s_145176500_0 *sub_145176500(struct s_145176500_0 *a1, struct s_145176500_1 *a2)
{
    uint8_t v1;

    sub_1402a6b50(a1, a2->f0x0_32, a2->f0x4_8);
    v1 = a1->f0x4_8;
    if (v1 == 12) {
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    if (v1 > 2) {
        if (v1 == 3) {
            a1->f0x8_8 = a2->f0x8_8;
            return a1;
        }
        if (v1 != 19) {
            return a1;
        }
    } else if (v1 != 2) {
        if (v1 != 1) {
            return a1;
        }
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

struct s_145176560_0 *sub_145176560(struct s_145176560_0 *a1, struct s_145176560_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v8, v10, v17, v21, v28, v45;
    uint64_t v4, v6, v9, v11, v13, v14, v15, v18, v19, v20, v22, v23, v24, v25, v26, v29, v34, v35, v37,
        v40, v41, v42, v43, v46, v48, v50, v51, v55, v56, v57, v58, v60;
    void *v5, *v7, *v12, *v16, *v31, *v32, *v33, *v36, *v39, *v44, *v47, *v49;
    struct class_1465a20d0 *v27;
    int64_t v30;
    struct class_1465a2830 *v38;
    v256_t v52, v59;
    uint128_t v53, v54;
    uint8_t local_30[8];

    a1->f0x0_32 = a2->f0x0_32;
    sub_145176ba0(a1);
    v1 = a2->f0x4_8;
    a1->f0x4_8 = v1;
    v2 = (uint32_t)v1 - 4;
    a1->f0x6_16 = a2->f0x6_16;
    if ((void *)a2 != a1) {
        if (v2 > 36) {
            return a1;
        }
        switch ((uint64_t)v2) {
        case 0:
            goto L_14517678f;
        case 1:
            goto L_1451768a4;
        case 2: case 3: case 4: case 10: case 17:
            *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x10_64;
            return a1;
        case 5:
            goto L_1451768c1;
        case 6:
            goto L_14517690b;
        case 7:
            goto L_1451767e2;
        case 8: case 15: case 18:
            return a1;
        case 9:
            goto L_14517670a;
        case 11:
            sub_14408a600(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 12: case 13:
            a1->f0x10_64 = a2->f0x10_64;
            return a1;
        case 14: case 16:
            a1->f0x10_64 = a2->f0x10_64;
            return a1;
        case 19:
            a1->f0x14_32 = 0;
            v3 = a2->f0x14_32;
            if (v3 == 0) {
                return a1;
            }
            v4 = a2->f0x18_64;
            v5 = (void *)(v4 == 1 ? 0 : v4 + (uint64_t)a2 + 24);
            sub_140d01950(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v3);
            v6 = a1->f0x18_64;
            v7 = (void *)(v6 == 1 ? 0 : v6 + (uint64_t)a1 + 24);
            if (v3 == 1) {
                *(uint32_u *)v7 = *(uint32_u *)v5;
                v8 = v3;
                a1->f0x14_32 = v8;
                return a1;
            }
            v9 = (uint64_t)v3 << 2;
            v8 = v3;
            memcpy(v7, v5, v9);
            a1->f0x14_32 = v8;
            return a1;
        case 20:
            a1->f0x14_32 = 0;
            v10 = a2->f0x14_32;
            if (v10 == 0) {
                return a1;
            }
            v11 = a2->f0x18_64;
            sub_1409858d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v10);
            v12 = (void *)(v11 == 1 ? 0 : v11 + (uint64_t)a2 + 24);
            v13 = (uint64_t)v10 << 2;
            v14 = 0;
            v8 = v10;
            v15 = a1->f0x18_64;
            v16 = (void *)(v15 == 1 ? v14 : v15 + (uint64_t)a1 + 24);
            break;
        case 21:
            sub_14408a670(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 22:
            sub_14408a6e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 23:
            sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 24:
            sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 25:
            sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 26:
            a1->f0x14_32 = 0;
            v17 = a2->f0x14_32;
            if (v17 == 0) {
                return a1;
            }
            v18 = a2->f0x18_64;
            sub_1402a7e40(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v17);
            v12 = (void *)(v18 == 1 ? 0 : v18 + (uint64_t)a2 + 24);
            v13 = (uint64_t)v17 << 4;
            v19 = 0;
            v8 = v17;
            v20 = a1->f0x18_64;
            v16 = (void *)(v20 == 1 ? v19 : v20 + (uint64_t)a1 + 24);
            break;
        case 27:
            sub_14408ab30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 28:
            sub_14408abb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 29:
            a1->f0x14_32 = 0;
            v21 = a2->f0x14_32;
            if (v21 == 0) {
                return a1;
            }
            v22 = a2->f0x18_64;
            sub_1402a6c60(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v21);
            v12 = (void *)(v22 == 1 ? 0 : v22 + (uint64_t)a2 + 24);
            v13 = (uint64_t)v21 << 2;
            v23 = 0;
            v8 = v21;
            v24 = a1->f0x18_64;
            v16 = (void *)(v24 == 1 ? v23 : v24 + (uint64_t)a1 + 24);
            break;
        case 30:
            sub_14408acb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 31:
            sub_14408aa30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 32:
            sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 33:
            sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 34:
            sub_14408ac30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 35:
            sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        case 36:
            sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
            return a1;
        default:
            __unreachable();
        }
        memcpy(v16, v12, v13);
        a1->f0x14_32 = v8;
        return a1;
    }
    if (v2 > 36) {
        return a1;
    }
    switch ((uint64_t)v2) {
    case 0:
        goto L_14517678f;
    case 1:
        goto L_1451768a4;
    case 2: case 3: case 4: case 10: case 17:
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x10_64;
        return a1;
    case 5:
        goto L_1451768c1;
    case 6:
        goto L_14517690b;
    case 7:
        goto L_1451767e2;
    case 8: case 15: case 18: case 19: case 20: case 26: case 29:
        return a1;
    case 9:
        break;
    case 11:
        sub_14408a600(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 12: case 13:
        a1->f0x10_64 = a2->f0x10_64;
        return a1;
    case 14: case 16:
        a1->f0x10_64 = a2->f0x10_64;
        return a1;
    case 21:
        sub_14408a670(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 22:
        sub_14408a6e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 23:
        sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 24:
        sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 25:
        sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 27:
        sub_14408ab30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 28:
        sub_14408abb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 30:
        sub_14408acb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 31:
        sub_14408aa30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 32:
        sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 33:
        sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 34:
        sub_14408ac30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 35:
        sub_14408ad30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    case 36:
        sub_14408aab0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        return a1;
    default:
        __unreachable();
    }
L_14517670a:
    if (*(uint8_t *)&g_149e4ff30 == 1) {
        v25 = *(uint64_u *)&g_149e4ff20;
        v26 = (v25 + 7) & 0xfffffffffffffff8;
        if (v26 + 64 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v27 = (struct class_1465a20d0 *)(v26 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v28 = *(uint32_u *)&g_149e4ff10;
        v29 = v26 - v25 + 64;
        if (v28 != *(uint32_u *)&g_149e4ff14) {
            v30 = v28;
        } else {
            sub_142449060(v28 + 16, v28);
            v30 = *(uint32_u *)&g_149e4ff10;
        }
        v31 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v30 + 1;
        v32 = ((char *)(v31)) + (uint64_t)(uint32_t)v30 * 24;
        *(ptr_u *)v32 = v27;
        *(uint64_u *)(((char *)(v32)) + 8) = v29;
        *(uint8_t *)(((char *)(v32)) + 16) = 1;
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v29;
    } else {
        v27 = (struct class_1465a20d0 *)sub_144d9c140(8, 64);
    }
    if (v27 == NULL) {
        v33 = ((char *)((void *)a1)) + 24;
        v27 = NULL;
    } else {
        ((struct class_1465a20d0 *)(v27))->ctor_5(3);
        v33 = ((char *)((void *)a1)) + 24;
    }
    sub_145177040(v33, v27);
    v34 = a2->f0x18_64;
    v35 = a1->f0x18_64;
    v36 = (void *)(v34 == 1 ? 0 : v34 + (uint64_t)a2 + 24);
    sub_145175fc0(((struct class_1465a3018 *)(v35 == 1 ? 0 : v35 + (uint64_t)v33)), ((struct s_145175fc0_1 *)(v36)), *(uint64_u *)(((char *)(v36)) + 48));
    v37 = a1->f0x18_64;
    *(ptr_u *)((v37 == 1 ? 0 : (uint64_t)v33 + v37) + 48) = a1;
    return a1;
L_1451767e2:
    v38 = (struct class_1465a2830 *)sub_1402a7d90();
    if (v38 == NULL) {
        v39 = ((char *)((void *)a1)) + 24;
        v38 = NULL;
    } else {
        ((struct class_1465a2830 *)(v38))->ctor();
        v39 = ((char *)((void *)a1)) + 24;
    }
    sub_1402a6d50(v39, v38);
    v40 = a2->f0x18_64;
    v41 = *(uint64_u *)v39;
    v42 = v40 == 1 ? 0 : v40 + (uint64_t)a2 + 24;
    v43 = v41 == 1 ? 0 : (uint64_t)v39 + v41;
    *(uint128_u *)(v43 + 8) = *(uint128_u *)(v42 + 8);
    if (v42 == v43) {
        return a1;
    }
    v44 = (void *)(v43 + 28);
    *(uint32_u *)v44 = 0;
    v45 = *(uint32_u *)(v42 + 28);
    if (v45 == 0) {
        return a1;
    }
    v46 = *(uint64_u *)(v42 + 32);
    v47 = (void *)(v46 == 1 ? 0 : v46 + v42 + 32);
    sub_140825f00(((struct s_140194bd0_0 *)(v43 + 24)), v45);
    v48 = *(uint64_u *)(v43 + 32);
    v49 = (void *)(v48 == 1 ? 0 : v48 + v43 + 32);
    if (v45 != 16) {
        memcpy(v49, v47, v45);
    } else {
        *(uint128_u *)v49 = *(uint128_u *)v47;
    }
    *(uint32_u *)v44 = v45;
    return a1;
L_14517690b:
    sub_1402a6d50(((char *)((void *)a1)) + 24, ((void *)(sub_144f97130(32))));
    v50 = a2->f0x18_64;
    v51 = a1->f0x18_64;
    v52 = *(v256_u *)(v50 == 1 ? 0 : v50 + (uint64_t)a2 + 24);
    v53 = trunc128_256(v52);
    v54 = extract128_256(v52, 128);
    v55 = v51 == 1 ? 0 : v51 + (uint64_t)a1 + 24;
    *(v256_u *)v55 = concat256_128(v54, v53);
    return a1;
L_1451768c1:
    sub_1402a6d50(((char *)((void *)a1)) + 24, ((void *)(sub_144f97130(64))));
    v56 = a2->f0x18_64;
    v57 = a1->f0x18_64;
    v58 = v56 == 1 ? 0 : v56 + (uint64_t)a2 + 24;
    v59 = *(v256_u *)v58;
    v55 = v57 == 1 ? 0 : v57 + (uint64_t)a1 + 24;
    *(v256_u *)(v55 + 32) = *(v256_u *)(v58 + 32);
    v53 = trunc128_256(v59);
    v54 = extract128_256(v59, 128);
    *(v256_u *)v55 = concat256_128(v54, v53);
    return a1;
L_1451768a4:
    a1->f0x10_64 = a2->f0x10_64;
    sub_140ee6ee0(((char *)((void *)a1)) + 24, ((char *)((void *)a2)) + 24);
    return a1;
L_14517678f:
    a1->f0x10_64 = a2->f0x10_64;
    v60 = a2->f0x18_64;
    sub_1402a79c0(((char *)((void *)a1)) + 24, ((void *)((uint8_t)sub_1402a6b60(((void *)(v60 == 1 ? v60 : (uint64_t)a2 - (uint64_t)local_30 + 24 + v60))) != 0 ? (v60 != 1 ? v60 + (uint64_t)a2 + 24 : 0) : (uint64_t)&g_14678d1ba)));
    return a1;
}

struct class_1465a20d0 *class_1465a20d0::ctor_5(uint8_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a20d0_vtbl *)((void *)&g_1465a20d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0x1, 0x0, 0x1, 0x0);
    this->f0x30_64 = 0;
    this->f0x38_8 = a2;
    this->f0x3a_16 = 0xffff;
    this->f0x3c_32 = 0;
    return this;
}

void sub_145176ba0(struct s_145176ba0_0 *a1)
{
    uint32_t v1, v9, v18;
    uint64_t v2, v3, v4, v8, v11, v12, v13, v17, v20, v22, v24, v26;
    int32_t v5, v14;
    struct s_145176ba0_33 *v6, *v7;
    void *v10, *v19, *v21, *v23, *v25, *v27;
    struct s_145176ba0_32 *v15, *v16;

    v1 = (uint32_t)a1->f0x4_8 - 4;
    if (v1 > 36) {
        a1->f0x10_64 = 0;
        sub_145177040(((char *)((void *)a1)) + 24, 0); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x18_64;
        v3 = v2 + (uint64_t)&a1->f0x18_64;
        if (((v3 == 0) | (v2 == 1)) != 0) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v4 = *(uint64_u *)&g_149e4ff18;
        if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) == 0) {
            sub_144d9c130(v3);
        } else {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 == 0) {
                sub_140194af0(((char *)((void *)a1)) + 24); return;
            }
            v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v7 = v6;
            v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
            do {
                if (v7->f0x0_64 == v3) {
                    v7->f0x10_8 = 0;
                    break;
                }
                v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            } while (v8 != 0);
            if (v5 >= 1) {
                v9 = v5 - 1;
                v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                if (*(uint64_u *)v10 == v3) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v9;
                }
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 1:
        v11 = a1->f0x18_64;
        v12 = v11 + (uint64_t)&a1->f0x18_64;
        if (((v12 == 0) | (v11 == 1)) != 0) {
            sub_140194af0(((char *)((void *)a1)) + 24); return;
        }
        v13 = *(uint64_u *)&g_149e4ff18;
        if (((v13 <= v12) & (v13 != 0) & (v13 + 0x1000000 > v12)) == 0) {
            sub_144d9c130(v12);
        } else {
            v14 = *(uint32_u *)&g_149e4ff10;
            if (v14 == 0) {
                sub_140194af0(((char *)((void *)a1)) + 24); return;
            }
            v15 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v16 = v15;
            v17 = ((uint64_t)(uint32_t)v14 << 3) + ((uint64_t)(uint32_t)v14 << 4);
            do {
                if (v16->f0x0_64 == v12) {
                    v16->f0x10_8 = 0;
                    break;
                }
                v16 = ((struct s_140108a20_32 *)(((char *)((void *)v16)) + 24));
                v17 = v17 - 24;
            } while (v17 != 0);
            if (v14 >= 1) {
                v18 = v14 - 1;
                v19 = ((char *)((void *)v15)) + (uint64_t)v18 * 24;
                if (*(uint64_u *)v19 == v12) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v19)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v18;
                }
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 2: case 3: case 4: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        break;
    case 5:
        v20 = a1->f0x18_64;
        if (v20 != 1) {
            v21 = ((char *)((void *)a1)) + 24 + v20;
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 6:
        v22 = a1->f0x18_64;
        if (v22 != 1) {
            v23 = ((char *)((void *)a1)) + 24 + v22;
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 7:
        v24 = a1->f0x18_64;
        if (v24 != 1) {
            v25 = ((char *)((void *)a1)) + 24 + v24;
            if (v25 != NULL) {
                VCALL(v25, 2)(v25, 1);
            }
        }
        sub_140194af0(((char *)((void *)a1)) + 24); return;
    case 9:
        v26 = a1->f0x18_64;
        if (v26 != 1) {
            v27 = ((char *)((void *)a1)) + 24 + v26;
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1);
            }
        }
        sub_14504d8b0(((char *)((void *)a1)) + 24); return;
    case 11:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 19:
        sub_140d016b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_140d017b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 20:
        sub_140194bd0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_140985730(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 21:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 22:
        sub_14408c2e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_14408c4b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 23:
        sub_14408c2e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_14408c4b0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 24:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 25:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 26:
        sub_145592290(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_14504e470(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 27:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 28:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 29:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 30:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 31:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 32:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 33:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 34:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 35:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    case 36:
        sub_1402a6b70(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16))); return;
    default:
        __unreachable();
    }
    a1->f0x10_64 = 0;
    sub_145177040(((char *)((void *)a1)) + 24, 0); return;
}
