#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14448b870.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/141b76520.h"
#include "unsorted/141b76890.h"
#include "unsorted/141e75d80.h"
#include "unsorted/144d9a260.h"

void class_1466230b0::vf2(uint64_t a2, void *a3, uint16_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a4 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint32_t)*(uint16_u *)(((char *)(a3)) + (v1 << 2)) & 0xfff;
        if ((uint8_t)this->vt->vf5(this, v2)   != 0) {
            this->sub_14448cb50(a2, (uint16_t)v2);
        }
        v1 = v1 + 1;
    } while (a4 != v1);
    return;
}

void class_1466230b0::vf3(uint64_t a2, void *a3, uint16_t a4)
{
    uint64_t v1;
    uint16_t v2;

    if (a4 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(((char *)(a3)) + (v1 << 1));
        if ((uint8_t)this->vt->vf5(this, v2)   != 0) {
            this->sub_14448cb50(a2, v2);
        }
        v1 = v1 + 1;
    } while (a4 != v1);
    return;
}

int8_t class_1466230b0::vf4(uint16_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v12, v13, v14, v20, v21, v23, v24, v26, v27, v30, v31, v32,
        v33, v34;
    void *v3, *v9, *v15, *v22, *v28;
    uint128_t v6, v10, v25, v29;
    uint64_t v16, v17, v18, v19;
    uint16_t local_32;
    uint8_t local_30[17];

    local_32 = a2;
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)a2 * 0x85ebca6b;
    v3 = (void *)this->f0x10_64;
    v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint16_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) == a2) {
                    if ((v13 | (v8 << 4)) == -1) {
                        return 0;
                    }
                    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_30)), &local_32);
                    v14 = *(uint32_u *)&local_30[12];
                    if (*(uint8_t *)&local_30[16] != 0) {
                        v15 = *(ptr_u *)local_30;
                        v16 = v14 & 0xf;
                        v17 = v14 >> 4;
                        v18 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                        *(uint16_u *)(v18 + 16) = a2;
                        *(uint128_u *)(v18 + 24) = 0;
                    } else {
                        v17 = v14 >> 4;
                        v15 = *(ptr_u *)local_30;
                        v16 = v14 & 0xf;
                    }
                    v19 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                    v20 = *(uint32_u *)(v19 + 24);
                    if (v20 == 0) {
                        return 0;
                    }
                    v21 = (uint32_t)(uint16_t)a3 * 0x85ebca6b;
                    v22 = *(ptr_u *)(v19 + 32);
                    v23 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v25 = (uint8_t)v24 & 0x7f;
                    v26 = v24 >> 7;
                    for (;;) {
                        v27 = v26 & (v20 - 1);
                        v28 = ((char *)(v22)) + (uint64_t)v27 * 272;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint16_u *)(((char *)(v28)) + 16 + (v32 << 4)) == (uint16_t)a3) {
                                    return (v32 | (v27 << 4)) != -1;
                                }
                                v33 = (v31 - 1) & v31;
                                v31 = v33;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                            return 0;
                        }
                        v26 = v27 + 1;
                    }
                }
                v34 = (v12 - 1) & v12;
                if (v34 == 0) break;
                v12 = v34;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int8_t class_1466230b0::vf5(uint16_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15;
    void *v2, *v10;
    uint128_t v7, v11;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = v1 - 1;
    v4 = (uint32_t)a2 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint16_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) == a2) {
                    return (v14 | (v9 << 4)) != -1;
                }
                v15 = (v13 - 1) & v13;
                if (v15 == 0) break;
                v13 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

uint64_t class_1466230b0::vf6(uint16_t a2, uint16_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v21, v23, v24, v25, v27, v28,
        v31, v32, v33, v34, v35, v37, v38, v39;
    void *v2, *v10, *v20, *v22, *v29;
    uint128_t v7, v11, v26, v30;
    uint64_t v19, v36;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = (void *)this->f0x10_64;
        v3 = v1 << 4;
    } else {
        v4 = (uint32_t)a2 * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v2 = (void *)this->f0x10_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = ((char *)(v2)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint16_u *)(((char *)(v10)) + (uint64_t)v14 * 24 + 16) == a2) {
                        v15 = v14 | (v9 << 4);
                        if (v15 == -1) {
                            v3 = v1 << 4;
                            goto L_b5;
                        }
                        v16 = v1 << 4;
                        if (v15 == v16) {
                            v3 = v15;
                            goto L_b5;
                        }
                        v3 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b5;
                            v17 = v3 + 1;
                            if (v16 == v17) {
                                v3 = v16;
                                goto L_b5;
                            }
                            v3 = v17;
                        }
                    }
                    v18 = (v13 - 1) & v13;
                    if (v18 == 0) break;
                    v13 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
    }
