#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f1350.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140008d70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003b530.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401154a0.h"
#include "unsorted/140260530.h"
#include "unsorted/14031f700.h"
#include "unsorted/14031f740.h"
#include "unsorted/1409df920.h"
#include "unsorted/140c65b00.h"
#include "unsorted/1413e2280.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/141401460.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/141969970.h"
#include "unsorted/1419cf760.h"
#include "unsorted/141b17990.h"
#include "unsorted/141d07e50.h"
#include "unsorted/141d4f830.h"
#include "unsorted/141eb59e0.h"
#include "unsorted/141eb5d50.h"
#include "unsorted/141f6aeb0.h"
#include "unsorted/1422b5720.h"
#include "unsorted/144033160.h"
#include "unsorted/144043800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a552e0.h"
#include "unsorted/145c66370.h"

void sub_1422f1350(void)
{
    struct class_1461adec0 *v1;

    v1 = (struct class_1461adec0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461adec0 *)(v1))->ctor();
    }
    return;
}

void sub_1422f1380(uint64_t a1, struct class_1461adec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461adec0 *)(a2))->ctor(); return;
}

struct class_1461adec0 *class_1461adec0::ctor()
{
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->ctor_2();
    this->vt = ((struct class_1461adec0_vtbl *)((void *)&g_1461adec0));
    this->f0x28_64 = 0;
    return this;
}

struct class_1461adec0 *class_1461adec0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1461adec0__vf2(void)
{
    return;
}

void class_1461adec0::vf3()
{
    uint64_t v1, v2;
    uint8_t local_108;

    local_108 = 0;
    if ((uint8_t)sub_1422f1bc0(this->f0x18_64, this->f0x20_8, &local_108) == 0) {
        v1 = 3;
    } else {
        v2 = sub_144043800(&local_108);
        this->f0x28_64 = v2;
        v1 = ((uint64_t)(v2 == 0) << 1) + 1;
    }
    sub_1419699b0(((struct class_1461ade80 *)(this)), v1);
    return;
}

