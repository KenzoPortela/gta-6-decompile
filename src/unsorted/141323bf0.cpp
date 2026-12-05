#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141323bf0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/14031c540.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/14086c4c0.h"
#include "unsorted/14086c960.h"
#include "unsorted/14086c990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e682e0.h"
#include "unsorted/145289d30.h"
#include "unsorted/1453fef10.h"
#include "unsorted/14550db10.h"
#include "unsorted/145832320.h"

int32_t sub_141323bf0(struct s_141323d10_0 *a1, struct s_141323bf0_1 *a2)
{
    struct s_141323bf0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18;
    void *v7, *v11, *v17;
    uint128_t v8, v12;

    v1 = (struct s_141323bf0_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_141323c9b;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                return sub_141323d10(a1, ((struct s_14000b830_32 *)(a2)), v17);
            continue_141323c9b:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int8_t sub_141323d10(struct s_141323d10_0 *a1, struct s_141323f80_1 *a2, void *a3)
{
    struct s_141323d10_32 *v1;
    uint32_t v2, v3, v5, v6, v10, v17, v18, v19, v22, v26, v27, v31, v38, v39, v40;
    struct s_141323d10_33 *v4;
    void *v7, *v8, *v13, *v14, *v24, *v25, *v28, *v29, *v34, *v35;
    uint64_t v9, v15, v16, v20, v30, v36, v37;
    struct s_141323d10_34 *v11;
    int32_t v12, v33;
    struct s_141323d10_35 *v21;
    struct s_141323d10_36 *v23;
    struct s_141323d10_37 *v32;
    uint8_t local_4c[12];

    v1 = (struct s_141323d10_32 *)a1->f0x10_64;
    *(ptr_u *)&local_4c[4] = a3;
    v2 = 0;
    for (;;) {
        if (v2 < v1->f0x34_32) {
            v3 = 0;
            for (;;) {
                if (v3 >= (uint32_t)sub_1453fef10(((void *)(v1->f0x38_64)), v2)) goto continue_141323e44;
                sub_14086c4c0(v1, local_4c, v2, v3);
                v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (v4 == NULL) goto continue_b25;
                v5 = *(uint32_u *)local_4c;
                if (v5 == 0) goto continue_b25;
                if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                    v6 = v4->f0x14_32;
                    if (v6 == 0) goto continue_b25;
                    v7 = (void *)v4->f0x18_64;
                    v8 = *(ptr_u *)&g_14ab83ec0;
                    v9 = 0;
                    for (;;) {
                        v10 = *(uint32_u *)(((char *)(v7)) + v9);
                        v11 = ((struct class_1463e2310 *)(((char *)(v8)) + v10));
                        if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                        v9 = v9 + 4;
                        if ((uint64_t)v6 << 2 == v9) goto continue_b25;
                    }
                } else {
                    v12 = v4->f0x14_32 - 1;
                    if (v12 < 0) goto continue_b25;
                    v13 = (void *)v4->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = 0;
                    v16 = (uint32_t)v12;
                    for (;;) {
                        v17 = (uint32_t)(v15 + v16) >> 1;
                        v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                        v11 = ((struct class_1463e2310 *)(((char *)(v14)) + v18));
                        v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                        if (v19 == v5) break;
                        if (v19 > v5) {
                            v16 = v17 - 1;
                        } else {
                            v15 = v17 + 1;
                        }
                        if ((int32_t)v15 > (int32_t)v16) goto continue_b25;
                    }
                }
                if (v11 == NULL || v11->f0x19_8 != 1) goto continue_b25;
                v20 = sub_141323f80(v11, a2, ((struct s_14086c990_1 *)(((char *)(a3)) + 8)));
                if ((uint8_t)v20 != 0) {
                    return 1;
                }
                v1 = (struct s_141323d10_32 *)a1->f0x10_64;
            continue_b25:
                v3 = v3 + 1;
            }
        }
        v21 = (struct s_141323d10_35 *)sub_1403744e0(v1);
        v22 = v21->f0x4_32;
        v23 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (((v23 == NULL) | (v22 == 0)) == 0) {
            v24 = (void *)v21->f0x8_64;
            v25 = v24;
            for (;;) {
                if (v23 != NULL) {
                    v26 = *(uint32_u *)v25;
                    if (v26 != 0) {
                        if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
                            v27 = v23->f0x14_32;
                            if (v27 == 0) goto L_b50;
                            v28 = (void *)v23->f0x18_64;
                            v29 = *(ptr_u *)&g_14ab83ec0;
                            v30 = 0;
                            for (;;) {
                                v31 = *(uint32_u *)(((char *)(v28)) + v30);
                                v32 = ((struct s_140049890_34 *)(((char *)(v29)) + v31));
                                if (*(uint32_u *)((v31 != 0 ? (uint64_t)v32 : (uint64_t)v31) + 32) == v26) break;
                                v30 = v30 + 4;
                                if ((uint64_t)v27 << 2 == v30) goto L_b50;
                            }
                        } else {
                            v33 = v23->f0x14_32 - 1;
                            if (v33 < 0) goto L_b50;
                            v34 = (void *)v23->f0x18_64;
                            v35 = *(ptr_u *)&g_14ab83ec0;
                            v36 = 0;
                            v37 = (uint32_t)v33;
                            for (;;) {
                                v38 = (uint32_t)(v36 + v37) >> 1;
                                v39 = *(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 2));
                                v32 = ((struct s_140049890_34 *)(((char *)(v35)) + v39));
                                v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v32 : (uint64_t)v39) + 32);
                                if (v40 == v26) break;
                                if (v40 > v26) {
                                    v37 = v38 - 1;
                                } else {
                                    v36 = v38 + 1;
                                }
                                if ((int32_t)v36 > (int32_t)v37) goto L_b50;
                            }
                        }
                        if (v32 != NULL && v32->f0x19_8 == 1) {
                            v20 = sub_141323d10(((struct s_141323d10_0 *)(v32)), a2, ((void *)(*(uint64_u *)&local_4c[4])));
                            if ((uint8_t)v20 != 0) {
                                return 1;
                            }
                            v23 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                        }
                    }
                }
            L_b50:
                v25 = ((char *)(v25)) + 4;
                if ((uint64_t)v25 == (uint64_t)v24 + ((uint64_t)v22 << 2)) {
                    return 0;
                }
            }
        }
        return 0;
    continue_141323e44:
        v2 = v2 + 1;
    }
}

