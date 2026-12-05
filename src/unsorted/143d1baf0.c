#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d1baf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140ae2c50.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/1453c3ab0.h"
#include "unsorted/1455ad420.h"

int32_t sub_143d1baf0(void *a1)
{
    uint64_t rdi;
    struct s_143d1baf0_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143d1baf0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143d1baf0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143d1baf0_35 *v25;

    v1 = *(ptr_u *)a1;
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d1baf0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d1baf0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d1bd80;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143d1baf0_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d1c130(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143d1c130(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143d1baf0_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d1bd80(struct s_143d1bd80_0 *a1, struct s_143d1bd80_1 *a2)
{
    struct s_143d1bd80_32 *v1;
    int32_t v2, v3, v8, v35;
    void *v4, *v12, *v13, *v17, *v18, *v39, *v40, *v44, *v45;
    bool v5, v28, v32;
    uint64_t v6, v10, v15, v29, v33, v37, v42, v47;
    uint16_t v7, v11, v16, v30, v34, v38, v43;
    struct s_143d1bd80_33 *v9;
    struct s_144e7eea0_0 *v14, *v19, *v41, *v46;
    int64_t v20;
    uint32_t v21, v22, v23, v24, v25, v26, v27, v31;
    struct s_143d1bd80_34 *v36;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d1bd80_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = (void *)v1 + 24;
    *(ptr_u *)&local_56[14] = (void *)v1 + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = *(ptr_u *)&g_1499ab2a0;
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = v12 + v11 * v9->f0x8_32;
                        sub_1455ad420(v13 + 0x3e98, v13);
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = *(ptr_u *)&g_1499ab2a0;
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v15 = 0;
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v16 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v17 = (void *)v9->f0x0_64;
                if (v17 != NULL) {
                    v18 = v17 + v16 * v9->f0x8_32;
                    sub_1455ad420(v18 + 0x3e98, v18);
                    v9 = *(ptr_u *)&g_1499ab2a0;
                }
            continue_b5:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v20 = local_5c;
        if (((v19 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v6, v20);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v21 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v21 == 0 ? 1 : v21;
            if (-v21 != 0) break;
        } else {
            v22 = v1->f0x1a0_32;
            v23 = v22 - 1;
            do {
                v24 = v1->f0x1a4_32;
                v25 = v24 + 1;
                v26 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v24 & v23) << 2));
                if (v26 != v25) continue;
                v27 = v1->f0x1a4_32;
                v28 = v24 == v27;
                v1->f0x1a4_32 = v28 ? v25 : v27;
                if (!v28) continue;
                v29 = (uint32_t)(v28 ? (uint64_t)v24 : (uint64_t)v27) & v23;
                v30 = *(uint16_u *)(v1->f0x1b8_64 + (v29 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v29 << 2)) = v24 + v22;
                v31 = v1->f0x20_32;
                v32 = (uint16_t)v31 > v30;
                v33 = *(uint64_u *)(v32 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v30 - (uint32_t)(uint16_t)(v32 ? 0 : v31)) << 5);
                v34 = *(uint16_u *)(v33 + 8);
                if (v34 != 0) {
                    v35 = v1->f0x110_32;
                    v36 = *(ptr_u *)&g_1499ab2a0;
                    local_5c = v35;
                    if (v35 > 4) {
                        v37 = 0;
                        do {
                            v38 = *(uint16_u *)(*(uint64_u *)v33 + (v37 << 1));
                            local_58 = v38;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v38 << 2)) & v36->f0x30_32) == 0) {
                                v39 = (void *)v36->f0x0_64;
                                if (v39 != NULL) {
                                    v40 = v39 + v38 * v36->f0x8_32;
                                    sub_1455ad420(v40 + 0x3e98, v40);
                                }
                            }
                            v41 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v41 != NULL) {
                                sub_144e7eea0(v41, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v36 = *(ptr_u *)&g_1499ab2a0;
                            }
                            v37 = v37 + 1;
                        } while (v34 != v37);
                    } else {
                        v42 = 0;
                        do {
                            v43 = *(uint16_u *)(*(uint64_u *)v33 + (v42 << 1));
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v43 << 2)) & v36->f0x30_32) != 0) goto continue_b31;
                            v44 = (void *)v36->f0x0_64;
                            if (v44 != NULL) {
                                v45 = v44 + v43 * v36->f0x8_32;
                                sub_1455ad420(v45 + 0x3e98, v45);
                                v36 = *(ptr_u *)&g_1499ab2a0;
                            }
                        continue_b31:
                            v42 = v42 + 1;
                        } while (v34 != v42);
                    }
                    v46 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if ((((int32_t)local_5c < 5) & (v46 != NULL)) != 0) {
                        sub_144e7eea0(v46, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v33, v34);
                    }
                }
                if (!v32) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v30 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v47 = v1->f0xe0_64 + 160;
                *(uint32_u *)v47 = *(uint32_u *)v47 - 1;
                break;
            } while (v25 <= v26);
        }
    }
    return;
}

void sub_143d1c130(struct s_143d1c130_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v12;
    uint16_t v4, v8, v13;
    struct s_143d1c130_32 *v6;
    void *v9, *v10, *v14, *v15;
    struct s_144e7eea0_0 *v11, *v16;
    int64_t v17;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = *(ptr_u *)&g_1499ab2a0;
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v8 * v6->f0x8_32;
                        sub_1455ad420(v10 + 0x3e98, v10);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = *(ptr_u *)&g_1499ab2a0;
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v12 = 0;
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v13 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v14 = (void *)v6->f0x0_64;
                if (v14 != NULL) {
                    v15 = v14 + v13 * v6->f0x8_32;
                    sub_1455ad420(v15 + 0x3e98, v15);
                    v6 = *(ptr_u *)&g_1499ab2a0;
                }
            continue_b5:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v17 = *(uint32_u *)&local_4a[6];
        if (((v16 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v3, v17);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