void class_1461adec0::vf4()
{
    struct s_1422f1460_32 *v1;
    uint32_t v2, v4, v6, v9, v10, v13, v14, v15, v16, v18, v22, v23, v24, v27, v29, v30, v31, v33, v34,
        v35, v36, v37, v38, v40, v41, v42, v44, v59, v60, v64, v65;
    uint64_t v3, v19, v28, v32, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v58, v61;
    uint8_t v5;
    uint128_t v7, v12, v26, v63;
    void *v8, *v11, *v17, *v20, *v25, *v39, *v54, *v56, *v57, *v62;
    bool v21;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;

    v1 = (struct s_1422f1460_32 *)this->f0x28_64;
    if (v1 == NULL) {
        sub_1419699b0(((struct class_1461ade80 *)(this)), 3); return;
    }
    v2 = v1->f0x18_32;
    v3 = *(uint64_u *)&g_14999abe8;
    v4 = *(uint32_u *)&g_147457f98;
    local_80 = v3;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    local_74 = ((uint64_t)v2 & 0xffffffffffffff00) | v5;
    if (v4 == 0) {
        v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v8 = *(ptr_u *)&g_147457fa0;
        v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & (v4 - 1);
            v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v7));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 4)) != v2) goto continue_1422f1512;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b10;
                    v17 = *(ptr_u *)(((char *)(v8)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    if (v17 == NULL) goto break_b10;
                    if (v17 == v1) {
                        sub_1419699b0(((struct class_1461ade80 *)(this)), 2); return;
                    }
                    sub_1419699b0(((struct class_1461ade80 *)(this)), 3); return;
                continue_1422f1512:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b10:
    local_88 = (uint64_t)v1;
    v19 = v4;
    for (;;) {
        v20 = *(ptr_u *)&g_147457fa0;
        v21 = (uint32_t)v19 == 0;
        if (v21) {
            v22 = 0;
        } else {
            v23 = v6;
            for (;;) {
                v24 = v23 & (uint32_t)(v19 - 1);
                v25 = ((char *)(v20)) + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v7));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32((uint32_t)v28);
                        if (*(uint32_u *)(((char *)(v25)) + 16 + (v29 << 4)) != v2) goto continue_1422f15a6;
                        v30 = (uint32_t)v19 << 4;
                        v31 = v29 | (v24 << 4);
                        if (v31 == v30) {
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 8))(v3, v2, v1, v28);
                            sub_1419699b0(((struct class_1461ade80 *)(this)), 2); return;
                        }
                        v32 = v31;
                        for (;;) {
                            v28 = (uint32_t)v32 & 0xf;
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)((uint32_t)v32 >> 4) * 272 + v28))) {
                                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 8))(v3, v2, v1, v28);
                                sub_1419699b0(((struct class_1461ade80 *)(this)), 2); return;
                            }
                            if (v30 - 1 != (uint32_t)v32) {
                                v32 = (uint32_t)(v32 + 1);
                            } else {
                                break;
                            }
                        }
                        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 8))(v3, v2, v1, v28);
                        sub_1419699b0(((struct class_1461ade80 *)(this)), 2); return;
                    continue_1422f15a6:
                        v33 = ((uint32_t)v28 - 1) & (uint32_t)v28;
                        v28 = v33;
                    } while (v33 != 0);
                }
                v34 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v34 != 0) break;
                v23 = v24 + 1;
            }
            v35 = *(uint32_u *)&g_147457f9c;
            v36 = (uint32_t)v19 * 1392 / 100;
            if (v35 != v36) {
                v37 = ctz32(v34);
                v38 = (v24 << 4) | v37;
                *(uint8_t *)(((char *)(v25)) + v37) = v5;
                *(uint32_u *)&g_147457f9c = *(uint32_u *)&g_147457f9c + 1;
                v39 = *(ptr_u *)&g_147457fa0;
                v40 = *(uint32_u *)&g_147457f98 << 4;
                if (v38 != v40) {
                    v41 = v38;
                    for (;;) {
                        v28 = v41 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 272 + v28))) break;
                        v42 = v41 + 1;
                        if (v40 == v42) {
                            v41 = v40;
                            break;
                        }
                        v41 = v42;
                    }
                } else {
                    v41 = v38;
                    v28 = v36;
                }
                v43 = ((v41 & 0xf) << 4) + ((uint64_t)v39 + (uint64_t)(v41 >> 4) * 272);
                *(uint32_u *)(v43 + 16) = v2;
                *(ptr_u *)(v43 + 24) = v1;
                break;
            }
            v22 = v35;
        }
        v44 = v22 << 1;
        v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
        v46 = (v45 >> 1) | v45;
        v47 = (v46 >> 2) | v46;
        v48 = (v47 >> 4) | v47;
        v49 = (v48 >> 8) | v48;
        v50 = ((v49 >> 16) | v49) + 1;
        v51 = (v50 >> 4) * 272;
        v52 = sub_144d9c140(16, v51);
        *(uint64_u *)&g_147457fa0 = v52;
        *(uint32_u *)&g_147457f98 = (uint32_t)(v50 >> 4);
        v53 = 0;
        do {
            *(uint64_u *)(v52 + v53) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v52 + v53))) + 8) = 0x8080808080808080;
            v53 = v53 + 272;
        } while (v51 != v53);
        if (!v21) {
            v54 = v20;
            do {
                v55 = 0;
                do {
                    v56 = ((char *)(v54)) + v55;
                    if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b30;
                    v57 = *(ptr_u *)&g_147457fa0;
                    v58 = (uint64_t)v54 + 16 + (v55 << 4);
                    v59 = *(uint32_u *)v58;
                    v60 = *(uint32_u *)&g_147457f98 - 1;
                    v61 = (v59 >> 7) & v60;
                    for (;;) {
                        v62 = ((char *)(v57)) + v61 * 272;
                        v63 = *(uint128_t *)v62;
                        v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                        if (v64 != 0) break;
                        v61 = ((uint32_t)v61 + 1) & v60;
                    }
                    v65 = ctz32(v64);
                    *(uint8_t *)(((char *)(v62)) + v65) = (uint8_t)v59 & 0x7f;
                    *(uint128_u *)(((char *)(v62)) + (v65 << 4) + 16) = *(uint128_u *)v58;
                    *(uint8_t *)v56 = 128;
                continue_b30:
                    v55 = v55 + 1;
                } while (v55 != 16);
                v54 = ((char *)(v54)) + 272;
            } while ((uint64_t)v54 != (uint64_t)(uint32_t)v19 * 272 + (uint64_t)v20);
        }
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        v19 = *(uint32_u *)&g_147457f98;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 8))(v3, v2, v1, v28);
    sub_1419699b0(((struct class_1461ade80 *)(this)), 2); return;
}