int8_t sub_141323f80(struct s_144e682e0_0 *a1, struct s_141323f80_1 *a2, struct s_14086c990_1 *a3)
{
    void *v1, *v4, *v6, *v17;
    uint16_t v2, v3, v7, v13, v15, v16, v20;
    uint64_t v5, v8, v11, v14, v18, v22, v23, v24, v25, v26;
    uint32_t v9, v10, v12, v19, v21;
    uint32_t local_c0;
    uint8_t local_b8[60];
    uint8_t local_78[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_111();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_78))) == 0) {
        return 0;
    }
    sub_14086c960(((struct s_14086c960_0 *)(&local_c0)));
    v1 = *(ptr_u *)&local_78[32];
    local_c0 = 2;
    if ((uint8_t)sub_141324300(v1) != 0) {
        v2 = *(uint16_u *)&local_b8[8];
        v3 = *(uint16_u *)&local_b8[10];
        v4 = *(ptr_u *)local_b8;
        if (v2 != v3) {
            v5 = v2;
            v6 = v4;
            v7 = v3;
        } else {
            v8 = (uint64_t)v2 << 2;
            v9 = (uint32_t)v2 + 16;
            v6 = (void *)sub_144d9c140(4, v8 + 64);
            memcpy(v6, v4, v8);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            *(uint16_u *)&local_b8[10] = v9;
            *(ptr_u *)local_b8 = v6;
            v5 = *(uint16_u *)&local_b8[8];
            v7 = v9;
        }
        v10 = v5 + 1;
        *(uint16_u *)&local_b8[8] = v10;
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 2)) = 1;
        if ((uint16_t)v10 != v7) {
            v11 = v10;
            v12 = 5;
        } else {
            sub_145832320(((struct s_140145b90_0 *)(local_b8)), (uint64_t)v7 + 16, v7);
            v11 = *(uint16_u *)&local_b8[8];
            v12 = 5;
            v6 = *(ptr_u *)local_b8;
        }
    } else if ((uint8_t)sub_141324350(((void *)(*(uint64_u *)&local_78[32]))) != 0) {
        local_c0 = 1;
        v13 = *(uint16_u *)&local_b8[8];
        if (v13 != *(uint16_u *)&local_b8[10]) {
            v11 = v13;
            v12 = 2;
            v6 = *(ptr_u *)local_b8;
        } else {
            sub_145832320(((struct s_140145b90_0 *)(local_b8)), (uint64_t)v13 + 16, v13);
            v11 = *(uint16_u *)&local_b8[8];
            v12 = 2;
            v6 = *(ptr_u *)local_b8;
        }
    } else {
        v14 = sub_141324370(((void *)(*(uint64_u *)&local_78[32])));
        v15 = *(uint16_u *)&local_b8[8];
        v16 = *(uint16_u *)&local_b8[10];
        v17 = *(ptr_u *)local_b8;
        if ((uint8_t)v14 != 0) {
            if (v15 != v16) {
                v11 = v15;
                v12 = 6;
                v6 = v17;
            } else {
                v18 = (uint64_t)v15 << 2;
                v6 = (void *)sub_144d9c140(4, v18 + 64);
                memcpy(v6, v17, v18);
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                *(uint16_u *)&local_b8[10] = v15 + 16;
                *(ptr_u *)local_b8 = v6;
                v12 = 6;
                v11 = *(uint16_u *)&local_b8[8];
            }
        } else {
            if (v15 != v16) {
                v19 = v15;
                v6 = v17;
                v20 = v16;
            } else {
                v20 = (uint64_t)v15 + 16;
                v6 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 2) + 64);
                memcpy(v6, v17, (uint32_t)v15 << 2);
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                *(uint16_u *)&local_b8[10] = v20;
                *(ptr_u *)local_b8 = v6;
                v19 = *(uint16_u *)&local_b8[8];
            }
            v21 = v19 + 1;
            *(uint16_u *)&local_b8[8] = v21;
            *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v19 << 2)) = 1;
            if ((uint16_t)v21 == v20) {
                sub_145832320(((struct s_140145b90_0 *)(local_b8)), (uint64_t)v20 + 16, v20);
                v12 = 5;
                v6 = *(ptr_u *)local_b8;
                v11 = *(uint16_u *)&local_b8[8];
            } else {
                v11 = v21;
                v12 = 5;
            }
        }
    }
    *(uint16_u *)&local_b8[8] = v11 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v11 << 2)) = v12;
    v22 = sub_14086c990(a2->f0x60_64, a3, ((struct s_14086c990_2 *)(&local_c0)), 0, 0);
    if (*(uint16_u *)&local_b8[58] != 0) {
        v23 = *(uint64_u *)&local_b8[48];
        if (v23 == 0) {
        } else {
            sub_144d9c130(v23);
        }
    }
    if (*(uint16_u *)&local_b8[42] != 0) {
        v24 = *(uint64_u *)&local_b8[32];
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (*(uint16_u *)&local_b8[26] != 0) {
        v25 = *(uint64_u *)&local_b8[16];
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (*(uint16_u *)&local_b8[10] != 0) {
        v26 = *(uint64_u *)local_b8;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if ((uint8_t)v22 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_141324300(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_141324320(a1))) + 20) == 1;
    return v1;
}

void *sub_141324320(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0x62cce8a0)   != 0 ? a1 : NULL;
}

int8_t sub_141324350(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_141324320(a1))) + 20) == 2;
    return v1;
}

int8_t sub_141324370(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_141324320(a1))) + 20) == 3;
    return v1;
}