L_b5:
    v19 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return 0;
    }
    v20 = ((char *)(v2)) + (v19 + 16);
    v21 = *(uint32_u *)(((char *)(v20)) + 8);
    if (v21 == 0) {
        v22 = *(ptr_u *)(((char *)(v20)) + 16);
    } else {
        v22 = *(ptr_u *)(((char *)(v20)) + 16);
        v23 = (uint32_t)a3 * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & (v21 - 1);
            v29 = ((char *)(v22)) + (uint64_t)v28 * 272;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint16_u *)(((char *)(v29)) + 16 + (v33 << 4)) != a3) goto continue_14448be3d;
                    v34 = v33 | (v28 << 4);
                    if (v34 == -1) {
                        v35 = v21 << 4;
                        v36 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
                        if (v36 == (uint64_t)(v21 & 0xfffffff) * 272) {
                            return 0;
                        }
                        return *(uint64_u *)(((char *)(v22)) + (v36 + 16) + 8);
                    }
                    v37 = v21 << 4;
                    if (v34 == v37) {
                        v35 = v34;
                        v36 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
                        if (v36 == (uint64_t)(v21 & 0xfffffff) * 272) {
                            return 0;
                        }
                        return *(uint64_u *)(((char *)(v22)) + (v36 + 16) + 8);
                    }
                    v35 = v34;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) goto continue_14448be5d;
                        v36 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
                        if (v36 == (uint64_t)(v21 & 0xfffffff) * 272) {
                            return 0;
                        }
                        return *(uint64_u *)(((char *)(v22)) + (v36 + 16) + 8);
                    continue_14448be5d:
                        v38 = v35 + 1;
                        v35 = v38;
                    } while (v37 != v35);
                    v35 = v37;
                    v36 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
                    if (v36 == (uint64_t)(v21 & 0xfffffff) * 272) {
                        return 0;
                    }
                    return *(uint64_u *)(((char *)(v22)) + (v36 + 16) + 8);
                continue_14448be3d:
                    v39 = (v32 - 1) & v32;
                    v32 = v39;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
    }
    v35 = v21 << 4;
    v36 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
    if (v36 != (uint64_t)(v21 & 0xfffffff) * 272) {
        return *(uint64_u *)(((char *)(v22)) + (v36 + 16) + 8);
    }
    return 0;
}

void class_1466230b0::vf7(uint16_t a2, uint64_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v9, v11, v13;
    void *v2, *v12, *v14;
    uint64_t v3, v4, v5, v7, v8, v10;
    uint16_t v6;
    uint16_t local_44;
    uint16_t local_42;
    uint8_t local_40[17];

    local_44 = a4;
    local_42 = a2;
    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_40)), &local_42);
    v1 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] != 0) {
        v2 = *(ptr_u *)local_40;
        v3 = v1 & 0xf;
        v4 = v1 >> 4;
        v5 = v4 * 400 + (uint64_t)v2 + v3 * 24;
        *(uint16_u *)(v5 + 16) = a2;
        *(uint128_u *)(v5 + 24) = 0;
    } else {
        v4 = v1 >> 4;
        v3 = v1 & 0xf;
        v2 = *(ptr_u *)local_40;
    }
    v6 = a5;
    v7 = a7;
    v8 = a6;
    sub_141b76890(((struct s_140003fc0_0 *)(((char *)(v2)) + v4 * 400 + v3 * 24 + 24)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v9 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v10 = v9 >> 4;
        v11 = v9 & 0xf;
        v12 = *(ptr_u *)local_40;
    } else {
        v12 = *(ptr_u *)local_40;
        v13 = v9 & 0xf;
        v10 = v9 >> 4;
        *(uint16_u *)(((char *)(v12)) + v10 * 272 + (v13 << 4) + 16) = local_44;
        v11 = v13;
    }
    v14 = *(ptr_u *)(((char *)(v12)) + v10 * 272 + (v11 << 4) + 24);
    VCALL(v14, 1)(v14, a3, v6, v8, v7);
    return;
}