void class_1461adec0::vf6()
{
    struct s_1422f1890_32 *v1, *v49;
    uint32_t v2, v3, v6, v9, v10, v13, v14, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v28, v34,
        v35, v38, v43, v44, v46, v47, v48;
    uint64_t v4, v29, v30, v31, v37, v39, v40, v45;
    void *v5, *v11, *v18, *v20, *v32, *v36, *v41;
    uint128_t v7, v8, v12, v21, v33, v42;
    uint64_t local_60;

    v1 = (struct s_1422f1890_32 *)this->f0x28_64;
    if (v1 == NULL) {
        this->f0x28_64 = 0;
        sub_1419699b0(((struct class_1461ade80 *)(this)), 0); return;
    }
    v2 = *(uint32_u *)&g_147457f98;
    if (v2 != 0) {
        v3 = v1->f0x18_32;
        v4 = *(uint64_u *)&g_14999abe8;
        v5 = *(ptr_u *)&g_147457fa0;
        v6 = v3 >> 7;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 4)) != v3) goto continue_1422f1928;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b35;
                    if (*(uint64_u *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24) != (uint64_t)v1) goto break_b35;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 16))(v4, v3, v1);
                    v17 = *(uint32_u *)&g_147457f98;
                    if (v17 == 0) goto break_b35;
                    v18 = *(ptr_u *)&g_147457fa0;
                    for (;;) {
                        v19 = v6 & (v17 - 1);
                        v20 = ((char *)(v18)) + (uint64_t)v19 * 272;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v8));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(((char *)(v20)) + 16 + (v24 << 4)) != v3) goto continue_1422f19de;
                                v25 = (v19 << 4) | v24;
                                if (v25 == -1) goto break_b35;
                                v26 = v25 >> 4;
                                v27 = v26;
                                v28 = v24 & 0xf;
                                v29 = v17;
                                for (;;) {
                                    v30 = v26;
                                    v31 = v30 * 272;
                                    v32 = ((char *)(v18)) + v31;
                                    v33 = *(uint128_t *)v32;
                                    v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                    v35 = v34 == 0 ? 16 : ctz32(v34);
                                    if (v26 != v27) {
                                        if (v35 == 0) break;
                                        local_60 = (uint64_t)v18;
                                        v36 = ((char *)(v32)) + 16;
                                        v37 = 0;
                                        while ((v38 = (*(uint32_u *)v36 >> 7) & (uint32_t)(v29 + 0x1ffffff), (v27 < v38 ? (uint32_t)v29 : 0) + (v27 - v38) > v26 - v38 + (v26 < v38 ? (uint32_t)v29 : 0))) {
                                            v37 = v37 + 1;
                                            if (v35 == v37) {
                                                v39 = v35;
                                                goto L_b32;
                                            }
                                            v36 = ((char *)(v36)) + 16;
                                        }
                                        v40 = v28;
                                        v41 = ((char *)(v18)) + (uint64_t)v27 * 272;
                                        *(uint8_t *)(((char *)(v41)) + v40) = *(uint8_t *)(((char *)(v32)) + v37);
                                        *(uint128_u *)(((char *)(v41)) + (v40 << 4) + 16) = *(uint128_u *)v36;
                                        v18 = *(ptr_u *)&g_147457fa0;
                                        v32 = ((char *)(v18)) + v31;
                                        v42 = *(uint128_t *)v32;
                                        v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                        v39 = v43 == 0 ? 16 : ctz32(v43);
                                    } else {
                                        v39 = v35;
                                        v37 = v28;
                                    }
                                    v44 = v39 - 1;
                                    if (v44 != (uint32_t)v37) {
                                        v45 = (uint32_t)v37;
                                        *(uint8_t *)(((char *)(v32)) + v45) = *(uint8_t *)(((char *)(v32)) + v44);
                                        *(uint128_u *)(((char *)(v32)) + (v45 << 4) + 16) = *(uint128_u *)(((char *)(v32)) + ((uint64_t)v44 << 4) + 16);
                                        v18 = *(ptr_u *)&g_147457fa0;
                                        v27 = v30;
                                        v28 = v44;
                                    } else {
                                        v27 = v30;
                                        v28 = v37;
                                    }
                                L_b32:
                                    if ((uint32_t)v39 != 16) break;
                                    v46 = *(uint32_u *)&g_147457f98;
                                    v26 = (v26 + 1) & (v46 - 1);
                                    v29 = v46;
                                }
                                *(uint8_t *)(((char *)(v18)) + (uint64_t)v27 * 272 + v28) = 128;
                                *(uint32_u *)&g_147457f9c = *(uint32_u *)&g_147457f9c - 1;
                                goto break_b35;
                            continue_1422f19de:
                                v47 = (v23 - 1) & v23;
                                v23 = v47;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) goto break_b35;
                        v6 = v19 + 1;
                    }
                continue_1422f1928:
                    v48 = (v14 - 1) & v14;
                    v14 = v48;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b35:
    v49 = (struct s_1422f1890_32 *)this->f0x28_64;
    if (v49 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v49))->dtor_2();
        sub_1400bc0e0(((uint64_t)(v49)));
    }
    this->f0x28_64 = 0;
    sub_1419699b0(((struct class_1461ade80 *)(this)), 0); return;
}

