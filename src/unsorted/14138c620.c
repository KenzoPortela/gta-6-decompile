#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138c620.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/14065fa70.h"
#include "unsorted/14095c7b0.h"
#include "unsorted/140a809d0.h"
#include "unsorted/141072670.h"
#include "unsorted/141072730.h"
#include "unsorted/1411234c0.h"
#include "unsorted/14277ceb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f982f0.h"
#include "unsorted/14519f120.h"

int8_t sub_14138c620(struct s_14138c650_0 *a1, struct s_14138c650_1 *a2)
{
    uint64_t v1;

    v1 = sub_14138c650(a1, a2);
    return sub_14138c640((uint32_t)v1);
}

int8_t sub_14138c640(uint32_t a1)
{
    return a1 < 2;
}

int32_t sub_14138c650(struct s_14138c650_0 *a1, struct s_14138c650_1 *a2)
{
    struct s_14138c650_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v17, v19, v20, v23, v24, v27, v28, v29, v30,
        v35, v40, v51, v52;
    void *v5, *v9, *v21, *v25, *v33, *v34, *v37, *v39, *v41, *v47, *v48, *v50;
    uint128_t v6, v10, v22, v26;
    uint64_t v15, v31, v36, v38, v42, v43, v44, v45, v49;
    struct s_14138c650_33 *v18;
    bool v32;
    uint8_t v46;
    uint8_t local_151;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = (struct s_14138c650_32 *)sub_14065fa70(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 6;
    } else {
        v3 = v1->f0x10_32;
        if (v3 != 0) {
            v4 = a2->f0x10_32;
            v5 = (void *)v1->f0x18_64;
            v6 = (uint8_t)v4 & 0x7f;
            v7 = v4 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v5 + (uint64_t)v8 * 1552;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + v13 * 96) != v4) goto continue_14138c6e7;
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) goto break_b8;
                        v15 = (v13 & 0xf) * 96 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 1552);
                        sub_14138cbe0(v15 + 24);
                        v16 = *(uint32_u *)(v15 + 68);
                        if (v16 == 0) goto break_b8;
                        if ((uint8_t)sub_144f982f0(v16) == 0) goto break_b8;
                        return 7;
                    continue_14138c6e7:
                        v17 = (v12 - 1) & v12;
                        v12 = v17;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_b8:
        v18 = (struct s_14138c650_33 *)v1->f0xe8_64;
        if (v18 == NULL) {
            v2 = 4;
        } else {
            v19 = v18->f0x18_32;
            if (v19 == 0) {
                return 1;
            }
            v20 = a2->f0x10_32;
            v21 = (void *)v18->f0x20_64;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = v20 >> 7;
            for (;;) {
                v24 = v23 & (v19 - 1);
                v25 = v21 + (uint64_t)v24 * 656;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(v25 + 16 + (uint64_t)v29 * 40) != v20) goto continue_14138c777;
                        v30 = (v24 << 4) | v29;
                        v31 = (uint64_t)v21 + (uint64_t)(v30 >> 4) * 656 + (uint64_t)(v29 & 0xf) * 40;
                        v32 = v30 == -1;
                        if (v32) {
                            return 1;
                        }
                        v33 = (void *)(v31 + 32);
                        if (*(uint64_u *)v33 != 0) {
                            *(uint16_u *)local_148 = 0;
                            *(uint8_t *)&local_148[2] = 1;
                            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                            *(uint16_u *)&local_148[72] = 0;
                            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_148[112] = 0;
                            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                            sub_144ed0120(local_148, 0, a1);
                            if ((uint8_t)sub_14519fae0(*(uint64_u *)v33, local_148) == 0) {
                                return 8;
                            }
                        }
                        v34 = (void *)(v31 + 44);
                        v35 = *(uint32_u *)v34;
                        if (v35 == 0) {
                            return 0;
                        }
                        v36 = (uint64_t)v35 << 4;
                        v37 = (void *)sub_144d9c140(8, v36);
                        v38 = 0;
                        do {
                            v39 = v37 + v38;
                            if (v39 != NULL) {
                                sub_14095c7b0(v39);
                            }
                            v38 = v38 + 16;
                        } while (v36 != v38);
                        v40 = *(uint32_u *)v34;
                        if (v40 == 0) {
                            v2 = 0;
                        } else {
                            v41 = *(ptr_u *)((v32 ? 0 : (v32 ? 0 : v31 + 16) + 8) + 24);
                            local_150 = (uint64_t)v41 + ((uint64_t)v40 << 3);
                            v42 = v35;
                            v43 = v35;
                            v2 = 7;
                            for (;;) {
                                sub_14138cac0(*(uint32_u *)v41, *(uint32_u *)(v41 + 4), local_148, a2);
                                v44 = sub_14138cab0(*(uint32_u *)local_148, *(uint64_u *)&local_148[8]);
                                if ((uint8_t)v44 == 0) {
                                    if ((uint32_t)v42 == 0) {
                                        v2 = 9;
                                        break;
                                    }
                                    local_151 = v44;
                                    v45 = 0;
                                    do {
                                        sub_14138cc80(v37 + v45);
                                        v45 = v45 + 16;
                                    } while ((uint64_t)(uint32_t)v42 << 4 != v45);
                                    v46 = local_151;
                                    v47 = (void *)local_150;
                                    v2 = 9;
                                } else {
                                    v46 = v44;
                                    if ((uint32_t)v42 != (uint32_t)v43) {
                                        v48 = v37;
                                    } else {
                                        v43 = ((uint32_t)v42 < 2 ? 1 : (uint32_t)v42 >> 1) + (uint32_t)v42;
                                        v48 = (void *)sub_144d9c140(8, v43 << 4);
                                        if ((uint32_t)v42 != 0) {
                                            v49 = 0;
                                            do {
                                                v50 = v48 + v49;
                                                if (v50 != NULL) {
                                                    *(uint128_u *)v50 = *(uint128_u *)(v37 + v49);
                                                }
                                                v49 = v49 + 16;
                                            } while ((uint64_t)(uint32_t)v42 << 4 != v49);
                                        }
                                        if (v37 != NULL) {
                                            sub_144d9c130(v37);
                                        }
                                    }
                                    v51 = v42 + 1;
                                    if (v48 == NULL) {
                                        v47 = (void *)local_150;
                                        v42 = v51;
                                        v37 = NULL;
                                    } else {
                                        *(uint128_u *)(v48 + ((uint64_t)(uint32_t)v42 << 4)) = *(uint128_u *)local_148;
                                        v47 = (void *)local_150;
                                        v42 = v51;
                                        v37 = v48;
                                    }
                                }
                                if (v46 == 0) break;
                                v41 = v41 + 8;
                                if (v41 == v47) {
                                    v2 = 0;
                                    break;
                                }
                            }
                        }
                        if (v37 == NULL) {
                            return v2;
                        }
                        sub_144d9c130(v37);
                        return v2;
                    continue_14138c777:
                        v52 = (v28 - 1) & v28;
                        v28 = v52;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v2 = 1;
                    break;
                }
                v23 = v24 + 1;
            }
        }
    }
    return v2;
}