void class_1466230b0::vf8(uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v12, v13, v14, v21, v24, v25, v26, v30, v32;
    void *v3, *v9, *v15, *v20, *v22, *v23, *v29;
    uint128_t v6, v10;
    uint64_t v16, v17, v18, v19, v27, v31;
    struct s_14448bfc0_32 *v28;
    uint16_t local_5a;
    uint8_t local_58[17];

    local_5a = a3;
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a3 * 0x85ebca6b;
    v3 = (void *)this->f0x10_64;
    v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint16_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) == (uint16_t)a3) {
                    if ((v13 | (v8 << 4)) == -1) {
                        return;
                    }
                    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_58)), &local_5a);
                    v14 = *(uint32_u *)&local_58[12];
                    if (*(uint8_t *)&local_58[16] != 0) {
                        v15 = *(ptr_u *)local_58;
                        v16 = v14 & 0xf;
                        v17 = v14 >> 4;
                        v18 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                        *(uint16_u *)(v18 + 16) = a3;
                        *(uint128_u *)(v18 + 24) = 0;
                    } else {
                        v17 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v15 = *(ptr_u *)local_58;
                    }
                    v19 = v17 * 400 + (uint64_t)v15 + v16 * 24;
                    v20 = (void *)(v19 + 24);
                    v21 = *(uint32_u *)v20;
                    v22 = (void *)(v19 + 32);
                    v23 = *(ptr_u *)v22;
                    v24 = v21 << 4;
                    if (v24 == 0) {
                        v25 = 0;
                    } else {
                        v25 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                            v26 = v25 + 1;
                            if (v24 == v26) {
                                v25 = v24;
                                break;
                            }
                            v25 = v26;
                        }
                    }
                    v27 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4);
                    if (v27 == (uint64_t)(v21 & 0xfffffff) * 272) {
                        return;
                    }
                    v28 = ((struct s_140003ab0_36 *)(((char *)(v23)) + (v27 + 16)));
                    for (;;) {
                        v29 = (void *)v28->f0x8_64;
                        VCALL(v29, 3)(v29, a2, a3, a4);
                        if (v25 == v24) {
                            v30 = v24;
                            goto continue_b28;
                        }
                        v30 = v25 + 1;
                        for (;;) {
                            if (v30 >= v24) {
                                if (v30 == v24) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto continue_b28;
                            v30 = v30 + 1;
                        }
                        v30 = v24;
                    continue_b28:
                        v31 = ((v30 & 0xf) << 4) + ((uint64_t)(v30 >> 4) * 272 + (uint64_t)v23);
                        if (v31 == (uint64_t)(*(uint32_u *)v20 & 0xfffffff) * 272 + *(uint64_u *)v22) {
                            return;
                        }
                        v28 = (struct s_14448bfc0_32 *)(v31 + 16);
                        v25 = v30;
                    }
                }
                v32 = (v12 - 1) & v12;
                if (v32 == 0) break;
                v12 = v32;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void class_1466230b0::vf9(uint64_t a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v17, v18, v19, v20, v36;
    uint32_t v2, v3, v5, v6, v8, v9, v12, v13, v14, v15, v22, v23, v24, v25, v28, v29, v32, v33, v34,
        v35, v37, v39, v41, v42;
    void *v4, *v10, *v16, *v21, *v26, *v30, *v38, *v40;
    uint128_t v7, v11, v27, v31;
    uint16_t local_4c;
    uint16_t local_4a;
    uint8_t local_48[17];

    v1 = a5;
    local_4c = a4;
    local_4a = a3;
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint32_t)a3 * 0x85ebca6b;
    v4 = (void *)this->f0x10_64;
    v5 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint16_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) == a3) {
                    if ((v14 | (v9 << 4)) == -1) {
                        return;
                    }
                    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_4a);
                    v15 = *(uint32_u *)&local_48[12];
                    if (*(uint8_t *)&local_48[16] != 0) {
                        v16 = *(ptr_u *)local_48;
                        v17 = v15 & 0xf;
                        v18 = v15 >> 4;
                        v19 = v18 * 400 + (uint64_t)v16 + v17 * 24;
                        *(uint16_u *)(v19 + 16) = a3;
                        *(uint128_u *)(v19 + 24) = 0;
                    } else {
                        v18 = v15 >> 4;
                        v17 = v15 & 0xf;
                        v16 = *(ptr_u *)local_48;
                    }
                    v20 = v18 * 400 + (uint64_t)v16 + v17 * 24;
                    v21 = (void *)(v20 + 24);
                    v22 = *(uint32_u *)v21;
                    if (v22 == 0) {
                        return;
                    }
                    v23 = (uint32_t)a4 * 0x85ebca6b;
                    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                    v25 = (v24 >> 16) ^ v24;
                    v26 = *(ptr_u *)(v20 + 32);
                    v27 = (uint8_t)v25 & 0x7f;
                    v28 = v25 >> 7;
                    for (;;) {
                        v29 = v28 & (v22 - 1);
                        v30 = ((char *)(v26)) + (uint64_t)v29 * 272;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v32 != 0) {
                            v33 = (uint16_t)v32;
                            do {
                                v34 = ctz32(v33);
                                if (*(uint16_u *)(((char *)(v30)) + 16 + (v34 << 4)) != a4) goto continue_14448c3db;
                                if ((v34 | (v29 << 4)) == -1) {
                                    return;
                                }
                                sub_141b76890(((struct s_140003fc0_0 *)(v21)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                                v35 = *(uint32_u *)&local_48[12];
                                if (*(uint8_t *)&local_48[16] == 0) {
                                    v36 = v35 >> 4;
                                    v37 = v35 & 0xf;
                                    v38 = *(ptr_u *)local_48;
                                } else {
                                    v38 = *(ptr_u *)local_48;
                                    v39 = v35 & 0xf;
                                    v36 = v35 >> 4;
                                    *(uint16_u *)(((char *)(v38)) + v36 * 272 + (v39 << 4) + 16) = local_4c;
                                    v37 = v39;
                                }
                                v40 = *(ptr_u *)(((char *)(v38)) + v36 * 272 + (v37 << 4) + 24);
                                VCALL(v40, 4)(v40, a2, v1); return;
                            continue_14448c3db:
                                v41 = (v33 - 1) & v33;
                                v33 = v41;
                            } while (v33 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                            return;
                        }
                        v28 = v29 + 1;
                    }
                }
                v42 = (v13 - 1) & v13;
                if (v42 == 0) break;
                v13 = v42;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

struct class_1466230b0 *class_1466230b0::vf10()
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v16, v18;
    void *v2, *v9, *v15;
    uint64_t v6, v13, v17, v19, v20;
    struct s_14448c4d0_32 *v7;
    struct s_14448c4d0_33 *v14;

    v1 = this->f0x8_32;
    v2 = (void *)this->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_140005d90_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = v7->f0x8_32;
            v9 = (void *)v7->f0x10_64;
            v10 = v8 << 4;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v11 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v12 = v11 + 1;
                    if (v10 == v12) {
                        v11 = v10;
                        break;
                    }
                    v11 = v12;
                }
            }
            v13 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4);
            if (v13 != (uint64_t)(v8 & 0xfffffff) * 272) {
                v14 = ((struct s_140003ab0_36 *)(((char *)(v9)) + (v13 + 16)));
                do {
                    v15 = (void *)v14->f0x8_64;
                    if (v15 != NULL) {
                        VCALL(v15, 5)(v15, 1, v13);
                    }
                    if (v11 == v10) {
                        v16 = v10;
                        goto continue_b25;
                    }
                    v16 = v11 + 1;
                    for (;;) {
                        if (v16 >= v10) {
                            if (v16 == v10) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b25;
                        v16 = v16 + 1;
                    }
                    v16 = v10;
                continue_b25:
                    v13 = (v16 & 0xf) << 4;
                    v17 = v13 + ((uint64_t)(v16 >> 4) * 272 + (uint64_t)v9);
                    v14 = (struct s_14448c4d0_33 *)(v17 + 16);
                    v11 = v16;
                } while (v17 != (uint64_t)(v7->f0x8_32 & 0xfffffff) * 272 + v7->f0x10_64);
            }
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)v7)) + 8)));
            if (v4 == v3) {
                v18 = v3;
                goto continue_b34;
            }
            v18 = v4 + 1;
            for (;;) {
                if (v18 >= v3) {
                    if (v18 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) goto continue_b34;
                v18 = v18 + 1;
            }
            v18 = v3;
        continue_b34:
            v19 = (uint64_t)(v18 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v18 & 0xf) * 24;
            v7 = (struct s_14448c4d0_32 *)(v19 + 16);
            v4 = v18;
        } while (v19 != (uint64_t)(this->f0x8_32 & 0xfffffff) * 400 + this->f0x10_64);
    }
    sub_14448c7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v20 = this->f0x10_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    return this;
}

