#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aaf690.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/140072420.h"
#include "unsorted/140077e40.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14020a340.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14038b000.h"
#include "unsorted/140468c00.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1404bf860.h"
#include "unsorted/140531240.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407bf270.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d35050.h"
#include "unsorted/140d8bf10.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141074e60.h"
#include "unsorted/14120df80.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/14179c3c0.h"
#include "unsorted/1424e88a0.h"
#include "unsorted/1424e8920.h"
#include "unsorted/142b93a00.h"
#include "unsorted/1432db690.h"
#include "unsorted/143815580.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145220bc0.h"
#include "unsorted/1452930d0.h"
#include "unsorted/145293110.h"
#include "unsorted/145301d10.h"
#include "unsorted/1453c7f30.h"

int8_t sub_144aaf690(uint32_t a1, void *a2)
{
    struct s_144aaf690_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v17, v19, v21;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12, v16, v20, v22;
    struct s_144aaf690_33 *v7;
    int32_t v8;
    struct s_144aaf690_34 *v18;
    uint8_t local_38[16];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct s_140531b60_38 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct s_140531b60_38 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_4();
    if ((uint8_t)sub_145220bc0(v7, ((struct class_146300e48 *)(local_38))) == 0) {
        return 0;
    }
    v16 = ((uint64_t)(sub_1409672d0(((void *)(*(uint64_u *)&local_38[8])))));
    v17 = *(uint32_u *)(v16 + 4);
    v18 = ((struct s_14014bac0_33 *)(*(ptr_u *)a2));
    if (v18 == NULL || v18->f0xc_32 < v17) {
        ((uint64_t (*)(FD_ANYARGS))sub_1414a2360)(a2, sub_140aeb590(v17, v17, ((struct s_1408f6da0_32 *)(&g_14abc4288))),   &v16);
        v18 = ((struct s_14014bac0_33 *)(*(ptr_u *)a2));
        if (v18 == NULL) {
            return 0;
        }
    } else {
        v18->f0x8_32 = v17;
    }
    if (v17 != 0) {
        v16 = *(uint64_u *)(((char *)(sub_1409672d0(((void *)(*(uint64_u *)&local_38[8]))))) + 8);
        v19 = v18->f0x10_32;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v20 + 1;
            *(uint32_u *)(((char *)((void *)v18)) + v21 + 40) = *(uint32_u *)(v16 + (v20 << 2));
            v20 = v22;
            v21 = v21 + v19;
        } while (v17 != v20);
    }
    return 1;
}

void sub_144aaf800(struct s_144aaf800_0 *a1, uint32_t a2)
{
    struct s_144aaf800_32 *v1;
    uint64_t v2, v7, v13, v14;
    uint32_t v3, v4, v8, v15, v16, v17;
    void *v5, *v6, *v11, *v12;
    struct s_144aaf800_33 *v9;
    int32_t v10;
    struct s_144aaf800_34 *v18;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f50));
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        v2 = 0;
        v3 = 0;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v4 = v1->f0x14_32;
            if (v4 == 0) {
                v2 = 0;
                v3 = 0;
                goto L_b18;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + v7);
                v9 = ((struct s_1404a1f50_33 *)(((char *)(v6)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
                v7 = v7 + 4;
                if ((uint64_t)v4 << 2 == v7) {
                    v2 = 0;
                    v3 = 0;
                    goto L_b18;
                }
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) {
                v2 = 0;
                v3 = 0;
                goto L_b18;
            }
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_1404a1f50_33 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a2) break;
                if (v17 > a2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    v2 = 0;
                    v3 = 0;
                    goto L_b18;
                }
            }
        }
        if (v9 == NULL) {
            v2 = 0;
            v3 = 0;
        } else if (v9->f0x19_8 != 1) {
            v2 = 0;
            v3 = 0;
        } else {
            v18 = (struct s_144aaf800_34 *)sub_14073b020(((void *)(v9->f0x10_64)));
            v2 = v18->f0x8_64;
            v3 = v18->f0x4_32;
        }
    }
L_b18:
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}

void sub_144aaf900(uint64_t a1)
{
    sub_1424e8920(a1); return;
}

void sub_144aaf910(struct s_1424e88a0_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1424e88a0(a1, a2, a3); return;
}