int8_t sub_1422f1bc0(uint64_t a1, uint8_t a2, void *a3)
{
    if (a1 != 0) {
        if ((a2 & 1) == 0) {
            sub_141d08000(a3, ((void *)("common:/%s")), a1);
        } else {
            sub_141d08000(a3, ((void *)("platform:/%s.%s")), a1, "zmt");
        }
    }
    return a1 != 0;
}

void class_1461adec0::dtor()
{
    this->vt = ((struct class_1461adec0_vtbl *)((void *)&g_1461adec0));
    sub_141f6aeb0(((struct class_1461ade80 *)(this)));
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->dtor(); return;
}

void class_1461ade80::dtor()
{
    this->vt = ((struct class_1461ade80_vtbl *)((void *)&g_1461ade80));
    sub_144fb0750(((void *)(this->f0x18_64)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

struct class_1461ade80 *class_1461ade80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1461ade80__vf2(void)
{
    return;
}

void sub_1422f1cb0(void)
{
    struct class_1461addf0 *v1;

    v1 = (struct class_1461addf0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461addf0 *)(v1))->ctor();
    }
    return;
}

void sub_1422f1ce0(uint64_t a1, struct class_1461addf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461addf0 *)(a2))->ctor(); return;
}

struct class_1461addf0 *class_1461addf0::ctor()
{
    ((struct class_1461aef30 *)((struct class_1461aef30 *)this))->ctor();
    this->vt = ((struct class_1461addf0_vtbl *)((void *)&g_1461addf0));
    this->f0x28_8 = 0;
    return this;
}

void class_1461addf0__vf2(void)
{
    return;
}

void class_1461addf0::vf8()
{
    uint32_t v1;
    struct s_141eb59e0_1 *v2;
    void *v3;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = this->f0x18_32;
    sub_1418e4ea0(&local_18, &local_14);
    v1 = local_18;
    if ((uint8_t)sub_1418e4e30(v1) == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
        if (v3 != NULL) {
            v2 = ((struct s_140261fe0_0 *)(*(ptr_u *)v3));
        } else {
            v2 = NULL;
        }
    }
    this->f0x28_8 = (uint8_t)sub_145c66370(((struct s_140014c20_0 *)(sub_140c65b00())), v2);
    return;
}

