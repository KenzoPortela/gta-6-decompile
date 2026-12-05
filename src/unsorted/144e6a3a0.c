#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14013fff0.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/142570310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6a930.h"
#include "unsorted/144ebb220.h"
#include "unsorted/1455ada50.h"

int32_t sub_144e6a3a0(struct s_144e6a3a0_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v2, v6;
    uint32_t v3, v5, v9, v12, v13;
    uint64_t v4, v8, v11, v14;
    int32_t v7, v10;

    v1 = a1->f0x18c_16;
    v2 = a1->f0x20_16;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x18a_16;
        v3 = 0;
        v5 = 0;
        v6 = v1;
        do {
            v7 = v4 + 1;
            v8 = a1->f0x18_64 + ((uint64_t)(uint32_t)v4 << 5);
            if (*(uint16_u *)(v8 + 8) == 0) goto continue_b6;
            if (*(uint8_t *)(v8 + 27) == 0) {
                sub_144e6a510(a1, v4, a2);
                v6 = a1->f0x18c_16;
            }
            v3 = v3 + 1;
        continue_b6:
            v9 = v5 + 1;
            v4 = (uint32_t)(v7 >= v2 ? 0 : v7);
            v5 = v9;
        } while (v5 < v6);
    }
    v10 = a1->f0x2c_32;
    if (v10 < 1) {
        return sub_144e6a4b0(a1->f0xe0_64, (a3 != -1 ? a3 : 0) + v3);
    }
    v11 = 0;
    v12 = v2;
    v13 = 0;
    do {
        v14 = a1->f0x30_64 + v11;
        if (*(uint16_u *)(v14 + 8) == 0) goto continue_b10;
        if (*(uint8_t *)(v14 + 27) == 0) {
            sub_144e6a510(a1, v12, a2);
        }
        v13 = v13 + 1;
    continue_b10:
        v11 = v11 + 32;
        v12 = v12 + 1;
    } while ((uint64_t)((int64_t)v10 << 5) != v11);
    return sub_144e6a4b0(a1->f0xe0_64, (a3 != -1 ? a3 : v13) + v3);
}

int32_t sub_144e6a4b0(struct s_144e6a4b0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v3;
    bool v2;
    uint64_t v4;

    if ((uint32_t)a2 == -1) {
        a2 = a1->f0xa4_32;
    }
    v1 = a1->f0xa0_32 + (uint32_t)a2;
    a1->f0xa0_32 = v1;
    v2 = v1 == 0;
    v3 = (rax & 0xffffffffffffff00) | (uint8_t)v2;
    if (v2) {
        v4 = a1->f0x78_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)a1 + 87) & 0xfffffffffffffff0);
        }
        sub_144ebb220(a1);
        v3 = v3;
    } else {
        a1->f0xb9_8 = 1;
    }
    return v3;
}