void sub_144aaf920(uint64_t a1, void *a2)
{
    struct s_144aaf920_32 *v1;
    uint32_t v2, v6, v13, v14, v16, v19, v20, v22, v24, v25, v31, v36, v39, v40, v41, v43;
    void *v3, *v4, *v9, *v10, *v17, *v18, *v32, *v42;
    uint64_t v5, v11, v12, v15, v21, v23, v27, v28, v29, v30, v33, v34, v37;
    struct s_144aaf920_33 *v7;
    int32_t v8;
    struct s_144aaf920_35 *v26, *v35;
    float v38;
    uint8_t local_68[16];
    uint32_t local_54;
    uint32_t local_50;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    *(uint128_t *)local_68 = 0;
    if (((a1 == 0) | (v1 == NULL)) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_b30;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(((char *)(v3)) + v5);
                v7 = ((struct s_14179c420_33 *)(((char *)(v4)) + v6));
                if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
                v5 = v5 + 4;
                if ((uint64_t)v2 << 2 == v5) goto L_b30;
            }
        } else {
            v8 = v1->f0x14_32 - 1;
            if (v8 < 0) goto L_b30;
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = (uint32_t)v8;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                v7 = ((struct s_14179c420_33 *)(((char *)(v10)) + v14));
                v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
                if (v15 == a1) break;
                if (v15 > a1) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((int32_t)v11 > (int32_t)v12) goto L_b30;
            }
        }
        if (v7 != NULL && v7->f0x19_8 == 1) {
            v16 = v7->f0x34_32;
            if (v16 != 0) {
                v17 = (void *)v7->f0x38_64;
                v18 = v17;
                do {
                    v19 = *(uint32_u *)local_68;
                    v20 = *(uint32_u *)(*(uint64_u *)v18 + 32);
                    if (v19 != 0 && v20 != 0) {
                        v21 = *(uint64_u *)&local_68[8];
                        v22 = v19 - 1;
                        v23 = v22 & v20;
                        v24 = *(uint32_u *)(v21 + (v23 << 2));
                        v7 = (struct s_144aaf920_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v24 != 0));
                        if (v24 != 0 && v24 != v20) {
                            do {
                                v23 = (uint32_t)((v21 + 4 + (v23 << 2) - v21) >> 2) & v22;
                                v25 = *(uint32_u *)(v21 + (v23 << 2));
                                v7 = (struct s_144aaf920_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v25 != 0));
                            } while (v25 != 0 && v25 != v20);
                        }
                        if ((uint8_t)(uint64_t)v7 != 0) goto continue_b29;
                    }
                    local_54 = v20;
                    sub_142b96360(((struct s_140003fc0_0 *)(local_68)), ((struct s_1400155c0_1 *)(&local_50)), &local_54);
                    v7 = (struct s_144aaf920_33 *)__clobbered_r10;
                continue_b29:
                    v18 = ((char *)(v18)) + 8;
                } while ((uint64_t)v18 != (uint64_t)v17 + ((uint64_t)v16 << 3));
            }
        }
    }