void class_1461addf0::vf9()
{
    uint32_t v1;
    void *v2;
    struct s_1422f1e80_1 *v3;
    uint32_t local_18;
    uint32_t local_14;

    if (this->f0x28_8 != 1) {
        this->f0x28_8 = 0;
        return;
    }
    local_14 = this->f0x18_32;
    sub_1418e4ea0(&local_18, &local_14);
    v1 = local_18;
    if ((uint8_t)sub_1418e4e30(v1) != 0) {
        v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
        if (v2 != NULL) {
            v3 = ((struct s_1422f1e80_1 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                sub_1422f1e10(((struct s_140014c20_0 *)(sub_140c65b00())), v3);
            }
        }
    }
    this->f0x28_8 = 0;
    return;
}

void sub_1422f1e10(struct s_1422f1e10_0 *a1, struct s_1422f1e80_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_c;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    a1->f0x8_32 = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = a1->f0x8_32;
            v6 = v5 == 0;
            a1->f0x8_32 = v6 ? 1 : v5;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    sub_1422f1e80(((struct s_1422f1e80_0 *)(((char *)((void *)a1)) + 16)), a2);
    a1->f0x8_32 = 0;
    return;
}

int32_t sub_1422f1e80(struct s_1422f1e80_0 *a1, struct s_1422f1e80_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v9, v10, v11, v12, v20, v21, v23, v36, v37, v39, v45, v46;
    struct s_1422f1e80_32 *v2;
    uint32_t v3, v5, v14, v31, v32, v41, v42;
    uint16_t v4, v15, v19, v28, v33, v44, v51;
    bool v6, v26, v34, v49;
    void *v7, *v8, *v13, *v16, *v17, *v29, *v40;
    int32_t v18, v22, v24, v25, v27, v43, v47, v48, v50;
    struct s_1422f1e80_33 *v30;
    struct s_1422f1e80_34 *v35, *v38, *v52;

    if (a2->f0x20_16 == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 16));
        v3 = 0;
        v1 = (rdi & 0xffffffffffffff00) | 1;
        do {
            v4 = a1->f0x20_16;
            v5 = *(uint32_u *)(v2->f0x8_64 + (uint64_t)v3 * 20);
            v6 = a1->f0x10_8 == 0;
            if (v6) {
                if (v4 == 0) {
                    v1 = 0;
                    goto continue_b20;
                }
                v7 = (void *)a1->f0x18_64;
                v8 = v7;
                v9 = 0;
                while (*(uint32_u *)v8 != v5) {
                    v9 = v9 + 1;
                    if (v4 == v9) {
                        v1 = 0;
                        goto continue_b20;
                    }
                    v8 = ((char *)(v8)) + 20;
                }
            } else {
                if (v4 == 0) {
                    v1 = 0;
                    goto continue_b20;
                }
                v7 = (void *)a1->f0x18_64;
                v10 = v4;
                v11 = (uint64_t)v7;
                do {
                    v12 = v10 >> 1;
                    v13 = (void *)(v11 + v12 * 20);
                    v14 = *(uint32_u *)v13;
                    v10 = v14 >= v5 ? v12 : ~v12 + v10;
                    v11 = v14 < v5 ? (uint64_t)v13 + 20 : v11;
                } while ((int64_t)v10 > 0);
                if (v11 == (uint64_t)v7 + (uint64_t)v4 * 20) {
                    v1 = 0;
                    goto continue_b20;
                }
                if (*(uint32_u *)v11 != v5) {
                    v1 = 0;
                    goto continue_b20;
                }
                v9 = (v11 - (uint64_t)v7) / 20;
            }
            if ((int32_t)v9 < 0) {
                v1 = 0;
            } else if (v6) {
                v15 = v4 - 1;
                a1->f0x20_16 = v15;
                v16 = ((char *)(v7)) + (uint64_t)v15 * 20;
                v17 = ((char *)(v7)) + (uint64_t)(uint16_t)v9 * 20;
                *(uint32_u *)(((char *)(v17)) + 16) = *(uint32_u *)(((char *)(v16)) + 16);
                *(uint128_u *)v17 = *(uint128_u *)v16;
            } else {
                v18 = (uint32_t)v4 - 1;
                if (v18 <= (uint16_t)v9) {
                    v19 = v18;
                } else {
                    v20 = (uint16_t)v9;
                    v21 = (v20 << 2) + (v20 << 4);
                    do {
                        v22 = (uint32_t)v20 + 1;
                        v23 = a1->f0x18_64 + v21;
                        *(uint32_u *)(v23 + 16) = *(uint32_u *)(v23 + 36);
                        *(uint128_u *)v23 = *(uint128_u *)(v23 + 20);
                        v24 = (uint32_t)a1->f0x20_16 - 1;
                        v20 = (uint32_t)v22;
                        v21 = v21 + 20;
                    } while (v24 > v22);
                    v19 = v24;
                }
                a1->f0x20_16 = v19;
            }
        continue_b20:
            v25 = v3 + 1;
            v26 = v25 >= v2->f0x10_16;
            v27 = v26 ? 0 : v25;
            v2 = v26 ? NULL : v2;
            v3 = v27;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    if (a1->f0x10_8 == 0) {
        v28 = a1->f0x20_16;
        if (v28 != 0) {
            v29 = (void *)a1->f0x18_64;
            sub_141eb5d50(v29, ((char *)(v29)) + (uint64_t)v28 * 20, v28);
        }
        a1->f0x10_8 = 1;
    }
    if (a2->f0x38_16 != 0) {
        v30 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 40));
        v31 = 0;
        do {
            v32 = *(uint32_u *)(v30->f0x8_64 + ((uint64_t)v31 << 3));
            v33 = a1->f0x38_16;
            v34 = a1->f0x28_8 == 0;
            if (v34) {
                if (v33 == 0) {
                    v1 = 0;
                    goto continue_b48;
                }
                v35 = (struct s_1422f1e80_34 *)a1->f0x30_64;
                v36 = 0;
                while (*(uint32_u *)(((char *)((void *)v35)) + (v36 << 3)) != v32) {
                    v36 = v36 + 1;
                    if (v33 == v36) {
                        v1 = 0;
                        goto continue_b48;
                    }
                }
            } else {
                if (v33 == 0) {
                    v1 = 0;
                    goto continue_b48;
                }
                v35 = (struct s_1422f1e80_34 *)a1->f0x30_64;
                v37 = v33;
                v38 = v35;
                do {
                    v39 = v37 >> 1;
                    v40 = ((char *)((void *)v38)) + (v39 << 3);
                    v41 = *(uint32_u *)v40;
                    v37 = v41 >= v32 ? v39 : ~v39 + v37;
                    v38 = (struct s_1422f1e80_34 *)(v41 < v32 ? (uint64_t)v40 + 8 : (uint64_t)v38);
                } while ((int64_t)v37 > 0);
                if ((uint64_t)v38 == (uint64_t)v35 + ((uint64_t)v33 << 3)) {
                    v1 = 0;
                    goto continue_b48;
                }
                if (v38->f0x0_32 != v32) {
                    v1 = 0;
                    goto continue_b48;
                }
                v36 = ((uint64_t)v38 - (uint64_t)v35) >> 3;
            }
            if ((int32_t)v36 < 0) {
                v1 = 0;
            } else if (v34) {
                v42 = (uint32_t)v33 - 1;
                a1->f0x38_16 = v42;
                *(uint64_u *)(((char *)((void *)v35)) + ((uint64_t)((uint32_t)v36 & 0xffff) << 3)) = *(uint64_u *)(((char *)((void *)v35)) + ((uint64_t)(v42 & 0xffff) << 3));
            } else {
                v43 = (uint32_t)v33 - 1;
                if (v43 <= (uint16_t)v36) {
                    v44 = v43;
                } else {
                    v45 = (uint16_t)v36;
                    do {
                        v46 = a1->f0x30_64 + (v45 << 3);
                        *(uint64_u *)v46 = *(uint64_u *)(v46 + 8);
                        v45 = v45 + 1;
                        v47 = (uint32_t)a1->f0x38_16 - 1;
                    } while (v47 > (int32_t)v45);
                    v44 = v47;
                }
                a1->f0x38_16 = v44;
            }
        continue_b48:
            v48 = v31 + 1;
            v49 = v48 >= v30->f0x10_16;
            v50 = v49 ? 0 : v48;
            v30 = v49 ? NULL : v30;
            v31 = v50;
        } while (((v30 != NULL) | (v31 != 0)) != 0);
    }
    if (a1->f0x28_8 == 0) {
        v51 = a1->f0x38_16;
        if (v51 != 0) {
            v52 = (struct s_1422f1e80_34 *)a1->f0x30_64;
            sub_141d4f830(v52, ((struct s_141402fa0_32 *)(((char *)((void *)v52)) + ((uint64_t)v51 << 3))), v51);
        }
        a1->f0x28_8 = 1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1422f21a0(void)
{
    struct class_1461addb0 *v1;

    v1 = (struct class_1461addb0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461addb0 *)(v1))->ctor();
    }
    return;
}