int32_t sub_144e6a510(struct s_144e6a510_0 *a1, uint64_t a2, void *a3)
{
    struct s_144e6a510_32 *v1;
    uint8_t v2, v3, v4, v20, v21;
    struct s_144e6a510_33 *v5;
    uint64_t v6, v7, v8, v10, v18, v19, v25, v31, v35, v40, v41, v43;
    bool v9, v39;
    void *v11, *v12, *v16, *v22, *v23, *v28, *v29, *v30;
    uint32_t v13, v14, v15, v17, v24, v26, v27, v32, v33, v34, v36, v37, v38, v42, v44, v45, v46, v47;
    uint16_t local_3a;

    v1 = (struct s_144e6a510_32 *)a1->f0xe0_64;
    if (a1->f0x114_32 == 0) {
        v2 = v1 != NULL;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = a1->f0x150_64 != 0;
    } else {
        v3 = 0;
    }
    if (v3 == 0) {
        v4 = a1->f0x118_8;
        v1->f0xb9_8 = 1;
        v5 = *(ptr_u *)&g_149a631e0;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                v12 = v11 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v12);
                }
                v13 = v1->f0xa4_32;
                v1->f0xa4_32 = v13 + 1;
                if (v1->f0xb8_8 != 1) {
                    v14 = v1->f0x94_32;
                    if (v14 == v1->f0x90_32) {
                        v15 = (v14 > 1 ? v14 >> 1 : 1) + v14;
                        v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                        v17 = v1->f0x94_32;
                        if (v17 != 0) {
                            memcpy(v16, v1->f0x98_64, (uint64_t)v17 << 3);
                        }
                        v18 = v1->f0x98_64;
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                        v1->f0x98_64 = (uint64_t)v16;
                        v1->f0x90_32 = v15;
                        v19 = v1->f0x94_32;
                    } else {
                        v19 = v14;
                        v16 = (void *)v1->f0x98_64;
                    }
                    v1->f0x94_32 = v19 + 1;
                    *(ptr_u *)(v16 + ((uint64_t)(uint32_t)v19 << 3)) = v12;
                } else {
                    *(ptr_u *)(v1->f0x98_64 + ((uint64_t)v13 << 3)) = v12;
                }
                if (v4 == 7) {
                    v20 = *(uint8_t *)(v1->f0xa8_64 + 88);
                } else {
                    v20 = v4;
                }
                *(ptr_u *)v12 = (void *)sub_142570310;
                *(uint32_u *)(v12 + 8) = 0;
                *(uint8_t *)(v12 + 13) = 16;
                *(uint8_t *)(v12 + 12) = v20;
                v21 = *(uint8_t *)(v1->f0xb0_64 + 115);
                *(uint8_t *)(v12 + 11) = v21;
                *(ptr_u *)(v12 + 24) = v1;
                *(uint32_u *)(v12 + 32) = a2;
                if (a3 == NULL) {
                    a3 = *(ptr_u *)(v1->f0xb0_64 + 208);
                }
                v22 = a3 + (uint64_t)v21 * 528;
                v23 = v22 + 1116;
                v24 = *(uint32_u *)v23;
                v25 = (uint64_t)v22 + 1112;
                if (v24 == *(uint32_u *)v25) {
                    v26 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                    if (v26 < 65) {
                        v27 = v24;
                        v28 = v22 + 1128;
                    } else {
                        v28 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                        v27 = *(uint32_u *)v23;
                    }
                    if (v27 != 0) {
                        memcpy(v28, *(uint64_u *)(v22 + 1120), (uint64_t)v27 << 3);
                    }
                    v29 = v22 + 1120;
                    v30 = *(ptr_u *)v29;
                    if (((v30 == NULL) | ((uint64_t)v22 + 1128 == (uint64_t)v30)) == 0) {
                        sub_144d9c130(v30);
                    }
                    *(ptr_u *)v29 = v28;
                    *(uint32_u *)v25 = v26;
                    v31 = *(uint32_u *)v23;
                } else {
                    v31 = v24;
                    v28 = *(ptr_u *)(v22 + 1120);
                }
                *(uint32_u *)v23 = v31 + 1;
                *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v31 << 3)) = v12;
                return (v25 & 0xffffffffffffff00) | 1;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
    v32 = a1->f0x1c0_32;
    a1->f0x1c0_32 = v32 == 0 ? 1 : v32;
    if (-v32 != 0) {
        v33 = a1->f0x1a0_32;
        for (;;) {
            if (a1->f0x1a8_32 - a1->f0x1a4_32 >= v33) continue;
            do {
                v34 = v33 - 1;
                v35 = a1->f0x1a8_32;
                for (;;) {
                    v36 = *(uint32_u *)(a1->f0x1b0_64 + ((uint64_t)((uint32_t)v35 & v34) << 2));
                    if (v36 == (uint32_t)v35) {
                        v37 = v35 + 1;
                        v38 = a1->f0x1a8_32;
                        v39 = (uint32_t)v35 == v38;
                        a1->f0x1a8_32 = v39 ? v37 : v38;
                        v40 = v39 ? v35 : (uint64_t)v38;
                        if ((uint32_t)v35 != v38) {
                            v35 = v40;
                            continue;
                        }
                        v41 = (uint32_t)v40 & v34;
                        *(uint16_u *)(a1->f0x1b8_64 + (v41 << 1)) = a2;
                        *(uint32_u *)(a1->f0x1b0_64 + (v41 << 2)) = v37;
                        v42 = a1->f0x1c0_32;
                        a1->f0x1c0_32 = v42 == 0 ? 1 : v42;
                        if (-v42 != 0) {
                            return 0;
                        }
                        for (;;) {
                            v43 = sub_1455ada50((void *)a1 + 416, &local_3a);
                            v44 = v43;
                            if ((uint8_t)v43 != 0) break;
                            a1->f0x1c0_32 = 0;
                            if (a1->f0x1a4_32 == a1->f0x1a8_32) {
                                return v44;
                            }
                            v45 = a1->f0x1c0_32;
                            a1->f0x1c0_32 = v45 == 0 ? 1 : v45;
                            if (-v45 != 0) {
                                return 0;
                            }
                        }
                        sub_144e6a930(a1->f0xe0_64, local_3a, a1->f0x118_8, a3);
                        return v44;
                    }
                    v46 = a1->f0x1a8_32;
                    if (v36 < (uint32_t)v35) break;
                    v35 = v46;
                }
                v47 = a1->f0x1a0_32;
                v33 = v47;
            } while (v46 - a1->f0x1a4_32 < v33);
            v33 = v47;
        }
    }
    sub_144e6a930(v1, (uint32_t)a2, a1->f0x118_8, a3);
    v25 = (uint32_t)a2;
    return (v25 & 0xffffffffffffff00) | 1;
}