L_b30:
    v26 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a2));
    if (v26 == NULL) {
        v27 = ((uint64_t)(sub_140aeb590(0, *(uint32_u *)&local_68[4], ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
        *(uint64_u *)a2 = v27;
        v28 = *(uint64_u *)&g_14abce178;
        if (((v28 + 0x1fffff >= v27) & (v28 <= v27)) == 1) {
            v29 = *(uint64_u *)&g_14abce1e8;
            v30 = (uint64_t)a2 - v29;
            if (((v30 > 0xffffff) | ((uint64_t)a2 < v29)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v30 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v26);
    }
    v31 = *(uint32_u *)local_68;
    v32 = *(ptr_u *)&local_68[8];
    if (v31 == 0) {
        v33 = 0;
    } else {
        v33 = 0;
        while (*(uint32_u *)(((char *)(v32)) + (v33 << 2)) == 0) {
            v33 = v33 + 1;
            if (v31 == v33) goto L_b40;
        }
    }
    if ((uint32_t)v33 != v31) {
        v34 = (uint32_t)v33;
        for (;;) {
            v35 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a2));
            v36 = v35->f0x8_32;
            if (v36 == v35->f0xc_32) {
                if (v36 < 32) {
                    v37 = 32;
                } else {
                    v38 = (float)(int64_t)(uint64_t)v36;
                    v39 = f32_to_i64_trunc(v38 + v38);
                    v37 = (v36 == v39) + v39;
                }
                v35 = (struct s_144aaf920_35 *)sub_140aeb590(v36, v37, ((struct s_1408f6da0_32 *)(v35->f0x20_64)));
                sub_1410752f0(v35, ((struct s_14079a8e0_32 *)(*(uint64_u *)a2)));
            }
            local_50 = *(uint32_u *)(((char *)(v32)) + (v34 << 2));
            sub_140e5eee0(v35, &local_50);
            sub_1414a2360(a2, ((uint64_t)(v35)));
            if ((uint32_t)v33 == v31) break;
            for (;;) {
                v40 = (uint32_t)v33 + 1;
                if (v40 >= v31) {
                    if (v31 == v40) goto L_b40;
                    v33 = v40;
                } else {
                    if (*(uint32_u *)(((char *)(v32)) + ((uint64_t)v40 << 2)) != 0) break;
                    v33 = v40;
                }
            }
            if (v40 == v31) break;
            v34 = v40;
            v33 = v40;
        }
    }
L_b40:
    v41 = *(uint32_u *)&local_68[4];
    v42 = v32;
    v43 = v41;
    while (v43 != 0) {
        if (*(uint32_u *)v42 != 0) {
            *(uint32_u *)v42 = 0;
            v43 = v43 - 1;
        }
        v42 = ((char *)(v42)) + 4;
    }
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    return;
}

void sub_144aafc20(uint64_t a1, uint64_t a2)
{
    struct s_144aafc20_32 *v1;
    void *v2, *v3, *v8, *v9, *v20, *v23, *v31, *v32, *v38, *v39;
    uint32_t v4, v7, v10, v12, v16, v19, v22, v25, v26, v29, v30, v41, v44;
    struct s_144aafc20_33 *v5, *v18;
    uint64_t v6, v11, v13, v14, v15, v24, v27, v28, v34, v35, v36, v37, v42;
    uint8_t v17;
    struct s_144aafc20_34 *v21;
    struct s_144aafc20_36 *v33, *v40;
    float v43;
    uint8_t local_264[36];
    uint8_t local_240[512];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = (void *)v1->f0x18_64;
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = *(uint32_u *)v2;
        v5 = ((struct s_140d8c020_33 *)(((char *)(v3)) + v4));
        if (*(uint64_u *)((v4 != 0 ? (uint64_t)v5 : (uint64_t)v4) + 32) != a1) {
            v6 = 4;
            do {
                v7 = *(uint32_u *)(((char *)(v2)) + v6);
                v5 = ((struct s_140d8c020_33 *)(((char *)(v3)) + v7));
                v6 = v6 + 4;
            } while (*(uint64_u *)((v7 != 0 ? (uint64_t)v5 : (uint64_t)v7) + 32) != a1);
        }
    } else {
        v8 = (void *)v1->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = v1->f0x14_32 - 1;
        v11 = v10 >> 1;
        v12 = *(uint32_u *)(((char *)(v8)) + (v11 << 2));
        v5 = ((struct s_140d8c020_33 *)(((char *)(v9)) + v12));
        v13 = *(uint64_u *)((v12 != 0 ? (uint64_t)v5 : (uint64_t)v12) + 32);
        v14 = 0;
        v15 = v10;
        while (v13 != a1) {
            if (v13 > a1) {
                v15 = (uint32_t)v11 - 1;
            } else {
                v14 = (uint32_t)v11 + 1;
            }
            v11 = (uint32_t)(v14 + v15) >> 1;
            v16 = *(uint32_u *)(((char *)(v8)) + (v11 << 2));
            v5 = ((struct s_140d8c020_33 *)(((char *)(v9)) + v16));
            v13 = *(uint64_u *)((v16 != 0 ? (uint64_t)v5 : (uint64_t)v16) + 32);
        }
    }
    v17 = v5->f0x19_8;
    *(uint64_u *)&local_264[4] = a2;
    *(ptr_u *)&local_264[28] = local_240;
    *(uint64_u *)&local_264[20] = 128;
    v18 = v17 != 0 ? v5 : NULL;
    v19 = v18->f0x44_32;
    if (v19 != 0) {
        v20 = (void *)v18->f0x48_64;
        *(ptr_u *)&local_264[12] = ((char *)(v20)) + ((uint64_t)v19 << 3);
        do {
            v21 = ((struct s_1400856c0_33 *)(*(ptr_u *)v20));
            v22 = v21->f0x2c_32;
            if (v22 == 0) goto continue_b26;
            v23 = (void *)v21->f0x30_64;
            v24 = 0;
            do {
                v25 = *(uint32_u *)(*(uint64_u *)(((char *)(v23)) + v24) + 32);
                v26 = *(uint32_u *)&local_264[24];
                if (v26 != *(uint32_u *)&local_264[20]) {
                    v27 = v26;
                    v28 = *(uint64_u *)&local_264[28];
                } else {
                    v29 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                    if (v29 < 129) {
                        v30 = v26;
                        v28 = (uint64_t)local_240;
                    } else {
                        v28 = sub_144d9c140(4, (uint64_t)v29 << 2);
                        v30 = *(uint32_u *)&local_264[24];
                    }
                    v31 = *(ptr_u *)&local_264[28];
                    if (v30 != 0) {
                        memcpy(((void *)(v28)), v31, (uint64_t)v30 << 2);
                        v31 = *(ptr_u *)&local_264[28];
                    }
                    if (((v31 == NULL) | ((void *)local_240 == v31)) == 0) {
                        sub_144d9c130(((uint64_t)(v31)));
                    }
                    *(uint64_u *)&local_264[28] = v28;
                    *(uint32_u *)&local_264[20] = v29;
                    v27 = *(uint32_u *)&local_264[24];
                }
                v24 = v24 + 8;
                *(uint32_u *)&local_264[24] = v27 + 1;
                *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v27 << 2)) = v25;
            } while ((uint64_t)v22 << 3 != v24);
        continue_b26:
            v20 = ((char *)(v20)) + 8;
        } while ((uint64_t)v20 != *(uint64_u *)&local_264[12]);
    }
    v32 = *(ptr_u *)&local_264[4];
    v33 = ((struct s_14079a8e0_32 *)(*(ptr_u *)v32));
    if (v33 == NULL) {
        v34 = ((uint64_t)(sub_140aeb590(0, *(uint32_u *)&local_264[24], ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
        *(uint64_u *)v32 = v34;
        v35 = *(uint64_u *)&g_14abce178;
        if (((v35 + 0x1fffff >= v34) & (v35 <= v34)) == 1) {
            v36 = *(uint64_u *)&g_14abce1e8;
            v37 = (uint64_t)v32 - v36;
            if (((v37 > 0xffffff) | ((uint64_t)v32 < v36)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v37 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v33);
    }
    v38 = *(ptr_u *)&local_264[28];
    if (*(uint32_u *)&local_264[24] == 0) {
        v39 = v38;
    } else {
        do {
            v40 = ((struct s_14079a8e0_32 *)(*(ptr_u *)v32));
            v41 = v40->f0x8_32;
            if (v41 != v40->f0xc_32) goto continue_b38;
            if (v41 < 32) {
                v42 = 32;
            } else {
                v43 = (float)(int64_t)(uint64_t)v41;
                v44 = f32_to_i64_trunc(v43 + v43);
                v42 = (v41 == v44) + v44;
            }
            v40 = (struct s_144aafc20_36 *)sub_140aeb590(v41, v42, ((struct s_1408f6da0_32 *)(v40->f0x20_64)));
            sub_1410752f0(v40, ((struct s_14079a8e0_32 *)(*(uint64_u *)v32)));
        continue_b38:
            *(uint32_u *)local_264 = *(uint32_u *)v38;
            sub_140e5eee0(v40, local_264);
            sub_1414a2360(v32, ((uint64_t)(v40)));
            v39 = *(ptr_u *)&local_264[28];
            v38 = ((char *)(v38)) + 4;
        } while ((uint64_t)v38 != (uint64_t)v39 + ((uint64_t)*(uint32_u *)&local_264[24] << 2));
    }
    *(uint32_u *)&local_264[24] = 0;
    if (((v39 == NULL) | ((void *)local_240 == v39)) == 0) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    return;
}

void sub_144aaff30(struct s_144aaff30_0 *a1, void *a2)
{
    uint64_t v1, v2, v6, v7, v9, v10, v12, v15;
    struct s_144aaff30_32 *v3;
    struct s_144aaff30_33 *v4, *v13;
    uint32_t v5, v8, v14, v17;
    void *v11;
    float v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aaff30_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_48)));
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_143816db0(v3->f0x9c_32, ((struct s_140003fc0_0 *)(local_48)));
    v4 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a2));
    if (v4 == NULL) {
        v5 = *(uint32_u *)&local_48[4];
        v6 = ((uint64_t)(sub_140aeb590(0, v5, ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
        *(uint64_u *)a2 = v6;
        v7 = *(uint64_u *)&g_14abce178;
        if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) != 1) {
            v8 = v5;
        } else {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)a2 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)a2 < v9)) != 0) {
                v8 = v5;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v8 = v5;
            }
        }
    } else {
        sub_143de0440(v4);
        v8 = *(uint32_u *)&local_48[4];
    }
    v11 = *(ptr_u *)&local_48[8];
    if (v8 == 0) {
        if (v11 == NULL) {
            return;
        }
    } else {
        v12 = 0;
        do {
            v13 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a2));
            v14 = v13->f0x8_32;
            if (v14 != v13->f0xc_32) goto continue_b13;
            if (v14 < 32) {
                v15 = 32;
            } else {
                v16 = (float)(int64_t)(uint64_t)v14;
                v17 = f32_to_i64_trunc(v16 + v16);
                v15 = (v14 == v17) + v17;
            }
            v13 = (struct s_144aaff30_33 *)sub_140aeb590(v14, v15, ((struct s_1408f6da0_32 *)(v13->f0x20_64)));
            sub_1410752f0(v13, ((struct s_14079a8e0_32 *)(*(uint64_u *)a2)));
        continue_b13:
            local_4c = *(uint32_u *)(((char *)(v11)) + (v12 << 2));
            sub_140e5eee0(v13, &local_4c);
            sub_1414a2360(a2, ((uint64_t)(v13)));
            v12 = v12 + 1;
        } while (v8 != v12);
    }
    sub_144d9c130(((uint64_t)(v11)));
    return;
}