void sub_1422f21d0(uint64_t a1, struct class_1461addb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461addb0 *)(a2))->ctor(); return;
}

struct class_1461addb0 *class_1461addb0::ctor()
{
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->ctor_2();
    this->vt = ((struct class_1461addb0_vtbl *)((void *)&g_1461addb0));
    this->f0x28_64 = 0;
    return this;
}

struct class_14659e650 *class_1461addb0__vf2_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685c700));
}

void class_1461ade80::class_1461addb0__vf3_off1()
{
    uint32_t v1;
    struct s_141eb59e0_1 *v2;
    uint8_t local_118;

    local_118 = 0;
    if ((uint8_t)sub_1422f1bc0(this->f0x18_64, this->f0x20_8, &local_118) == 0) {
        v1 = 3;
    } else {
        v2 = (struct s_141eb59e0_1 *)sub_1422f2320(&local_118);
        this->f0x28_64 = (uint64_t)v2;
        if (v2 == NULL) {
            v1 = 3;
        } else {
            v1 = ((uint64_t)((uint8_t)sub_145c66370(((struct s_140014c20_0 *)(sub_140c65b00())), v2) ^ 1) << 1) + 1;
        }
    }
    sub_1419699b0(this, v1);
    return;
}

void class_1461ade80::class_1461addb0__vf4_off1()
{
    sub_1419699b0(this, (uint32_t)(this->f0x28_64 == 0) + 2); return;
}