struct class_1466230b0 *class_1466230b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466230b0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466230b0_vtbl *)((void *)&g_1466230b0));
    this->vf10();
    sub_14448c7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_14448c7c0(struct s_14448c7c0_0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b43;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = ((char *)(v8)) + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = ((char *)(v12)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = ((char *)(v12)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v12)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v12)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v12)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v12)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v12)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v12)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v12)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v12)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v12)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v12)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v12)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v12)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v12)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 272;
                } while ((uint64_t)v10 * 272 != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b43:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 400;
    } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}

struct s_14448c950_0 *sub_14448c950(struct s_14448c950_0 *a1, struct s_14448c950_1 *a2)
{
    uint32_t v1, v2, v3, v13, v19, v20, v21, v22, v27, v28;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v18, v24;
    void *v14, *v15, *v17, *v23, *v25;
    uint128_t v26;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 272;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
            v12 = v12 + 272;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = v14;
            do {
                v16 = 0;
                do {
                    v17 = ((char *)(v15)) + v16;
                    if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b14;
                    v18 = (uint64_t)v15 + 16 + (v16 << 4);
                    v19 = a1->f0x0_32 - 1;
                    v20 = (uint32_t)*(uint16_u *)v18 * 0x85ebca6b;
                    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                    v22 = (v21 >> 16) ^ v21;
                    v23 = (void *)a1->f0x8_64;
                    v24 = (v22 >> 7) & v19;
                    for (;;) {
                        v25 = ((char *)(v23)) + v24 * 272;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        if (v27 != 0) break;
                        v24 = ((uint32_t)v24 + 1) & v19;
                    }
                    v28 = ctz32(v27);
                    *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
                    *(uint128_u *)(((char *)(v25)) + (v28 << 4) + 16) = *(uint128_u *)v18;
                    *(uint8_t *)v17 = 128;
                continue_b14:
                    v16 = v16 + 1;
                } while (v16 != 16);
                v15 = ((char *)(v15)) + 272;
            } while ((uint64_t)v15 != (uint64_t)v13 * 272 + (uint64_t)v14);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

void class_1466230b0::sub_14448cb50(uint64_t a2, uint16_t a3)
{
    uint32_t v1, v8, v11, v12, v13, v19;
    void *v2, *v7, *v9, *v10, *v18;
    uint64_t v3, v4, v5, v6, v14, v15, v16;
    struct s_14448cb50_32 *v17;
    uint16_t local_4a;
    uint8_t local_48[17];

    local_4a = a3;
    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_4a);
    v1 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] != 0) {
        v2 = *(ptr_u *)local_48;
        v3 = v1 & 0xf;
        v4 = v1 >> 4;
        v5 = v4 * 400 + (uint64_t)v2 + v3 * 24;
        *(uint16_u *)(v5 + 16) = a3;
        *(uint128_u *)(v5 + 24) = 0;
    } else {
        v4 = v1 >> 4;
        v3 = v1 & 0xf;
        v2 = *(ptr_u *)local_48;
    }
    v6 = v4 * 400 + (uint64_t)v2 + v3 * 24;
    v7 = (void *)(v6 + 24);
    v8 = *(uint32_u *)v7;
    v9 = (void *)(v6 + 32);
    v10 = *(ptr_u *)v9;
    v11 = v8 << 4;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    v14 = (uint64_t)(v12 >> 4) * 272;
    v15 = (uint8_t)(v12 << 4);
    v16 = v14 + v15;
    if (v16 == (uint64_t)(v8 & 0xfffffff) * 272) {
        return;
    }
    v17 = ((struct s_140003ab0_36 *)(((char *)(v10)) + (v16 + 16)));
    do {
        v18 = (void *)v17->f0x8_64;
        if (v18 != NULL) {
            VCALL(v18, 2)(v18, a2, v14, v15);
        }
        if (v12 == v11) {
            v19 = v11;
            goto continue_b20;
        }
        v19 = v12 + 1;
        for (;;) {
            if (v19 >= v11) {
                if (v19 == v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b20;
            v19 = v19 + 1;
        }
        v19 = v11;
    continue_b20:
        v14 = (v19 & 0xf) << 4;
        v15 = v14 + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v10);
        v17 = (struct s_14448cb50_32 *)(v15 + 16);
        v12 = v19;
    } while (v15 != (uint64_t)(*(uint32_u *)v7 & 0xfffffff) * 272 + *(uint64_u *)v9);
    return;
}