int32_t sub_144ab00a0(struct s_144ab00a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v10, v11, v17, v23, v25, v29, v31, v36, v38, v42, v43, v45, v46, v47, v49, v53;
    struct s_144ab00a0_32 *v3;
    struct s_144ab00a0_33 *v4;
    struct s_144ab00a0_34 *v5;
    uint32_t v6, v7, v12, v18, v19, v20, v21, v22, v27, v34, v51, v52, v55;
    void *v8, *v9, *v15, *v16, *v24, *v28, *v32, *v35, *v39, *v40, *v48;
    struct s_144ab00a0_35 *v13;
    int32_t v14;
    struct s_144ab00a0_36 *v26;
    struct s_144ab00a0_37 *v30;
    struct s_144ab00a0_39 *v33;
    struct s_144ab00a0_40 *v37;
    struct s_143de0440_0 *v41;
    uint8_t v44;
    struct s_144ab00a0_43 *v50;
    float v54;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab00a0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_68)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144ab00a0_33 *)sub_144e68150(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v4->f0x2e0_32;
    if (v6 == 0) {
        return 0;
    }
    if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
        v7 = v5->f0x14_32;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v5->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = (uint64_t)v7 << 2;
        v11 = 0;
        for (;;) {
            v12 = *(uint32_u *)(((char *)(v8)) + v11);
            v13 = ((struct s_144ab00a0_35 *)(((char *)(v9)) + v12));
            if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
            v11 = v11 + 4;
            if (v10 == v11) {
                return 0;
            }
        }
    } else {
        v14 = v5->f0x14_32 - 1;
        if (v14 < 0) {
            return 0;
        }
        v15 = (void *)v5->f0x18_64;
        v16 = *(ptr_u *)&g_14ab83ec0;
        v17 = 0;
        v10 = (uint32_t)v14;
        for (;;) {
            v18 = (uint32_t)(v17 + v10) >> 1;
            v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
            v13 = ((struct s_144ab00a0_35 *)(((char *)(v16)) + v19));
            v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v13 : (uint64_t)v19) + 32);
            if (v20 == v6) break;
            if (v20 > v6) {
                v10 = v18 - 1;
            } else {
                v17 = v18 + 1;
            }
            if ((int32_t)v17 > (int32_t)v10) {
                return 0;
            }
        }
    }
    if (v13 == NULL) {
        return 0;
    }
    if (v13->f0x19_8 != 1) {
        return 0;
    }
    v21 = v13->f0x4c_32;
    local_70 = a2;
    *(ptr_u *)&local_68[16] = v13;
    if (v21 == 0) {
        v22 = 0;
        v23 = 0;
        v24 = NULL;
    } else {
        v10 = v13->f0x50_64;
        *(uint64_u *)&local_68[24] = v10 + ((uint64_t)v21 << 3);
        v22 = 0;
        v23 = 0;
        v24 = NULL;
        do {
            *(uint64_u *)&local_68[32] = v10;
            v25 = *(uint64_u *)v10;
            v26 = (struct s_144ab00a0_36 *)sub_1409672d0(((void *)(v25)));
            v27 = v26->f0x4_32;
            if (v27 == 0) goto continue_b35;
            v28 = (void *)v26->f0x8_64;
            local_78 = (uint64_t)v28;
            v29 = 0;
            do {
                v30 = ((struct s_144ab00a0_37 *)(*(ptr_u *)(((char *)(v28)) + v29)));
                v25 = (v25 & 0xffffffffffffff00) | *(uint8_t *)(v30->f0x10_64 + 13);
                if ((uint8_t)sub_140005970(v25) == 0) goto continue_b34;
                v31 = v22;
                if (v22 == (uint32_t)v23) {
                    v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    v32 = (void *)sub_144d9c140(8, v23 << 3);
                    if (v22 != 0) {
                        memcpy(v32, v24, v31 << 3);
                    }
                    if (v24 != NULL) {
                        sub_144d9c130(((uint64_t)(v24)));
                    }
                    v24 = v32;
                    v28 = (void *)local_78;
                    v25 = __clobbered_rcx;
                }
                *(ptr_u *)(((char *)(v24)) + (v31 << 3)) = v30;
                v22 = v22 + 1;
            continue_b34:
                v29 = v29 + 8;
            } while ((uint64_t)v27 << 3 != v29);
        continue_b35:
            v10 = *(uint64_u *)&local_68[32] + 8;
        } while (v10 != *(uint64_u *)&local_68[24]);
    }
    v33 = ((struct s_140271470_45 *)(*(ptr_u *)&local_68[16]));
    v34 = v33->f0x5c_32;
    if (v34 != 0) {
        v35 = (void *)v33->f0x60_64;
        local_78 = (uint64_t)v35;
        v36 = 0;
        do {
            v37 = ((struct s_144ab00a0_40 *)(*(ptr_u *)(((char *)(v35)) + v36)));
            v10 = (v10 & 0xffffffffffffff00) | *(uint8_t *)(v37->f0x10_64 + 13);
            if ((uint8_t)sub_140005970(v10) == 0) goto continue_b48;
            v38 = v22;
            if (v22 == (uint32_t)v23) {
                v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v39 = (void *)sub_144d9c140(8, v23 << 3);
                if (v22 != 0) {
                    memcpy(v39, v24, v38 << 3);
                }
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
                v24 = v39;
                v35 = (void *)local_78;
                v10 = __clobbered_rcx;
            }
            *(ptr_u *)(((char *)(v24)) + (v38 << 3)) = v37;
            v22 = v22 + 1;
        continue_b48:
            v36 = v36 + 8;
        } while ((uint64_t)v34 << 3 != v36);
    }
    v40 = (void *)local_70;
    v41 = ((struct s_14079a8e0_32 *)(*(ptr_u *)v40));
    if (v41 == NULL) {
        v42 = ((uint64_t)(sub_140aeb590(0, v22, ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
        *(uint64_u *)v40 = v42;
        v43 = *(uint64_u *)&g_14abce178;
        v44 = (v43 + 0x1fffff >= v42) & (v43 <= v42);
        if (v44 != 1) {
            v45 = (v42 & 0xffffffffffffff00) | v44;
        } else {
            v46 = local_70;
            v47 = *(uint64_u *)&g_14abce1e8;
            v45 = v46 - v47;
            if (((v45 > 0xffffff) | (v46 < v47)) == 0) {
                v45 = v45 >> 9;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v45) = 1;
            }
        }
    } else {
        v45 = ((uint64_t)(sub_143de0440(v41)));
    }
    local_78 = (v45 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
    if (v22 == 0) {
        if (v24 == NULL) {
            return 0;
        }
    } else {
        v48 = (void *)local_70;
        v49 = 0;
        do {
            v50 = ((struct s_14079a8e0_32 *)(*(ptr_u *)v48));
            v51 = *(uint32_u *)(*(uint64_u *)(((char *)(v24)) + (v49 << 3)) + 32);
            v52 = v50->f0x8_32;
            if (v52 != v50->f0xc_32) goto continue_b60;
            if (v52 < 32) {
                v53 = 32;
            } else {
                v54 = (float)(int64_t)(uint64_t)v52;
                v55 = f32_to_i64_trunc(v54 + v54);
                v53 = (v52 == v55) + v55;
            }
            v50 = (struct s_144ab00a0_43 *)sub_140aeb590(v52, v53, ((struct s_1408f6da0_32 *)(v50->f0x20_64)));
            sub_1410752f0(v50, ((struct s_14079a8e0_32 *)(*(uint64_u *)v48)));
        continue_b60:
            *(uint32_u *)local_68 = v51;
            sub_140e5eee0(v50, local_68);
            sub_1414a2360(v48, ((uint64_t)(v50)));
            v49 = v49 + 1;
        } while (v22 != v49);
    }
    sub_144d9c130(((uint64_t)(v24)));
    return local_78;
}

uint64_t sub_144ab04a0(struct s_144ab04a0_0 *a1, void *a2)
{
    struct s_144ab04a0_32 *v1;
    uint64_t v2, v6, v7, v9, v14;
    uint32_t v3, v12, v13, v16;
    struct s_144ab04a0_33 *v4;
    struct s_144ab04a0_34 *v5, *v11;
    uint8_t v8;
    void *v10;
    float v15;
    uint8_t local_40[16];

    v1 = (struct s_144ab04a0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144ab04a0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_40)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x9c_32;
    v1 = (struct s_144ab04a0_32 *)sub_145301d10(v3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144ab04a0_33 *)sub_144e68150(v3);
    v5 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a2));
    if (v5 == NULL) {
        v6 = ((uint64_t)(sub_140aeb590(0, v4->f0x304_32, ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
        *(uint64_u *)a2 = v6;
        v7 = *(uint64_u *)&g_14abce178;
        v8 = (v7 + 0x1fffff >= v6) & (v7 <= v6);
        if (v8 != 1) {
            v1 = (struct s_144ab04a0_32 *)((v6 & 0xffffffffffffff00) | v8);
        } else {
            v9 = *(uint64_u *)&g_14abce1e8;
            v1 = ((struct s_140001440_32 *)(((char *)(a2)) - v9));
            if ((((uint64_t)v1 > 0xffffff) | ((uint64_t)a2 < v9)) == 0) {
                v1 = (struct s_144ab04a0_32 *)((uint64_t)v1 >> 9);
                *(uint8_t *)(((char *)((void *)v1)) + *(uint64_u *)&g_14abce1f8) = 1;
            }
        }
    } else {
        v1 = (struct s_144ab04a0_32 *)sub_143de0440(v5);
    }
    if (v4->f0x304_32 == 0) {
        return (uint64_t)v1;
    }
    v10 = (void *)v4->f0x308_64;
    do {
        v11 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a2));
        v12 = *(uint32_u *)(*(uint64_u *)v10 + 32);
        v13 = v11->f0x8_32;
        if (v13 != v11->f0xc_32) goto continue_b14;
        if (v13 < 32) {
            v14 = 32;
        } else {
            v15 = (float)(int64_t)(uint64_t)v13;
            v16 = f32_to_i64_trunc(v15 + v15);
            v14 = (v13 == v16) + v16;
        }
        v11 = (struct s_144ab04a0_34 *)sub_140aeb590(v13, v14, ((struct s_1408f6da0_32 *)(v11->f0x20_64)));
        sub_1410752f0(v11, ((struct s_14079a8e0_32 *)(*(uint64_u *)a2)));
    continue_b14:
        *(uint32_u *)local_40 = v12;
        sub_140e5eee0(v11, local_40);
        sub_1414a2360(a2, ((uint64_t)(v11)));
        v10 = ((char *)(v10)) + 8;
        v1 = (struct s_144ab04a0_32 *)(((uint64_t)v4->f0x304_32 << 3) + v4->f0x308_64);
    } while (v10 != v1);
    return (uint64_t)v1;
}

void sub_144ab0620(struct s_144ab0620_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v6, v7, v9, v10, v12, v15;
    struct s_144ab0620_32 *v3;
    struct s_144ab0620_33 *v4, *v13;
    uint32_t v5, v8, v14, v17;
    void *v11;
    float v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab0620_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_48)));
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_143817190(v3->f0x9c_32, a2, ((struct s_140003fc0_0 *)(local_48)));
    v4 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a3));
    if (v4 == NULL) {
        v5 = *(uint32_u *)&local_48[4];
        v6 = ((uint64_t)(sub_140aeb590(0, v5, ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
        *(uint64_u *)a3 = v6;
        v7 = *(uint64_u *)&g_14abce178;
        if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) != 1) {
            v8 = v5;
        } else {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)a3 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)a3 < v9)) != 0) {
                v8 = v5;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v8 = v5;
            }
        }
    } else {
        sub_143de0440(v4);
        v8 = *(uint32_u *)&local_48[4];
    }
    v11 = *(ptr_u *)&local_48[8];
    if (v8 == 0) {
        if (v11 == NULL) {
            return;
        }
    } else {
        v12 = 0;
        do {
            v13 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a3));
            v14 = v13->f0x8_32;
            if (v14 != v13->f0xc_32) goto continue_b13;
            if (v14 < 32) {
                v15 = 32;
            } else {
                v16 = (float)(int64_t)(uint64_t)v14;
                v17 = f32_to_i64_trunc(v16 + v16);
                v15 = (v14 == v17) + v17;
            }
            v13 = (struct s_144ab0620_33 *)sub_140aeb590(v14, v15, ((struct s_1408f6da0_32 *)(v13->f0x20_64)));
            sub_1410752f0(v13, ((struct s_14079a8e0_32 *)(*(uint64_u *)a3)));
        continue_b13:
            local_4c = *(uint32_u *)(((char *)(v11)) + (v12 << 2));
            sub_140e5eee0(v13, &local_4c);
            sub_1414a2360(a3, ((uint64_t)(v13)));
            v12 = v12 + 1;
        } while (v8 != v12);
    }
    sub_144d9c130(((uint64_t)(v11)));
    return;
}