void class_1461ade80::class_1461addb0__vf6_off1()
{
    struct s_1422f22a0_32 *v1, *v2;
    uint64_t v3, v4;

    v1 = (struct s_1422f22a0_32 *)this->f0x28_64;
    if (v1 == NULL) {
        sub_1419699b0(this, 0); return;
    }
    sub_1422f1e10(((struct s_140014c20_0 *)(sub_140c65b00())), ((struct s_1422f1e80_1 *)(v1)));
    v2 = (struct s_1422f22a0_32 *)this->f0x28_64;
    if (v2 == NULL) {
        this->f0x28_64 = 0;
        sub_1419699b0(this, 0); return;
    }
    if (v2->f0x3a_16 != 0) {
        v3 = v2->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v2->f0x22_16 != 0) {
        v4 = v2->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_144d9c130(((uint64_t)(v2)));
    this->f0x28_64 = 0;
    sub_1419699b0(this, 0); return;
}

void *sub_1422f2320(void *a1)
{
    void *v1, *v3, *v4, *v8;
    uint64_t v2, v7;
    uint8_t v5;
    struct s_140115800_0 *v6;
    uint64_t local_48;
    uint8_t local_40[32];

    local_48 = 0;
    if (a1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_14031f7a0() != 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_40[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_40[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_40[24] = v4;
    }
    v6 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint8_t *)&local_40[19] = *(uint8_t *)&local_40[19] | 4;
    *(ptr_u *)v2 = local_40;
    sub_1422f24a0(v6, a1, ((uint64_t)(&local_48)));
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    v7 = *(uint64_u *)&local_40[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)local_48;
    *(uint64_u *)v2 = v7;
    return v8;
}

void sub_1422f24a0(struct s_140115800_0 *a1, void *a2, uint64_t a3)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_14685d340;
    sub_1419cf760(a1, a2, 0, &local_8, a3);
    return;
}
