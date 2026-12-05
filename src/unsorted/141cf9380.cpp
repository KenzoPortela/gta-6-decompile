#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf9380.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/141b0fca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145a64500.h"
#include "unsorted/145a64960.h"

int8_t class_1463e41c0::vf4()
{
    struct s_141cf9380_32 *v1;
    uint32_t v2, v3, v8, v9, v13, v20, v21, v22, v23, v24, v26, v27, v28, v30, v31, v34, v35, v36, v37,
        v38, v39, v40, v44, v46, v48, v49, v50, v51;
    struct s_141cf9380_33 *v4;
    void *v5, *v7, *v10, *v11, *v16, *v17, *v25, *v32, *v47, *v55;
    struct s_141cf97b0_0 *v6;
    uint64_t v12, v18, v19, v41, v43, v45, v52, v53, v54, v56;
    struct s_141cf9380_34 *v14;
    int32_t v15;
    uint128_t v29, v33;
    bool v42;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_70[24];

    v1 = (struct s_141cf9380_32 *)this->f0x10_64;
    sub_145a64500(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    v2 = v1->f0x14_32;
    if (this->f0x28_32 * 1392 / 100 >= v2) {
        v3 = v2;
    } else {
        sub_141cf97b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), v2);
        v3 = v1->f0x14_32;
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a0));
    if (v4 == NULL) {
        return 1;
    }
    v5 = (void *)v1->f0x18_64;
    v6 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40));
    v7 = ((char *)(v5)) + ((uint64_t)v3 << 3);
    for (;;) {
        if (v4 != NULL) {
            v8 = *(uint32_u *)v5;
            if (v8 != 0) {
                if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                    v9 = v4->f0x14_32;
                    if (v9 == 0) goto L_b33;
                    v10 = (void *)v4->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = 0;
                    for (;;) {
                        v13 = *(uint32_u *)(((char *)(v10)) + v12);
                        v14 = ((struct s_141cf9380_34 *)(((char *)(v11)) + v13));
                        if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v8) break;
                        v12 = v12 + 4;
                        if ((uint64_t)v9 << 2 == v12) goto L_b33;
                    }
                } else {
                    v15 = v4->f0x14_32 - 1;
                    if (v15 <= -1) goto L_b33;
                    v16 = (void *)v4->f0x18_64;
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = 0;
                    v19 = (uint32_t)v15;
                    for (;;) {
                        v20 = (uint32_t)(v18 + v19) >> 1;
                        v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                        v14 = ((struct s_141cf9380_34 *)(((char *)(v17)) + v21));
                        v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                        if (v22 == v8) break;
                        if (v22 > v8) {
                            v19 = v20 - 1;
                        } else {
                            v18 = v20 + 1;
                        }
                        if ((int32_t)v18 > (int32_t)v19) goto L_b33;
                    }
                }
                if (v14 != NULL && v14->f0x19_8 == 1) {
                    v23 = *(uint32_u *)(v14->f0x10_64 + 12);
                    local_ac = v23;
                    v24 = this->f0x28_32;
                    v25 = (void *)this->f0x30_64;
                    if (v24 != 0) {
                        v26 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                        v28 = (v27 >> 16) ^ v27;
                        v29 = (uint8_t)v28 & 0x7f;
                        v30 = v28 >> 7;
                        for (;;) {
                            v31 = v30 & (v24 - 1);
                            v32 = ((char *)(v25)) + (uint64_t)v31 * 528;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v34 != 0) {
                                v35 = (uint16_t)v34;
                                for (;;) {
                                    v36 = ctz32(v35);
                                    if (*(uint32_u *)(((char *)(v32)) + (v36 << 5) + 16) == v23) {
                                        v37 = v36 | (v31 << 4);
                                        v38 = 1;
                                        goto L_b38;
                                    }
                                    v39 = (v35 - 1) & v35;
                                    if (v39 == 0) break;
                                    v35 = v39;
                                }
                            }
                            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                            v30 = v31 + 1;
                        }
                    }
                    v37 = 0xffffffff;
                    v38 = 1;
                L_b38:
                    *(uint128_t *)local_a8 = 0;
                    *(uint32_u *)local_98 = 0;
                    v40 = *(uint32_u *)(((char *)(v5)) + 4);
                    v41 = v37 != -1 ? ((v37 & 0xf) << 5) + ((uint64_t)v25 + (uint64_t)(v37 >> 4) * 528) + 16 : 0;
                    v42 = v37 == -1;
                    v43 = v42 ? (uint64_t)&local_a8[4] : v41 + 12;
                    v44 = *(uint32_u *)v43;
                    v45 = v42 ? (uint64_t)local_a8 : v41 + 8;
                    if (v44 != *(uint32_u *)v45) {
                        v46 = v44;
                        v47 = *(ptr_u *)(v42 ? (uint64_t)&local_a8[8] : v41 + 16);
                        v48 = v40;
                    } else {
                        *(ptr_u *)&local_98[24] = v7;
                        local_b0 = v40;
                        local_b4 = v37;
                        *(ptr_u *)&local_98[32] = v6;
                        v49 = (v44 < 2 ? v38 : v44 >> 1) + v44;
                        v47 = (void *)sub_144d9c140(8, (uint64_t)v49 << 4);
                        v50 = *(uint32_u *)v43;
                        if (v50 != 0) {
                            memcpy(v47, ((void *)(*(uint64_u *)(local_b4 == -1 ? (uint64_t)&local_a8[8] : v41 + 16))), (uint64_t)v50 << 4);
                        }
                        v51 = local_b4;
                        v52 = v51 == -1 ? (uint64_t)&local_a8[8] : v41 + 16;
                        v53 = *(uint64_u *)v52;
                        if (v53 != 0) {
                            *(ptr_u *)&local_98[16] = v47;
                            sub_144d9c130(v53);
                            v47 = *(ptr_u *)&local_98[16];
                            v37 = local_b4;
                        } else {
                            v37 = v51;
                        }
                        *(ptr_u *)v52 = v47;
                        *(uint32_u *)v45 = v49;
                        v46 = *(uint32_u *)v43;
                        v48 = local_b0;
                        v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_98[32]));
                        v7 = *(ptr_u *)&local_98[24];
                    }
                    *(uint32_u *)v43 = v46 + 1;
                    v54 = v37 == -1 ? (uint64_t)local_98 : v41 + 24;
                    v55 = ((char *)(v47)) + ((uint64_t)v46 << 4);
                    *(ptr_u *)v55 = v14;
                    *(uint32_u *)(((char *)(v55)) + 8) = v48;
                    *(uint32_u *)v54 = *(uint32_u *)v54 + v48;
                    if (v37 == -1) {
                        sub_145a64960(v6, ((struct s_1400155c0_1 *)(local_70)), &local_ac, ((struct s_140003340_34 *)(local_a8)));
                    }
                    v56 = *(uint64_u *)&local_a8[8];
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                }
            }
        }
    L_b33:
        v5 = ((char *)(v5)) + 8;
        if (v5 == v7) break;
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a0));
    }
    return 1;
}

void sub_141cf97b0(struct s_141cf97b0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18, *v22, *v23, *v24, *v25;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v17, v26;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b9;
            v10 = (uint64_t)v7 + 16 + (v8 << 5);
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = ((char *)(v16)) + v17 * 528;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v15 & 0x7f;
            v22 = ((char *)(v18)) + (v21 << 5);
            v23 = ((char *)(v22)) + 24;
            v24 = (void *)(v10 + 8);
            *(uint32_u *)(((char *)(v22)) + 16) = *(uint32_u *)v10;
            *(uint128_u *)v23 = 0;
            sub_145a649c0(((struct s_141ffe210_0 *)(v23)), ((struct s_140058f30_0 *)(v24)));
            *(uint32_u *)(((char *)(v22)) + 40) = *(uint32_u *)(v10 + 24);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v10 + 12) = 0;
            v25 = (void *)(v10 + 16);
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)v24 = 0;
            *(uint64_u *)v25 = 0;
        continue_b9:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 528;
        if ((uint64_t)v7 == (uint64_t)v2 * 528 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