void sub_144ab0790(struct s_144ab0790_0 *a1, uint32_t a2, struct s_144ab0790_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v10, v19, v20, v21, v22, v23, v27, v30, v31;
    uint32_t v4, v6, v7, v8, v9, v11, v13, v14, v15, v17, v25, v26, v29;
    void *v5, *v12;
    struct s_144ab0790_32 *v16;
    struct s_144ab0790_33 *v18, *v24;
    float v28;
    uint8_t local_208[28];
    uint8_t local_1ec[12];
    uint8_t local_1e0[16];
    uint8_t local_1d0[400];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1e0 = v1;
    *(uint64_u *)&local_1e0[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = sub_140d35050(((struct s_1404372d0_0 *)(local_1e0)));
    if (v3 == 0) {
        return;
    }
    *(uint32_u *)&local_208[24] = a2;
    *(uint64_u *)&local_1ec[4] = v3;
    *(uint128_t *)local_208 = 0;
    v4 = a3->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v6 = a3->f0x8_32;
        *(ptr_u *)&local_208[8] = v5;
        *(uint32_u *)local_208 = v4;
        if (v6 != 0) {
            v7 = 0;
            v8 = 0;
            v9 = v4;
            do {
                v10 = a3->f0x10_32 * v7;
                if (v8 != v9) {
                    v11 = v9;
                    v12 = v5;
                } else {
                    v13 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                    if (v9 != 0) {
                        memcpy(v12, v5, (uint64_t)v9 << 2);
                    }
                    if (v5 != NULL) {
                        sub_144d9c130(((uint64_t)(v5)));
                    }
                    *(ptr_u *)&local_208[8] = v12;
                    *(uint32_u *)local_208 = v13;
                    v8 = *(uint32_u *)&local_208[4];
                    v11 = v13;
                    v5 = v12;
                }
                v14 = v8 + 1;
                v15 = v7 + 1;
                *(uint32_u *)&local_208[4] = v14;
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)v8 << 2)) = *(uint32_u *)(((char *)((void *)a3)) + v10 + 40);
                v7 = v15;
                v8 = v14;
                v9 = v11;
            } while (v7 < a3->f0x8_32);
        }
    }
    v16 = ((struct s_140001440_32 *)(*(ptr_u *)&local_1ec[4]));
    v17 = *(uint32_u *)&local_208[24];
    *(ptr_u *)&local_1e0[8] = local_1d0;
    *(uint64_u *)local_1e0 = 50;
    sub_143817a10(v16->f0x9c_32, v17, ((struct s_1400095e0_32 *)(local_208)), local_1e0);
    v18 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a4));
    if (v18 == NULL) {
        v19 = ((uint64_t)(sub_140aeb590(0, *(uint32_u *)&local_1e0[4], ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
        *(uint64_u *)a4 = v19;
        v20 = *(uint64_u *)&g_14abce178;
        if (((v20 + 0x1fffff >= v19) & (v20 <= v19)) == 1) {
            v21 = *(uint64_u *)&g_14abce1e8;
            v22 = (uint64_t)a4 - v21;
            if (((v22 > 0xffffff) | ((uint64_t)a4 < v21)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v18);
    }
    if (*(uint32_u *)&local_1e0[4] != 0) {
        v23 = 0;
        do {
            v24 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a4));
            v25 = v24->f0x8_32;
            v26 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_1e0[8] + (v23 << 3)) + 32);
            if (v25 != v24->f0xc_32) goto continue_b24;
            if (v25 < 32) {
                v27 = 32;
            } else {
                v28 = (float)(int64_t)(uint64_t)v25;
                v29 = f32_to_i64_trunc(v28 + v28);
                v27 = (v25 == v29) + v29;
            }
            v24 = (struct s_144ab0790_33 *)sub_140aeb590(v25, v27, ((struct s_1408f6da0_32 *)(v24->f0x20_64)));
            sub_1410752f0(v24, ((struct s_14079a8e0_32 *)(*(uint64_u *)a4)));
        continue_b24:
            *(uint32_u *)local_1ec = v26;
            sub_140e5eee0(v24, local_1ec);
            sub_1414a2360(a4, ((uint64_t)(v24)));
            v23 = v23 + 1;
        } while (v23 < *(uint32_u *)&local_1e0[4]);
    }
    *(uint32_u *)&local_1e0[4] = 0;
    v30 = *(uint64_u *)&local_1e0[8];
    if (((v30 == 0) | ((uint64_t)local_1d0 == v30)) == 0) {
        sub_144d9c130(v30);
    }
    v31 = *(uint64_u *)&local_208[8];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    return;
}

