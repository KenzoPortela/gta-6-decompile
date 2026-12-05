#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143fc0660.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400fbd10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/14055dc80.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/1453c3ab0.h"

int32_t sub_143fc0660(void *a1)
{
    uint64_t rdi;
    struct s_143fc0660_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143fc0660_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143fc0660_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143fc0660_35 *v25;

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
    v3 = (struct s_143fc0660_34 *)v1->f0x138_64;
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
        v9 = (struct s_143fc0660_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143fc08f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143fc0660_36 *)v1->f0xe0_64;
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
                    sub_143fc0cb0(v1, v17);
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
                    sub_143fc0cb0(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143fc0660_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143fc08f0(struct s_143fc08f0_0 *a1, struct s_143fc08f0_1 *a2)
{
    struct s_143fc08f0_32 *v1;
    int32_t v2, v3, v8, v35;
    void *v4, *v12, *v13, *v18, *v19, *v39, *v40, *v45, *v46;
    bool v5, v28, v32;
    uint64_t v6, v9, v15, v29, v33, v36, v42, v48;
    uint16_t v7, v11, v17, v30, v34, v38, v44;
    struct s_143fc08f0_34 *v10;
    struct s_144e7eea0_0 *v14, *v20, *v41, *v47;
    struct s_143fc08f0_33 *v16;
    uint32_t v21, v22, v23, v24, v25, v26, v27, v31;
    struct s_143fc08f0_36 *v37;
    struct s_143fc08f0_35 *v43;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143fc08f0_32 *)a1->f0x8_64;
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
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = *(ptr_u *)&g_149c3b738;
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        v13 = v12 + v11 * v10->f0x8_32;
                        sub_14055dc80(*(uint64_u *)(v13 + 0x6110), (uint8_t)*(uint32_u *)(v13 + 0x6118));
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v15 = 0;
            v16 = *(ptr_u *)&g_149c3b738;
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v16->f0x0_64;
                if (v18 != NULL) {
                    v19 = v18 + v17 * v16->f0x8_32;
                    sub_14055dc80(*(uint64_u *)(v19 + 0x6110), (uint8_t)*(uint32_u *)(v19 + 0x6118));
                    v16 = *(ptr_u *)&g_149c3b738;
                }
            continue_b6:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v20 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v20 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v20, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v6, v7);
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
                    if (v35 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(ptr_u *)&g_149c3b738;
                            v38 = *(uint16_u *)(*(uint64_u *)v33 + (v36 << 1));
                            local_58 = v38;
                            if ((~*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & v37->f0x30_32) == 0) {
                                v39 = (void *)v37->f0x0_64;
                                if (v39 != NULL) {
                                    v40 = v39 + v38 * v37->f0x8_32;
                                    sub_14055dc80(*(uint64_u *)(v40 + 0x6110), (uint8_t)*(uint32_u *)(v40 + 0x6118));
                                }
                            }
                            v41 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v41 != NULL) {
                                sub_144e7eea0(v41, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v36 = v36 + 1;
                        } while (v34 != v36);
                    } else {
                        v42 = 0;
                        v43 = *(ptr_u *)&g_149c3b738;
                        do {
                            v44 = *(uint16_u *)(*(uint64_u *)v33 + (v42 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v45 = (void *)v43->f0x0_64;
                            if (v45 != NULL) {
                                v46 = v45 + v44 * v43->f0x8_32;
                                sub_14055dc80(*(uint64_u *)(v46 + 0x6110), (uint8_t)*(uint32_u *)(v46 + 0x6118));
                                v43 = *(ptr_u *)&g_149c3b738;
                            }
                        continue_b33:
                            v42 = v42 + 1;
                        } while (v34 != v42);
                    }
                    v47 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (((v35 < 5) & (v47 != NULL)) != 0) {
                        sub_144e7eea0(v47, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v33, v34);
                    }
                }
                if (!v32) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v30 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v48 = v1->f0xe0_64 + 160;
                *(uint32_u *)v48 = *(uint32_u *)v48 - 1;
                break;
            } while (v25 <= v26);
        }
    }
    return;
}

void sub_143fc0cb0(struct s_143fc0cb0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v12;
    uint16_t v4, v8, v14;
    struct s_143fc0cb0_33 *v7;
    void *v9, *v10, *v15, *v16;
    struct s_144e7eea0_0 *v11, *v17;
    struct s_143fc0cb0_32 *v13;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = *(ptr_u *)&g_149c3b738;
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v8 * v7->f0x8_32;
                        sub_14055dc80(*(uint64_u *)(v10 + 0x6110), (uint8_t)*(uint32_u *)(v10 + 0x6118));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v12 = 0;
            v13 = *(ptr_u *)&g_149c3b738;
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v13->f0x0_64;
                if (v15 != NULL) {
                    v16 = v15 + v14 * v13->f0x8_32;
                    sub_14055dc80(*(uint64_u *)(v16 + 0x6110), (uint8_t)*(uint32_u *)(v16 + 0x6118));
                    v13 = *(ptr_u *)&g_149c3b738;
                }
            continue_b6:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v3, v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
