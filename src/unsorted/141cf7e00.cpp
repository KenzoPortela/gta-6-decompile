#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf7e00.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140049600.h"
#include "unsorted/140358c00.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/141b0fca0.h"
#include "unsorted/141b46b20.h"
#include "unsorted/141cf8580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a60660.h"
#include "unsorted/145a64960.h"

int8_t class_1463e4200::vf4()
{
    struct s_141cf7e00_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v12, v14, v16, v23;
    void *v4, *v11, *v13, *v18, *v20;
    uint64_t v8, v9, v10, v15, v19, v22;
    struct s_141a1fce0_0 *v17;
    struct s_141cf7e00_33 *v21;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint8_t local_70[24];

    v1 = (struct s_141cf7e00_32 *)this->f0x10_64;
    sub_141cf8070(((char *)((void *)this)) + 40, v1->f0xc_32);
    sub_141cf8580(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    v2 = v1->f0x14_32;
    if (this->f0x30_32 * 1392 / 100 < v2) {
        sub_141cf8300(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v2);
    }
    v3 = v1->f0x10_32;
    v4 = (void *)v1->f0x18_64;
    *(ptr_u *)&local_98[32] = ((char *)((void *)this)) + 48;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 == v8) {
        return 1;
    }
    v10 = v9 + 16;
    do {
        v11 = ((char *)(v4)) + v10;
        v12 = *(uint32_u *)v11;
        local_9c = v12;
        if (v12 != 0) {
            v13 = ((char *)(v11)) + 12;
            v14 = *(uint32_u *)v13;
            if (v14 != 0) {
                if ((uint32_t)sub_140366350(this->f0x30_32, ((void *)(this->f0x38_64)), v12) == -1) {
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    v15 = sub_144d9c140(8, (uint64_t)v14 << 4);
                    v16 = *(uint32_u *)v13;
                    v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a8));
                    v18 = *(ptr_u *)(((char *)(v11)) + 16);
                    *(uint64_u *)&local_98[8] = v15;
                    *(uint32_u *)local_98 = v14;
                    if (((v17 == NULL) | (v16 == 0)) == 0) {
                        *(uint64_u *)&local_98[24] = ((uint64_t)v16 << 3) - 8;
                        v19 = 0;
                        for (;;) {
                            if (v17 != NULL) {
                                v20 = ((char *)(v18)) + v19;
                                v21 = (struct s_141cf7e00_33 *)sub_141a1fce0(v17, *(uint32_u *)v20);
                                if (v21 != NULL && v21->f0x19_8 == 1) {
                                    sub_145a60660(((struct s_1420a21e0_0 *)(local_98)), v21, *(uint32_u *)(((char *)(v20)) + 4));
                                }
                            }
                            if (*(uint64_u *)&local_98[24] == v19) break;
                            v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a8));
                            v19 = v19 + 8;
                        }
                    }
                    sub_141cf8140(((struct s_140003fc0_0 *)(*(uint64_u *)&local_98[32])), ((struct s_1400155c0_1 *)(local_70)), &local_9c, ((struct s_140003340_34 *)(local_98)));
                    v22 = *(uint64_u *)&local_98[8];
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
            }
        }
        if (v6 == v5) {
            v23 = v5;
            goto continue_b25;
        }
        v23 = v6 + 1;
        for (;;) {
            if (v23 >= v5) {
                if (v23 == v5) {
                    v23 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) break;
            v23 = v23 + 1;
        }
    continue_b25:
        v10 = (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf) * 24 + 16;
        v6 = v23;
    } while (v10 != v8 + 16);
    return 1;
}

void sub_141cf8070(void *a1, uint32_t a2)
{
    struct s_141cf8070_33 *v1, *v8;
    struct s_141cf8070_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a8));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141cf8140(struct s_141cf8140_0 *a1, struct s_141cf8140_1 *a2, void *a3, struct s_141cf8140_3 *a4)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26;
    void *v3, *v7, *v23, *v28;
    uint8_t v5;
    uint128_t v8;
    uint64_t v27;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) != v2) goto continue_141cf81c6;
                        v12 = v1 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v15 = v13;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) {
                                    v14 = v15;
                                    goto L_b19;
                                }
                                v16 = v15 + 1;
                                v15 = v16;
                            } while (v12 != v15);
                            v14 = v12;
                        }
                    L_b19:
                        a2->f0x8_32 = v12;
                        a2->f0xc_32 = v14;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_141cf81c6:
                        v17 = (v10 - 1) & v10;
                        v10 = v17;
                    } while (v10 != 0);
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b12;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(((char *)(v7)) + v21) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v6 << 4) | v21;
            v23 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 528 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v23;
            a2->f0x8_32 = v24;
            a2->f0xc_32 = v25;
            a2->f0x10_8 = 1;
            v27 = ((v25 & 0xf) << 5) + ((uint64_t)(v25 >> 4) * 528 + (uint64_t)v23);
            v28 = (void *)(v27 + 24);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)a3;
            *(uint128_u *)v28 = 0;
            sub_145a649c0(((struct s_141ffe210_0 *)(v28)), ((struct s_140058f30_0 *)(a4)));
            *(uint32_u *)(v27 + 40) = a4->f0x10_32;
            break;
        }
        v20 = 0;
    continue_b12:
        sub_141cf8300(a1, v20 << 1);
    }
    return;
}

void sub_141cf8300(struct s_141cf8300_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v16, *v21, *v25, *v26, *v27, *v29, *v31, *v32, *v34, *v35;
    uint32_t v2, v18, v19, v23, v24, v28, v30;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v33, v36;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 528;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 528;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b14;
            v16 = (void *)a1->f0x8_64;
            v17 = (uint64_t)v13 + 16 + (v14 << 5);
            v18 = *(uint32_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = ((char *)(v16)) + v20 * 528;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v21)) + v24) = (uint8_t)v18 & 0x7f;
            v25 = ((char *)(v21)) + (v24 << 5);
            *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)v17;
            v26 = ((char *)(v25)) + 24;
            *(uint128_u *)v26 = 0;
            v27 = (void *)(v17 + 12);
            v28 = *(uint32_u *)v27;
            v29 = (void *)(v17 + 8);
            v30 = *(uint32_u *)v29;
            if (((v30 != 0) | (v28 == 0)) != 1) {
                v31 = (void *)sub_144d9c140(8, (uint64_t)v28 << 4);
                v32 = ((char *)(v25)) + 32;
                *(ptr_u *)v32 = v31;
                if (v31 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v26 = v28;
                memcpy(v31, ((void *)(*(uint64_u *)(v17 + 16))), (uint64_t)*(uint32_u *)v27 << 4);
                v33 = *(uint64_u *)v32;
                *(uint64_u *)v26 = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            } else {
                *(uint32_u *)v26 = v30;
                *(uint32_u *)(((char *)(v25)) + 28) = v28;
            }
            v34 = ((char *)(v25)) + 32;
            *(uint64_u *)v34 = 0;
            v35 = (void *)(v17 + 16);
            *(uint64_u *)v34 = *(uint64_u *)v35;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)v29 = 0;
            *(uint32_u *)(((char *)(v25)) + 40) = *(uint32_u *)(v17 + 24);
            *(uint8_t *)v15 = 128;
            *(uint32_u *)v27 = 0;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)v29 = 0;
            *(uint64_u *)v35 = 0;
        continue_b14:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 528;
    } while ((uint64_t)v13 != (uint64_t)v2 * 528 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