int32_t sub_144ab0a20(uint32_t a1, uint64_t a2)
{
    struct s_144ab0a20_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v17, v18, v23, v27, v30, v40;
    void *v3, *v4, *v9, *v10, *v21, *v24, *v28, *v32;
    uint64_t v5, v11, v12, v19, v20, v22, v25, v26, v29, v31, v33, v34, v35, v36, v37, v38, v39;
    struct s_144ab0a20_33 *v7;
    int32_t v8;
    struct s_144ab0a20_34 *v16;
    uint8_t local_98[24];
    uint32_t local_7c;
    uint8_t local_78[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct class_1463e2310 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct class_1463e2310 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    sub_144f61e80(&local_7c);
    v16 = (struct s_144ab0a20_34 *)sub_144f61f30(local_7c);
    *(uint64_u *)local_98 = 0xa46039d8bf4fa6d7;
    *(uint64_u *)&local_98[16] = a2;
    v17 = v16->f0x248_32;
    if (v17 != 0) {
        v18 = v17 - 1;
        v19 = v16->f0x250_64;
        v20 = v18 & 0xbf4fa6d7;
        v21 = (void *)(v19 + (v20 << 4));
        v22 = *(uint64_u *)v21;
        if (v22 != 0xa46039d8bf4fa6d7 && v22 != 0) {
            do {
                v20 = (uint32_t)(((v20 << 4) + (v19 + 16) - v19) >> 4) & v18;
                v21 = (void *)(v19 + (v20 << 4));
                v22 = *(uint64_u *)v21;
            } while (v22 != 0 && v22 != 0xa46039d8bf4fa6d7);
        }
        if (v22 != 0) {
            v23 = ((uint64_t)v21 - v19) >> 4;
            for (;;) {
                if (v17 == v23) break;
                v24 = (void *)(v19 + ((uint64_t)v23 << 4));
                if (*(uint64_u *)v24 == 0) goto continue_144ab0bb6;
                if (v23 == v17) break;
                *(uint64_u *)&local_98[8] = *(uint64_u *)(((char *)(v24)) + 8);
                goto L_b36;
            continue_144ab0bb6:
                v23 = v23 + 1;
            }
        }
    }
    v25 = ((uint64_t)(sub_140c275f0(((struct s_140c275f0_0 *)(v16->f0x270_64)), 0xa46039d8bf4fa6d7)));
    if (v25 == 0) {
        *(uint64_u *)&local_98[8] = 0;
    } else {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v16)) + 584)), ((struct s_1400155c0_1 *)(local_78)), local_98);
        if (*(uint8_t *)&local_78[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 4) + 8) = v25;
        }
        *(uint64_u *)&local_98[8] = v25;
    }