int8_t sub_14138cab0(uint32_t a1, void *a2)
{
    return (a1 != 0) & (a2 != NULL);
}

int32_t sub_14138cac0(uint32_t a1, float a2, struct s_14138cae0_0 *a3, struct s_141072730_2 *a4)
{
    return sub_14138cae0(a3, a1, a4, f32_to_i64_trunc(a2 * 1000.0f));
}

int32_t sub_14138cae0(struct s_14138cae0_0 *a1, uint32_t a2, struct s_141072730_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7, *v13;
    uint128_t v4, v8;

    sub_14095c7b0(a1);
    v1 = sub_140a80ce0();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_147894c18;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&g_147894c20;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 0x30790;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 0x3078) != a2) goto continue_14138cb6d;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return (uint64_t)v12;
                }
                v13 = v3 + (uint64_t)(v12 >> 4) * 0x30790 + (uint64_t)(v11 & 0xf) * 0x3078 + 24;
                sub_14004d030(a1, v13);
                v1 = sub_141072670(v13, a3, a4);
                a1->f0x0_32 = v1;
                return v1;
            continue_14138cb6d:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = v6;
            break;
        }
        v5 = v6 + 1;
    }
    return v1;
}

void sub_14138cbe0(struct s_14138cbe0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v10, v11;
    void *v3, *v4;
    uint64_t v6, v8;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v1 << 2)) = v2;
    } else {
        v4 = (void *)a1->f0x8_64;
        v5 = *(uint32_u *)v4;
        if (v5 == 0) {
            *(uint32_u *)v4 = *(uint32_u *)&g_14abbef40;
        } else {
            if (v1 < 2) {
                v6 = 0;
            } else {
                v6 = 1;
                v7 = v5;
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(v4 + (v6 << 2));
                    if (v9 == 0) {
                        *(uint32_u *)(v4 + (v6 << 2)) = *(uint32_u *)&g_14abbef40;
                        return;
                    }
                    if ((uint8_t)sub_144e3f250(v9, v7) != 0) {
                        v10 = v9;
                        v11 = v6;
                    } else {
                        v10 = v7;
                        v11 = v8;
                    }
                    v6 = v6 + 1;
                    v8 = v11;
                    v7 = v10;
                } while (v1 != v6);
                v6 = v8;
            }
            *(uint32_u *)(v4 + (v6 << 2)) = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

uint64_t sub_14138cc80(struct s_14138cc80_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = sub_14138cab0(a1->f0x0_32, v1);
    if ((uint8_t)v2 != 0) {
        return sub_14277cf80(v1, a1);
    }
    return v2;
}