L_b36:
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_103();
    v26 = 0;
    v27 = 0;
    v28 = NULL;
    for (;;) {
        if ((uint8_t)sub_144e682e0(v7, ((struct s_144e68240_1 *)(local_78))) == 0) break;
        v29 = sub_145293110(((void *)(*(uint64_u *)&local_78[32])));
        sub_140468c00(((void *)(*(uint64_u *)&local_78[32])), local_98);
        v30 = *(uint32_u *)local_98;
        if ((uint32_t)v26 != v27) {
            v31 = v27;
        } else {
            v31 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v32 = (void *)sub_144d9c140(4, v31 << 3);
            if (v27 != 0) {
                memcpy(v32, v28, (uint64_t)v27 << 3);
            }
            if (v28 == NULL) {
                v28 = v32;
            } else {
                sub_144d9c130(((uint64_t)(v28)));
                v28 = v32;
            }
        }
        *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v26 << 3)) = v29;
        *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v26 << 3) + 4) = v30;
        v26 = (uint32_t)v26 + 1;
        v27 = v31;
    }
    v33 = ((uint64_t)(sub_140aeb590((uint32_t)v26, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&local_98[8])))));
    v34 = *(uint64_u *)&local_98[16];
    *(uint64_u *)v34 = v33;
    v35 = *(uint64_u *)&g_14abce178;
    if (((v35 + 0x1fffff >= v33) & (v35 <= v33)) == 1) {
        v36 = *(uint64_u *)&g_14abce1e8;
        v37 = v34 - v36;
        if (((v37 > 0xffffff) | (v34 < v36)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v37 >> 9)) = 1;
        }
    }
    if ((uint32_t)v26 != 0) {
        v38 = 0;
        v39 = (uint64_t)(uint32_t)v26 << 3;
        do {
            *(uint64_u *)local_98 = *(uint64_u *)(((char *)(v28)) + (v38 << 3));
            sub_1453c7f30(((struct s_14079a8e0_32 *)(*(uint64_u *)v34)), (uint32_t)v38, local_98);
            v38 = v38 + 1;
            v39 = v39 - 8;
        } while (v39 != 0);
    }
    v40 = (v26 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v26 != 0);
    if (v28 == NULL) {
        return v40;
    }
    sub_144d9c130(((uint64_t)(v28)));
    return v40;
}

int32_t sub_144ab0db0(uint32_t a1, struct s_144ab0db0_1 *a2)
{
    uint64_t v1, v4, v6, v7, v8, v9;
    uint32_t v2, v3, v5;
    uint8_t local_3b8[32];
    uint8_t local_398[400];
    uint8_t local_200[424];

    if (a2 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_140081790(a1)));
    if (v1 == 0) {
        return 0;
    }
    sub_1407bf270(((struct s_140216c50_0 *)(local_398)), ((void *)(v1)));
    if (a2->f0x8_32 != 0) {
        v2 = 0;
        do {
            sub_1404bf860(local_200, *(uint32_u *)(((char *)((void *)a2)) + a2->f0x10_32 * v2 + 40));
            *(v256_u *)local_3b8 = v256(0, 0, 0, 0);
            sub_141019110(((struct s_140216c50_0 *)(local_398)), local_200, ((uint64_t)(local_3b8)));
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < a2->f0x8_32);
    }
    sub_14120df80(((struct s_14120df80_0 *)(local_200)), ((struct s_140216c50_0 *)(local_398)));
    v4 = sub_140bff460(((struct s_1403504e0_0 *)(local_200)));
    *(uint32_u *)&local_200[412] = 0;
    v5 = v4;
    v6 = *(uint64_u *)&local_200[416];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_200[408] = 0;
    *(uint64_u *)&local_200[416] = 0;
    *(uint32_u *)&local_200[380] = 0;
    v7 = *(uint64_u *)&local_200[384];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_398[388] = 0;
    v8 = *(uint64_u *)&local_398[392];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_398[384] = 0;
    *(uint64_u *)&local_398[392] = 0;
    *(uint32_u *)&local_398[356] = 0;
    v9 = *(uint64_u *)&local_398[360];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    return v5;
}

int8_t sub_144ab0f00(uint32_t a1, void *a2)
{
    struct s_144ab0f00_32 *v1;
    uint32_t v2, v6, v13, v14, v15;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12, v17;
    struct s_144ab0f00_33 *v7;
    int32_t v8;
    struct s_144ab0db0_1 *v16;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct s_140531b60_38 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct s_140531b60_38 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 != NULL && v7->f0x19_8 == 1) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_4();
        if ((uint8_t)sub_145220bc0(v7, ((struct class_146300e48 *)(local_40))) != 0) {
            local_50 = ((uint64_t)(sub_140aeb590(0, 40, ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
            if ((uint8_t)sub_144aaf690(a1, &local_50) != 0) {
                v16 = (struct s_144ab0db0_1 *)local_50;
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_40[8] + 32), &local_44);
                v17 = sub_144ab0db0(local_44, v16);
                *(uint32_u *)a2 = v17;
                return 1;
            }
        }
    }
    return 0;
}
