#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ccf8b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140301860.h"
#include "unsorted/14045ed90.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141226960.h"
#include "unsorted/14129ad60.h"
#include "unsorted/141401460.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141a87d70.h"
#include "unsorted/141a9ee40.h"
#include "unsorted/141b32ff0.h"
#include "unsorted/141b6a960.h"
#include "unsorted/141b774b0.h"
#include "unsorted/141cecbb0.h"
#include "unsorted/141cece40.h"
#include "unsorted/141d4f830.h"
#include "unsorted/1433233f0.h"
#include "unsorted/143323550.h"
#include "unsorted/1433235f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a22ee0.h"
#include "unsorted/145eda320.h"

void sub_141ccf8b0(struct s_141ccf8b0_0 *a1, struct s_141ccf8b0_1 *a2)
{
    uint16_t v1, v5, v18;
    struct s_141ccf8b0_1 *v2;
    uint32_t v3;
    void *v4, *v13, *v14;
    struct s_141cd0f00_0 *v6, *v9, *v19;
    uint64_t v7, v8, v10, v11, v17;
    int32_t v12, v16;
    bool v15;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_48 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            a1->f0x0_8 = 0;
            v5 = a1->f0x10_16;
            v6 = (struct s_141cd0f00_0 *)a1->f0x8_64;
            if (v5 != a1->f0x12_16) {
                v7 = v5;
                goto continue_b8;
            }
            v8 = (uint64_t)v5 << 2;
            v9 = (struct s_141cd0f00_0 *)sub_144d9c140(4, (v8 + 64) * 3);
            v10 = v8 + ((uint64_t)v5 << 3);
            memcpy(v9, v6, v10);
            v11 = v10 + (uint64_t)v9;
            if (v9 != NULL) {
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(v11 + 8) = 0;
            }
            *(v256_u *)(v11 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 140) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 108) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 76) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 44) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 12) = v256(0, 0, 0, 0);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            a1->f0x12_16 = v5 + 16;
            a1->f0x8_64 = (uint64_t)v9;
            v7 = a1->f0x10_16;
            v6 = v9;
        continue_b8:
            v12 = v3 + 1;
            a1->f0x10_16 = v7 + 1;
            v13 = v4 + (uint64_t)v3 * 12;
            v14 = (void *)v6 + (uint64_t)(uint16_t)v7 * 12;
            *(uint32_u *)v14 = *(uint32_u *)v13;
            *(uint64_u *)(v14 + 4) = *(uint64_u *)(v13 + 4);
            v15 = v12 >= v2->f0x10_16;
            v16 = v15 ? 0 : v12;
            v2 = v15 ? NULL : v2;
            v3 = v16;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    v17 = a2->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v18 = a1->f0x10_16;
        if (v18 != 0) {
            v19 = (struct s_141cd0f00_0 *)a1->f0x8_64;
            sub_141cd0f00(v19, (void *)v19 + (uint64_t)v18 * 12, v18);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_141ccfa50(struct s_141ccfa50_0 *a1, struct s_141ccfa50_1 *a2)
{
    uint16_t v1, v5, v18;
    struct s_141ccfa50_1 *v2;
    uint32_t v3;
    void *v4, *v13, *v14;
    struct s_141cd0f00_0 *v6, *v9, *v19;
    uint64_t v7, v8, v10, v11, v17;
    int32_t v12, v16;
    bool v15;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_48 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            a1->f0x0_8 = 0;
            v5 = a1->f0x10_16;
            v6 = (struct s_141cd0f00_0 *)a1->f0x8_64;
            if (v5 != a1->f0x12_16) {
                v7 = v5;
                goto continue_b8;
            }
            v8 = (uint64_t)v5 << 2;
            v9 = (struct s_141cd0f00_0 *)sub_144d9c140(4, (v8 + 64) * 3);
            v10 = v8 + ((uint64_t)v5 << 3);
            memcpy(v9, v6, v10);
            v11 = v10 + (uint64_t)v9;
            if (v9 != NULL) {
                *(uint32_u *)(v11 + 8) = 0;
                *(uint64_u *)v11 = 0;
            }
            *(v256_u *)(v11 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 140) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 108) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 76) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 44) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 12) = v256(0, 0, 0, 0);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            a1->f0x12_16 = v5 + 16;
            a1->f0x8_64 = (uint64_t)v9;
            v7 = a1->f0x10_16;
            v6 = v9;
        continue_b8:
            v12 = v3 + 1;
            a1->f0x10_16 = v7 + 1;
            v13 = v4 + (uint64_t)v3 * 12;
            v14 = (void *)v6 + (uint64_t)(uint16_t)v7 * 12;
            *(uint32_u *)v14 = *(uint32_u *)v13;
            *(uint64_u *)(v14 + 4) = *(uint64_u *)(v13 + 4);
            v15 = v12 >= v2->f0x10_16;
            v16 = v15 ? 0 : v12;
            v2 = v15 ? NULL : v2;
            v3 = v16;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    v17 = a2->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v18 = a1->f0x10_16;
        if (v18 != 0) {
            v19 = (struct s_141cd0f00_0 *)a1->f0x8_64;
            sub_141cd0f00(v19, (void *)v19 + (uint64_t)v18 * 12, v18);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_141ccfbf0(struct s_141ccfbf0_0 *a1, struct s_141ccfbf0_1 *a2)
{
    struct s_141ccfbf0_1 *v1;
    uint32_t v2, v16;
    void *v3, *v8, *v9, *v17, *v22, *v23;
    uint16_t v4, v13, v18, v27;
    uint64_t v5, v12, v19, v26;
    struct s_141d4f830_0 *v6, *v14;
    int32_t v7, v11, v21, v25;
    bool v10, v24;
    struct s_141ccfbf0_32 *v15;
    struct s_141d4f830_0 *v20, *v28;

    if (a2->f0x10_16 != 0) {
        v1 = a2;
        v2 = 0;
        do {
            v3 = (void *)v1->f0x8_64;
            a1->f0x0_8 = 0;
            v4 = a1->f0x10_16;
            if (v4 == a1->f0x12_16) {
                sub_141ccfda0((void *)a1 + 8, (uint64_t)v4 + 16, v4);
                v5 = a1->f0x10_16;
            } else {
                v5 = v4;
            }
            v6 = (struct s_141d4f830_0 *)a1->f0x8_64;
            a1->f0x10_16 = v5 + 1;
            v7 = v2 + 1;
            v8 = v3 + ((uint64_t)v2 << 3);
            v9 = (void *)v6 + ((uint64_t)(uint16_t)v5 << 3);
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v8 + 4);
            v10 = v7 >= v1->f0x10_16;
            v11 = v10 ? 0 : v7;
            v1 = v10 ? NULL : v1;
            v2 = v11;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v12 = a2->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v13 = a1->f0x10_16;
        if (v13 != 0) {
            v14 = (struct s_141d4f830_0 *)a1->f0x8_64;
            sub_141d4f830(v14, (void *)v14 + ((uint64_t)v13 << 3), v13);
        }
        a1->f0x0_8 = 1;
    }
    if (a2->f0x28_16 != 0) {
        v15 = (void *)a2 + 24;
        v16 = 0;
        do {
            v17 = (void *)v15->f0x8_64;
            a1->f0x18_8 = 0;
            v18 = a1->f0x28_16;
            if (v18 == a1->f0x2a_16) {
                sub_141ccfda0((void *)a1 + 32, (uint64_t)v18 + 16, v18);
                v19 = a1->f0x28_16;
            } else {
                v19 = v18;
            }
            v20 = (struct s_141d4f830_0 *)a1->f0x20_64;
            a1->f0x28_16 = v19 + 1;
            v21 = v16 + 1;
            v22 = v17 + ((uint64_t)v16 << 3);
            v23 = (void *)v20 + ((uint64_t)(uint16_t)v19 << 3);
            *(uint32_u *)v23 = *(uint32_u *)v22;
            *(uint32_u *)(v23 + 4) = *(uint32_u *)(v22 + 4);
            v24 = v21 >= v15->f0x10_16;
            v25 = v24 ? 0 : v21;
            v15 = v24 ? NULL : v15;
            v16 = v25;
        } while (((v15 != NULL) | (v16 != 0)) != 0);
    }
    v26 = a2->f0x20_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    a2->f0x18_8 = 1;
    if (a1->f0x18_8 == 0) {
        v27 = a1->f0x28_16;
        if (v27 != 0) {
            v28 = (struct s_141d4f830_0 *)a1->f0x20_64;
            sub_141d4f830(v28, (void *)v28 + ((uint64_t)v27 << 3), v27);
        }
        a1->f0x18_8 = 1;
    }
    return;
}

void sub_141ccfda0(struct s_141ccfda0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 3;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_141ccfe40(struct s_141ccfe40_0 *a1, struct s_141ccfe40_1 *a2)
{
    struct s_141ccfe40_1 *v1;
    uint32_t v2, v32, v37;
    void *v3, *v6, *v7, *v9, *v10, *v11, *v13, *v21, *v22, *v24, *v25, *v36, *v39, *v40;
    uint16_t v4, v12, v14, v15, v16, v29;
    uint64_t v5, v17, v18, v19, v20, v23, v35, v38, v41;
    struct s_141cece40_0 *v8, *v30;
    int32_t v26, v28;
    bool v27;
    struct s_141ccfe40_32 *v31, *v33, *v34;
    uint64_t local_48;

    if (a2->f0x10_16 != 0) {
        local_48 = (uint64_t)&a1->f0x8_64;
        v1 = a2;
        v2 = 0;
        do {
            v3 = (void *)v1->f0x8_64;
            a1->f0x0_8 = 0;
            v4 = a1->f0x10_16;
            if (v4 != a1->f0x12_16) {
                v5 = v4;
            } else {
                sub_141cecd30((void *)a1 + 8, (uint64_t)v4 + 16, v4);
                v5 = a1->f0x10_16;
            }
            v6 = v3 + (uint64_t)v2 * 24;
            v7 = v6 + 8;
            v8 = (struct s_141cece40_0 *)a1->f0x8_64;
            a1->f0x10_16 = v5 + 1;
            v9 = (void *)v8 + (uint64_t)(uint16_t)v5 * 24;
            v10 = v9 + 8;
            *(uint32_u *)v9 = *(uint32_u *)v6;
            if (v10 == v7) goto continue_b17;
            v11 = v9 + 16;
            v12 = *(uint16_u *)v11;
            v13 = v6 + 16;
            v14 = *(uint16_u *)v13;
            if (v12 == v14 || *(uint16_u *)(v9 + 18) == 0) {
                v15 = v12;
                v16 = v14;
            } else {
                v17 = *(uint64_u *)v10;
                if (v17 == 0) {
                    v15 = v12;
                    v16 = v14;
                } else {
                    sub_144d9c130(v17);
                    v15 = *(uint16_u *)v11;
                    v16 = *(uint16_u *)v13;
                }
            }
            if (v15 == v16) {
                v18 = *(uint64_u *)v10;
            } else {
                *(uint16_u *)v11 = v16;
                *(uint16_u *)(v9 + 18) = v16;
                if (v16 == 0) {
                    *(uint64_u *)v10 = 0;
                    goto continue_b17;
                }
                v19 = (uint64_t)((uint32_t)v16 << 2) * 3;
                v18 = sub_144d9c140(4, v19);
                v20 = 0;
                do {
                    v21 = (void *)(v18 + v20);
                    if (v21 != NULL) {
                        *(uint64_u *)v21 = 0;
                        *(uint32_u *)(v21 + 8) = 0;
                    }
                    v20 = v20 + 12;
                } while (v19 != v20);
                *(uint64_u *)v10 = v18;
                v16 = *(uint16_u *)v11;
            }
            if (v16 == 0) goto continue_b17;
            v22 = *(ptr_u *)v7;
            v23 = 0;
            do {
                v24 = v22 + v23;
                v25 = (void *)(v18 + v23);
                *(uint32_u *)(v25 + 8) = *(uint32_u *)(v24 + 8);
                *(uint64_u *)v25 = *(uint64_u *)v24;
                v23 = v23 + 12;
            } while ((uint64_t)((uint32_t)v16 << 2) * 3 != v23);
        continue_b17:
            v26 = v2 + 1;
            v27 = v26 >= v1->f0x10_16;
            v28 = v27 ? 0 : v26;
            v1 = v27 ? NULL : v1;
            v2 = v28;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x0_8 == 0) {
        v29 = a1->f0x10_16;
        if (v29 != 0) {
            v30 = (struct s_141cece40_0 *)a1->f0x8_64;
            sub_141cece40(v30, (void *)v30 + (uint64_t)v29 * 24, v29);
        }
        a1->f0x0_8 = 1;
    }
    sub_141b6a960(a2->f0x8_64, a2->f0x12_16);
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    v31 = (struct s_141ccfe40_32 *)a2->f0x20_64;
    sub_141cd0960((void *)a1 + 24, a1->f0x20_64, v31, (void *)v31 + (uint64_t)a2->f0x1c_32 * 48);
    v32 = a2->f0x1c_32;
    if (v32 == 0) {
        a2->f0x1c_32 = 0;
        return;
    }
    v33 = (struct s_141ccfe40_32 *)a2->f0x20_64;
    v34 = v33;
    do {
        v34->f0x24_32 = 0;
        v35 = v34->f0x28_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v34->f0x20_32 = 0;
        v34->f0x28_64 = 0;
        v36 = (void *)v34->f0x18_64;
        v37 = v34->f0x14_32;
        if (v37 != 0) {
            v38 = 0;
            do {
                v39 = v36 + v38;
                *(uint32_u *)(v39 + 12) = 0;
                v40 = v39 + 16;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(v39 + 8) = 0;
                *(uint64_u *)v40 = 0;
                v38 = v38 + 24;
            } while (((uint64_t)v37 << 3) + ((uint64_t)v37 << 4) != v38);
            v36 = (void *)v34->f0x18_64;
        }
        v34->f0x14_32 = 0;
        if (v36 != NULL) {
            sub_144d9c130(v36);
        }
        v34->f0x10_32 = 0;
        v34->f0x18_64 = 0;
        v34 = (void *)v34 + 48;
    } while ((uint64_t)v34 != (uint64_t)v32 * 48 + (uint64_t)v33);
    a2->f0x1c_32 = 0;
    return;
}

void sub_141cd0110(struct s_141cd0110_0 *a1, struct s_141cd0110_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(8, (uint32_t)v2 << 3);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = 0;
    for (;;) {
        *(uint64_u *)(v4 + v6) = *(uint64_u *)(v5 + v6);
        v6 = v6 + 8;
        if ((uint32_t)v3 << 3 == v6) {
            return;
        }
    }
}

void sub_141cd0190(struct s_141cd0190_0 *a1, struct s_141cd0190_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v2, v5, v10, v11, v12, v13, v34, v35, v36, v37;
    struct s_141cd0190_32 *v3;
    void *v4, *v7, *v8, *v9, *v15, *v23, *v31, *v33, *v42, *v43, *v45, *v46;
    uint64_t v6, v14, v18, v19, v21, v22, v32, v38, v39, v40, v41, v44;
    v256_t v16, v17, v20, v24, v25, v26, v27, v28, v30;
    uint128_t v29;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = a2->f0x8_16;
    if (v1 != 0) {
        sub_141cd05a0(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
        v2 = a2->f0x8_16;
        v3 = (struct s_141cd0190_32 *)a2->f0x0_64;
        if (v2 != 0) {
            local_c0 = (uint64_t)a2;
            v4 = (void *)v3 + (uint64_t)v2 * 40;
            local_c8 = (uint64_t)v4;
            *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v5 = a1->f0x8_16;
                if (v5 == a1->f0xa_16) {
                    sub_141cd05a0(a1, (uint64_t)v5 + 16, v5);
                    v6 = a1->f0x8_16;
                } else {
                    v6 = v5;
                }
                v7 = (void *)a1->f0x0_64;
                a1->f0x8_16 = v6 + 1;
                v8 = v7 + (uint64_t)(uint16_t)v6 * 40;
                *(uint32_u *)v8 = v3->f0x0_32;
                if (v8 == v3) goto continue_b28;
                v9 = v8 + 16;
                v10 = *(uint16_u *)v9;
                v11 = v3->f0x10_16;
                if (v10 == v11 || *(uint16_u *)(v8 + 18) == 0) {
                    v12 = v10;
                    v13 = v11;
                } else {
                    v14 = *(uint64_u *)(v8 + 8);
                    if (v14 == 0) {
                        v12 = v10;
                        v13 = v11;
                    } else {
                        sub_144d9c130(v14);
                        v12 = *(uint16_u *)v9;
                        v13 = v3->f0x10_16;
                    }
                }
                if (v12 != v13) {
                    *(uint16_u *)v9 = v13;
                    *(uint16_u *)(v8 + 18) = v13;
                    if (v13 == 0) {
                        *(uint64_u *)(v8 + 8) = 0;
                        goto L_b16;
                    }
                    v15 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
                    v16 = concat256_128(__clobbered_ymm9h, xmm9);
                    v17 = v_eq32x8(v16, v16);
                    v18 = (uint64_t)v13 + 0x3fffffffffffffff;
                    v19 = v18 & 0x3fffffffffffffff;
                    v20 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v21 = 0;
                    v22 = 0;
                    do {
                        v23 = v15 + v21;
                        v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                        v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v26 = xor256(v17, v_shuffle64x4(v25, v25, 0, 2, 1, 3));
                        v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                        v28 = xor256(v17, v_shuffle64x4(v27, v27, 0, 2, 1, 3));
                        v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                        v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v15,   v22,   trunc128_256(v30),   0,   extract128_256(v30, 128),   0);
                        v22 = v22 + 8;
                        v21 = v21 + 32;
                    } while (v19 - ((uint32_t)v18 & 7) + 8 != v22);
                    *(ptr_u *)(v8 + 8) = v15;
                    v13 = *(uint16_u *)v9;
                    xmm9 = trunc128_256(v17);
                } else {
                    v15 = *(ptr_u *)(v8 + 8);
                }
                if (v13 != 0) {
                    v31 = (void *)v3->f0x8_64;
                    v32 = 0;
                    do {
                        *(uint32_u *)(v15 + v32) = *(uint32_u *)(v31 + v32);
                        v32 = v32 + 4;
                    } while ((uint32_t)v13 << 2 != v32);
                }
            L_b16:
                v33 = v8 + 32;
                v34 = *(uint16_u *)v33;
                v35 = v3->f0x20_16;
                if (v34 == v35 || *(uint16_u *)(v8 + 34) == 0) {
                    v36 = v34;
                    v37 = v35;
                } else {
                    v38 = *(uint64_u *)(v8 + 24);
                    if (v38 == 0) {
                        v36 = v34;
                        v37 = v35;
                    } else {
                        sub_144d9c130(v38);
                        v36 = *(uint16_u *)v33;
                        v37 = v3->f0x20_16;
                    }
                }
                if (v36 == v37) {
                    v39 = *(uint64_u *)(v8 + 24);
                } else {
                    *(uint16_u *)v33 = v37;
                    *(uint16_u *)(v8 + 34) = v37;
                    if (v37 == 0) {
                        *(uint64_u *)(v8 + 24) = 0;
                        goto continue_b28;
                    }
                    v40 = (uint64_t)((uint32_t)v37 << 2) * 3;
                    v39 = sub_144d9c140(4, v40);
                    v41 = 0;
                    do {
                        v42 = (void *)(v39 + v41);
                        if (v42 != NULL) {
                            *(uint64_u *)v42 = 0;
                            *(uint32_u *)(v42 + 8) = 0;
                        }
                        v41 = v41 + 12;
                    } while (v40 != v41);
                    *(uint64_u *)(v8 + 24) = v39;
                    v37 = *(uint16_u *)v33;
                }
                if (v37 == 0) goto continue_b28;
                v43 = (void *)v3->f0x18_64;
                v44 = 0;
                do {
                    v45 = v43 + v44;
                    v46 = (void *)(v39 + v44);
                    *(uint32_u *)(v46 + 8) = *(uint32_u *)(v45 + 8);
                    *(uint64_u *)v46 = *(uint64_u *)v45;
                    v44 = v44 + 12;
                } while ((uint64_t)((uint32_t)v37 << 2) * 3 != v44);
            continue_b28:
                v3 = (void *)v3 + 40;
            } while (v3 != v4);
            v3 = (struct s_141cd0190_32 *)a2->f0x0_64;
        }
    } else {
        v3 = (struct s_141cd0190_32 *)a2->f0x0_64;
    }
    sub_141b32ff0(v3, a2->f0xa_16);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return;
}

void sub_141cd05a0(struct s_141cd05a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v13, v15;
    void *v2, *v7, *v8, *v9, *v10, *v11, *v12;
    struct s_141cd05a0_32 *v14;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                v9 = v8 + 8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                v10 = v8 + 16;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                v11 = v8 + 24;
                *(uint64_u *)(v7 + 24) = *(uint64_u *)v11;
                v12 = v8 + 32;
                *(uint32_u *)(v7 + 32) = *(uint32_u *)v12;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v12 = 0;
            }
            v6 = v6 + 40;
            if ((v5 << 3) + (v5 << 5) == v6) break;
        }
    }
    if (a3 != a2) {
        v13 = (v5 << 3) + (v5 << 5);
        v14 = (struct s_141cd05a0_32 *)(v4 + v13);
        v15 = v3 - v13;
        do {
            if (v14 != NULL) {
                v14->f0x0_32 = 0;
                v14->f0x8_64 = 0;
                v14->f0x10_32 = 0;
                v14->f0x18_64 = 0;
                v14->f0x20_32 = 0;
            }
            v14 = (void *)v14 + 40;
            v15 = v15 - 40;
        } while (v15 != 0);
    }
    sub_141b32ff0(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

struct s_141cd06a0_0 *sub_141cd06a0(struct s_141cd06a0_0 *a1, struct s_141cd06a0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v9, v10, v12, v13, v30;
    v256_t v7, v8, v11, v22, v23, v24, v25, v26;
    void *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v29;
    uint128_t v27, v28;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2 || a1->f0xa_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = sub_144d9c140(8, (uint32_t)v4 << 4);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0xfffffffffffffff;
        v10 = v9 & 0xfffffffffffffff;
        v11 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)(v6 + v12);
            v15 = v14 + 32;
            v16 = v14 + 48;
            v17 = v14 + 16;
            v18 = v14 + 96;
            v19 = v14 + 112;
            v20 = v14 + 64;
            v21 = v14 + 80;
            v22 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v8);
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v8);
            v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            v28 = v_shuffle32x4(v27, v27, 0, 2, 1, 3);
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v28 >> 64) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            if (((uint8_t)(v28 >> 80) & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            if (((uint8_t)(v28 >> 96) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v28 >> 112) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            v13 = v13 + 8;
            v12 = v12 + 128;
        } while (v10 - ((uint32_t)v9 & 7) + 8 != v13);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    } else {
        v6 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v29 = (void *)a2->f0x0_64;
        v30 = 0;
        do {
            *(uint128_u *)(v6 + v30) = *(uint128_u *)(v29 + v30);
            v30 = v30 + 16;
        } while ((uint32_t)v4 << 4 != v30);
    }
    return a1;
}

uint64_t sub_141cd0960(struct s_141cd0960_0 *a1, uint64_t a2, struct s_141cd0960_2 *a3, void *a4)
{
    uint64_t v1, v3, v4, v9, v12, v13, v14, v15, v20, v22, v25, v32, v33, v37, v43, v52, v53, v54, v59,
        v64;
    bool v2, v31;
    uint32_t v5, v6, v8, v10, v29, v41, v47, v50, v58, v62;
    void *v7, *v11, *v16, *v17, *v18, *v19, *v21, *v23, *v24, *v26, *v27, *v28, *v30, *v34, *v35, *v36,
        *v38, *v39, *v40, *v42, *v44, *v45, *v46, *v48, *v51, *v55, *v56, *v57, *v60, *v61, *v63, *v65;
    struct s_141cd0960_32 *v49;
    uint64_t local_88;
    uint64_t local_80;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 4) * -6148914691236517205;
    v2 = (uint32_t)v1 == 0;
    if (v2) {
        return v1;
    }
    v3 = a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v4 + v1;
    if (v5 > a1->f0x0_32) {
        sub_145a22ee0(a1, v5);
    }
    if (v4 * 48 + v3 != a2) {
        v6 = a1->f0x4_32;
        v7 = (void *)a1->f0x8_64;
        v8 = ((int64_t)(a2 - v3) >> 4) * -6148914691236517205;
        v9 = (uint64_t)v8 * 48;
        local_80 = v6;
        v10 = v6 - v8;
        v11 = v7 + v9;
        v12 = (uint64_t)v6 * 48 + (uint64_t)v7;
        if (v10 >= (uint32_t)v1) {
            v13 = (uint32_t)v1;
            local_88 = v13;
            v14 = (((-v13 << 1) - v13) << 4) + v12;
            if (!v2) {
                v15 = 0;
                do {
                    v16 = (void *)(v12 + v15);
                    if (v16 != NULL) {
                        v17 = (void *)(v14 + v15);
                        *(uint32_u *)(v16 + 8) = *(uint32_u *)(v17 + 8);
                        *(uint64_u *)v16 = *(uint64_u *)v17;
                        v18 = v16 + 16;
                        *(uint128_u *)v18 = 0;
                        sub_1433233f0(v18, v17 + 16);
                        v19 = v16 + 32;
                        *(uint128_u *)v19 = 0;
                        sub_140c4eb90(v19, v17 + 32);
                    }
                    v15 = v15 + 48;
                } while ((v13 << 4) + (v13 << 5) != v15);
            }
            if (v14 != (uint64_t)v11) {
                v20 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
                v21 = v7 - ((v13 << 4) + (v13 << 5));
                v22 = v13 * 48 + v9;
                do {
                    v23 = v21 + v20;
                    v24 = v7 + v20;
                    *(uint32_u *)(v24 - 40) = *(uint32_u *)(v23 - 40);
                    *(uint64_u *)(v24 - 48) = *(uint64_u *)(v23 - 48);
                    sub_143323550(v24 - 32, v23 - 32);
                    sub_141b774b0(v24 - 16, v23 - 16);
                    v22 = v22 + 48;
                    v21 = v21 - 48;
                    v7 = v7 - 48;
                } while (v20 != v22);
            }
            if (a3 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return (uint64_t)a1;
            }
            v25 = 0;
            do {
                v26 = (void *)a3 + v25;
                v27 = v11 + v25;
                *(uint32_u *)(v27 + 8) = *(uint32_u *)(v26 + 8);
                *(uint64_u *)v27 = *(uint64_u *)v26;
                sub_1433235f0(v27 + 16, v26 + 16);
                if (v11 == a3) goto continue_b56;
                v28 = v27 + 36;
                *(uint32_u *)v28 = 0;
                v29 = *(uint32_u *)(v26 + 36);
                if (v29 != 0) {
                    v30 = *(ptr_u *)(v26 + 40);
                    sub_1418d8b20(v27 + 32, v29);
                    memcpy(*(uint64_u *)(v27 + 40), v30, (uint64_t)v29 << 2);
                    *(uint32_u *)v28 = v29;
                }
            continue_b56:
                v25 = v25 + 48;
            } while ((uint64_t)v26 + 48 != (uint64_t)a4);
        } else {
            local_88 = v10;
            v31 = v8 == v6;
            if (!v31) {
                v32 = 0;
                do {
                    v33 = (((-(uint64_t)v10 << 1) - v10) << 4) + (v12 + (uint64_t)(uint32_t)v1 * 48) + v32;
                    if (v33 != 0) {
                        v34 = v11 + v32;
                        *(uint32_u *)(v33 + 8) = *(uint32_u *)(v34 + 8);
                        *(uint64_u *)v33 = *(uint64_u *)v34;
                        v35 = (void *)(v33 + 16);
                        *(uint128_u *)v35 = 0;
                        sub_1433233f0(v35, v34 + 16);
                        v36 = (void *)(v33 + 32);
                        *(uint128_u *)v36 = 0;
                        sub_140c4eb90(v36, v34 + 32);
                    }
                    v32 = v32 + 48;
                } while (((uint64_t)v6 << 4) + ((uint64_t)v6 << 5) - (((uint64_t)v8 << 4) + ((uint64_t)v8 << 5)) != v32);
            }
            if (!v31) {
                v37 = 0;
                do {
                    v38 = (void *)a3 + v37;
                    v39 = v11 + v37;
                    *(uint32_u *)(v39 + 8) = *(uint32_u *)(v38 + 8);
                    *(uint64_u *)v39 = *(uint64_u *)v38;
                    sub_1433235f0(v39 + 16, v38 + 16);
                    if (v11 == a3) goto continue_b35;
                    v40 = v39 + 36;
                    *(uint32_u *)v40 = 0;
                    v41 = *(uint32_u *)(v38 + 36);
                    if (v41 != 0) {
                        v42 = *(ptr_u *)(v38 + 40);
                        local_80 = (uint64_t)v42;
                        sub_1418d8b20(v39 + 32, v41);
                        memcpy(*(uint64_u *)(v39 + 40), v42, (uint64_t)v41 << 2);
                        *(uint32_u *)v40 = v41;
                    }
                continue_b35:
                    v37 = v37 + 48;
                } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 5) != v37);
            }
            if ((uint64_t)v10 * 48 + (uint64_t)a3 == (uint64_t)a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return (uint64_t)a1;
            }
            v43 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5);
            for (;;) {
                v44 = v11 + v43;
                if (v44 == NULL) goto continue_b41;
                v45 = (void *)a3 + v43;
                *(uint32_u *)(v44 + 8) = *(uint32_u *)(v45 + 8);
                *(uint64_u *)v44 = *(uint64_u *)v45;
                sub_145eda320(v44 + 16, v45 + 16);
                v46 = v44 + 32;
                *(uint128_u *)v46 = 0;
                v47 = *(uint32_u *)(v45 + 36);
                if (v47 != 0) {
                    v48 = *(ptr_u *)(v45 + 40);
                    sub_1418d8b20(v46, v47);
                    memcpy(*(uint64_u *)(v44 + 40), v48, (uint64_t)v47 << 2);
                    *(uint32_u *)(v44 + 36) = v47;
                }
            continue_b41:
                if ((uint64_t)a3 + v43 + 48 != (uint64_t)a4) {
                    v11 = v11 + 48;
                    a3 = (void *)a3 + 48;
                } else {
                    break;
                }
            }
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
            return (uint64_t)a1;
        }
        v49 = (struct s_141cd0960_32 *)((uint64_t)a1->f0x4_32 * 48 + a1->f0x8_64);
        do {
            if (v49 == NULL) goto continue_b11;
            v49->f0x8_32 = a3->f0x8_32;
            v49->f0x0_64 = a3->f0x0_64;
            *(uint128_u *)&v49->f0x10_32 = 0;
            v50 = a3->f0x14_32;
            if (v50 != 0) {
                v51 = (void *)a3->f0x18_64;
                local_80 = (uint64_t)v51;
                v52 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
                v53 = sub_144d9c140(8, v52);
                v49->f0x18_64 = v53;
                if (v53 == 0) {
                    __trap("bp");
                }
                v49->f0x10_32 = v50;
                v54 = 0;
                do {
                    v55 = (void *)(v53 + v54);
                    if (v55 == NULL) goto continue_b19;
                    v56 = v51 + v54;
                    *(uint32_u *)v55 = *(uint32_u *)v56;
                    v57 = v55 + 8;
                    *(uint128_u *)v57 = 0;
                    v58 = *(uint32_u *)(v56 + 12);
                    if (v58 == 0) goto continue_b19;
                    v59 = (uint64_t)v58 << 2;
                    v60 = *(ptr_u *)(v56 + 16);
                    local_88 = (uint64_t)v60;
                    v61 = (void *)sub_144d9c140(4, v59);
                    *(ptr_u *)(v55 + 16) = v61;
                    if (v61 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v57 = v58;
                    memcpy(v61, v60, v59);
                    *(uint32_u *)(v55 + 12) = v58;
                continue_b19:
                    v54 = v54 + 24;
                } while (v52 != v54);
                v49->f0x14_32 = v50;
            }
            *(uint128_u *)&v49->f0x20_32 = 0;
            v62 = a3->f0x24_32;
            if (v62 == 0) goto continue_b11;
            v63 = (void *)a3->f0x28_64;
            v64 = (uint64_t)v62 << 2;
            v65 = (void *)sub_144d9c140(4, v64);
            v49->f0x28_64 = (uint64_t)v65;
            if (v65 == NULL) {
                __trap("bp");
            }
            v49->f0x20_32 = v62;
            memcpy(v65, v63, v64);
            v49->f0x24_32 = v62;
        continue_b11:
            a3 = (void *)a3 + 48;
            v49 = (void *)v49 + 48;
        } while (a3 != a4);
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
    return (uint64_t)a1;
}

void sub_141cd0f00(struct s_141cd0f00_0 *a1, struct s_141cd0f00_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v9, v13, v15, v16, v17, v23, v27, v30, v32, v36, v41, v43, v46, v52, v56, v59, v64,
        v68, v70, v79, v86, v89, v91, v95, v99, v102, v104, v105, v110, v113, v116, v117, v124, v128,
        v133, v139, v146;
    struct s_141cd0f00_0 *v2, *v5, *v10, *v72, *v73, *v74, *v75, *v80, *v83, *v92, *v125, *v144, *v145,
        *v148, *v149;
    void *v3, *v11, *v18, *v21, *v24, *v25, *v28, *v33, *v37, *v38, *v39, *v44, *v45, *v48, *v50, *v53,
        *v54, *v57, *v60, *v65, *v66, *v71, *v84, *v87, *v93, *v96, *v97, *v100, *v103, *v107, *v108,
        *v111, *v118, *v119, *v121, *v122, *v123, *v135, *v136, *v137, *v138, *v141, *v142, *v143;
    uint32_t v6, v7, v8, v12, v14, v19, v20, v22, v26, v29, v31, v34, v35, v40, v42, v47, v49, v51, v55,
        v58, v61, v62, v63, v67, v69, v76, v77, v78, v81, v82, v85, v88, v90, v94, v98, v101, v112, v126,
        v147;
    int64_t v106, v109, v114, v115, v120, v127, v129, v130, v131, v132, v134, v140;
    uint64_t local_50;
    uint32_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 395) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 12;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -6148914691236517205) >> 1) * 12;
                if ((int64_t)v4 < 481) {
                    v6 = v5->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        v8 = v5->f0x8_32;
                        local_48 = v8;
                        v9 = v5->f0x0_64;
                        local_50 = v9;
                        v5->f0x8_32 = a1->f0x8_32;
                        v5->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v8;
                        a1->f0x0_64 = v9;
                        v7 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v10 = v5;
                    } else {
                        v11 = (void *)a2 - 4;
                        v12 = *(uint32_u *)v11;
                        local_48 = v12;
                        v13 = *(uint64_u *)v3;
                        local_50 = v13;
                        *(uint32_u *)v11 = v5->f0x8_32;
                        *(uint64_u *)v3 = v5->f0x0_64;
                        v5->f0x8_32 = v12;
                        v5->f0x0_64 = v13;
                        if (v5->f0x0_32 >= a1->f0x0_32) {
                            v10 = v5;
                        } else {
                            v14 = v5->f0x8_32;
                            local_48 = v14;
                            v15 = v5->f0x0_64;
                            local_50 = v15;
                            v5->f0x8_32 = a1->f0x8_32;
                            v5->f0x0_64 = a1->f0x0_64;
                            a1->f0x8_32 = v14;
                            a1->f0x0_64 = v15;
                            v10 = v5;
                        }
                    }
                } else {
                    v16 = ((v4 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v17 = v16 * 12;
                    v18 = (void *)a1 + v17;
                    v19 = *(uint32_u *)v18;
                    if (v19 >= a1->f0x0_32) {
                        v20 = v19;
                    } else {
                        v21 = v18 + 8;
                        v22 = *(uint32_u *)v21;
                        local_48 = v22;
                        v23 = *(uint64_u *)v18;
                        local_50 = v23;
                        *(uint32_u *)v21 = a1->f0x8_32;
                        *(uint64_u *)v18 = a1->f0x0_64;
                        a1->f0x8_32 = v22;
                        a1->f0x0_64 = v23;
                        v20 = *(uint32_u *)v18;
                    }
                    v24 = (void *)a1 + v16 * 24;
                    if (*(uint32_u *)v24 < v20) {
                        v25 = v24 + 8;
                        v26 = *(uint32_u *)v25;
                        local_48 = v26;
                        v27 = *(uint64_u *)v24;
                        local_50 = v27;
                        v28 = v18 + 8;
                        *(uint32_u *)v25 = *(uint32_u *)v28;
                        *(uint64_u *)v24 = *(uint64_u *)v18;
                        *(uint32_u *)v28 = v26;
                        *(uint64_u *)v18 = v27;
                        if (*(uint32_u *)v18 < a1->f0x0_32) {
                            v29 = *(uint32_u *)v28;
                            local_48 = v29;
                            v30 = *(uint64_u *)v18;
                            local_50 = v30;
                            *(uint32_u *)v28 = a1->f0x8_32;
                            *(uint64_u *)v18 = a1->f0x0_64;
                            a1->f0x8_32 = v29;
                            a1->f0x0_64 = v30;
                        }
                    }
                    v31 = v5->f0x0_32;
                    v32 = ((-v16 << 1) - v16) << 2;
                    v33 = (void *)v5 + v32;
                    if (v31 >= *(uint32_u *)v33) {
                        v34 = v31;
                    } else {
                        v35 = v5->f0x8_32;
                        local_48 = v35;
                        v36 = v5->f0x0_64;
                        local_50 = v36;
                        v37 = v33 + 8;
                        v5->f0x8_32 = *(uint32_u *)v37;
                        v5->f0x0_64 = *(uint64_u *)v33;
                        *(uint32_u *)v37 = v35;
                        *(uint64_u *)v33 = v36;
                        v34 = v5->f0x0_32;
                    }
                    v38 = (void *)v5 + v17;
                    if (*(uint32_u *)v38 < v34) {
                        v39 = v38 + 8;
                        v40 = *(uint32_u *)v39;
                        local_48 = v40;
                        v41 = *(uint64_u *)v38;
                        local_50 = v41;
                        *(uint32_u *)v39 = v5->f0x8_32;
                        *(uint64_u *)v38 = v5->f0x0_64;
                        v5->f0x8_32 = v40;
                        v5->f0x0_64 = v41;
                        if (v5->f0x0_32 < *(uint32_u *)v33) {
                            v42 = v5->f0x8_32;
                            local_48 = v42;
                            v43 = v5->f0x0_64;
                            local_50 = v43;
                            v44 = v33 + 8;
                            v5->f0x8_32 = *(uint32_u *)v44;
                            v5->f0x0_64 = *(uint64_u *)v33;
                            *(uint32_u *)v44 = v42;
                            *(uint64_u *)v33 = v43;
                        }
                    }
                    v45 = v3 + v32;
                    v46 = v16 << 1;
                    v47 = *(uint32_u *)v45;
                    v48 = v3 + (((-v46 << 1) - v46) << 2);
                    if (v47 >= *(uint32_u *)v48) {
                        v49 = v47;
                    } else {
                        v50 = v45 + 8;
                        v51 = *(uint32_u *)v50;
                        local_48 = v51;
                        v52 = *(uint64_u *)v45;
                        local_50 = v52;
                        v53 = v48 + 8;
                        *(uint32_u *)v50 = *(uint32_u *)v53;
                        *(uint64_u *)v45 = *(uint64_u *)v48;
                        *(uint32_u *)v53 = v51;
                        *(uint64_u *)v48 = v52;
                        v49 = *(uint32_u *)v45;
                    }
                    if (*(uint32_u *)v3 < v49) {
                        v54 = (void *)a2 - 4;
                        v55 = *(uint32_u *)v54;
                        local_48 = v55;
                        v56 = *(uint64_u *)v3;
                        local_50 = v56;
                        v57 = v45 + 8;
                        *(uint32_u *)v54 = *(uint32_u *)v57;
                        *(uint64_u *)v3 = *(uint64_u *)v45;
                        *(uint32_u *)v57 = v55;
                        *(uint64_u *)v45 = v56;
                        if (*(uint32_u *)v45 < *(uint32_u *)v48) {
                            v58 = *(uint32_u *)v57;
                            local_48 = v58;
                            v59 = *(uint64_u *)v45;
                            local_50 = v59;
                            v60 = v48 + 8;
                            *(uint32_u *)v57 = *(uint32_u *)v60;
                            *(uint64_u *)v45 = *(uint64_u *)v48;
                            *(uint32_u *)v60 = v58;
                            *(uint64_u *)v48 = v59;
                        }
                    }
                    v61 = v5->f0x0_32;
                    if (v61 >= *(uint32_u *)v18) {
                        v62 = v61;
                    } else {
                        v63 = v5->f0x8_32;
                        local_48 = v63;
                        v64 = v5->f0x0_64;
                        local_50 = v64;
                        v65 = v18 + 8;
                        v5->f0x8_32 = *(uint32_u *)v65;
                        v5->f0x0_64 = *(uint64_u *)v18;
                        *(uint32_u *)v65 = v63;
                        *(uint64_u *)v18 = v64;
                        v62 = v5->f0x0_32;
                    }
                    if (*(uint32_u *)v45 >= v62) {
                        v10 = v5;
                    } else {
                        v66 = v45 + 8;
                        v67 = *(uint32_u *)v66;
                        local_48 = v67;
                        v68 = *(uint64_u *)v45;
                        local_50 = v68;
                        *(uint32_u *)v66 = v5->f0x8_32;
                        *(uint64_u *)v45 = v5->f0x0_64;
                        v5->f0x8_32 = v67;
                        v5->f0x0_64 = v68;
                        if (v5->f0x0_32 >= *(uint32_u *)v18) {
                            v10 = v5;
                        } else {
                            v69 = v5->f0x8_32;
                            local_48 = v69;
                            v70 = v5->f0x0_64;
                            local_50 = v70;
                            v71 = v18 + 8;
                            v5->f0x8_32 = *(uint32_u *)v71;
                            v5->f0x0_64 = *(uint64_u *)v18;
                            *(uint32_u *)v71 = v69;
                            *(uint64_u *)v18 = v70;
                            v10 = v5;
                        }
                    }
                }
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v72 = (void *)v10 - 12;
                    if (v10->f0x0_32 != v72->f0x0_32) break;
                    v10 = v72;
                }
                v73 = (void *)v5 + 12;
                while ((uint64_t)v73 < (uint64_t)a2) {
                    if (v10->f0x0_32 != v73->f0x0_32) break;
                    v73 = (void *)v73 + 12;
                }
                v74 = v73;
                v75 = v10;
                for (;;) {
                    if ((uint64_t)v73 < (uint64_t)a2) {
                        v76 = v10->f0x0_32;
                        v77 = v73->f0x0_32;
                        if (v76 >= v77) {
                            if (v76 > v77) goto L_141cd13f8;
                            if (v73 != v74) {
                                v78 = v74->f0x8_32;
                                local_48 = v78;
                                v79 = v74->f0x0_64;
                                local_50 = v79;
                                v74->f0x8_32 = v73->f0x8_32;
                                v74->f0x0_64 = v73->f0x0_64;
                                v73->f0x8_32 = v78;
                                v73->f0x0_64 = v79;
                            }
                            v74 = (void *)v74 + 12;
                        }
                        v73 = (void *)v73 + 12;
                        continue;
                    }
                L_141cd13f8:
                    if ((uint64_t)v75 <= (uint64_t)a1) {
                        v80 = v75;
                    } else {
                        do {
                            v81 = v10->f0x0_32;
                            v80 = (void *)v75 - 12;
                            v82 = v80->f0x0_32;
                            if (v82 >= v81) {
                                if (v82 > v81) {
                                    v80 = v75;
                                    goto L_b61;
                                }
                                v83 = (void *)v10 - 12;
                                if (v75 == v10) {
                                    v10 = v83;
                                } else {
                                    v84 = (void *)v10 - 4;
                                    v85 = *(uint32_u *)v84;
                                    local_48 = v85;
                                    v86 = v83->f0x0_64;
                                    local_50 = v86;
                                    v87 = (void *)v75 - 4;
                                    *(uint32_u *)v84 = *(uint32_u *)v87;
                                    v83->f0x0_64 = v80->f0x0_64;
                                    *(uint32_u *)v87 = v85;
                                    v80->f0x0_64 = v86;
                                    v10 = v83;
                                }
                            }
                            v75 = v80;
                        } while ((uint64_t)v75 > (uint64_t)a1);
                    }
                L_b61:
                    if (v73 == a2 && v80 == a1) break;
                    if (v80 == a1) {
                        if (v74 != v73) {
                            v88 = v10->f0x8_32;
                            v89 = v10->f0x0_64;
                            v10->f0x8_32 = v74->f0x8_32;
                            v10->f0x0_64 = v74->f0x0_64;
                            v74->f0x8_32 = v88;
                            v74->f0x0_64 = v89;
                        }
                        v90 = v10->f0x8_32;
                        local_48 = v90;
                        v91 = v10->f0x0_64;
                        local_50 = v91;
                        v10->f0x8_32 = v73->f0x8_32;
                        v10->f0x0_64 = v73->f0x0_64;
                        v73->f0x8_32 = v90;
                        v73->f0x0_64 = v91;
                        v73 = (void *)v73 + 12;
                        v10 = (void *)v10 + 12;
                        v74 = (void *)v74 + 12;
                        v75 = a1;
                    } else {
                        v75 = (void *)v80 - 12;
                        if (v73 == a2) {
                            v92 = (void *)v10 - 12;
                            if (v80 != v10) {
                                v93 = (void *)v80 - 4;
                                v94 = *(uint32_u *)v93;
                                v95 = v75->f0x0_64;
                                v96 = (void *)v10 - 4;
                                *(uint32_u *)v93 = *(uint32_u *)v96;
                                v75->f0x0_64 = v92->f0x0_64;
                                *(uint32_u *)v96 = v94;
                                v92->f0x0_64 = v95;
                            }
                            v97 = (void *)v10 - 4;
                            v98 = *(uint32_u *)v97;
                            local_48 = v98;
                            v99 = v92->f0x0_64;
                            local_50 = v99;
                            v100 = (void *)v74 - 4;
                            *(uint32_u *)v97 = *(uint32_u *)v100;
                            v74 = (void *)v74 - 12;
                            v92->f0x0_64 = v74->f0x0_64;
                            *(uint32_u *)v100 = v98;
                            v74->f0x0_64 = v99;
                            v10 = v92;
                        } else {
                            v101 = v73->f0x8_32;
                            local_48 = v101;
                            v102 = v73->f0x0_64;
                            local_50 = v102;
                            v103 = (void *)v80 - 4;
                            v73->f0x8_32 = *(uint32_u *)v103;
                            v73->f0x0_64 = v75->f0x0_64;
                            *(uint32_u *)v103 = v101;
                            v75->f0x0_64 = v102;
                            v73 = (void *)v73 + 12;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v74)) {
                    sub_141cd0f00(v74, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_141cd0f00(a1, v10, a3);
                    v2 = a2;
                    a1 = v74;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 396) goto L_b1;
            } while (a3 != 0);
        }
        v104 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        v105 = v104 - 1;
        v106 = v105 >> 1;
        v107 = (void *)a1 + v105 * 12;
        v108 = (void *)a1 + ((v106 + (v105 & 0xfffffffffffffffe)) << 2);
        v109 = v104 >> 1;
        for (;;) {
            v110 = v109 - 1;
            v111 = (void *)a1 + v110 * 12;
            v112 = *(uint32_u *)v111;
            v113 = *(uint64_u *)(v111 + 4);
            if (v109 > v106) {
                v114 = v110;
            } else {
                v115 = v110;
                do {
                    v116 = v115 << 1;
                    v117 = v116 + 2;
                    v114 = v116 + 1;
                    if (*(uint32_u *)((void *)a1 + v117 * 12) >= *(uint32_u *)((void *)a1 + v114 * 12)) {
                        v114 = v117;
                    }
                    v118 = (void *)a1 + v114 * 12;
                    v119 = (void *)a1 + v115 * 12;
                    *(uint32_u *)(v119 + 8) = *(uint32_u *)(v118 + 8);
                    *(uint64_u *)v119 = *(uint64_u *)v118;
                    v115 = v114;
                } while (v115 < v106);
            }
            if (((uint8_t)v104 & 1) == 0 && v114 == v106) {
                *(uint32_u *)(v108 + 8) = *(uint32_u *)(v107 + 8);
                *(uint64_u *)v108 = *(uint64_u *)v107;
                v114 = v105;
            }
            if (v114 >= v109) {
                for (;;) {
                    v120 = (v114 - 1) >> 1;
                    v121 = (void *)a1 + v120 * 12;
                    if (*(uint32_u *)v121 >= v112) break;
                    v122 = (void *)a1 + v114 * 12;
                    *(uint32_u *)(v122 + 8) = *(uint32_u *)(v121 + 8);
                    *(uint64_u *)v122 = *(uint64_u *)v121;
                    if (v120 < v109) {
                        v114 = v120;
                        break;
                    }
                    v114 = v120;
                }
            }
            v123 = (void *)a1 + v114 * 12;
            *(uint32_u *)v123 = v112;
            *(uint64_u *)(v123 + 4) = v113;
            if (v109 > 1) {
                v109 = v110;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
            return;
        }
        for (;;) {
            v124 = *(uint64_u *)((void *)a2 - 8);
            v125 = (void *)a2 - 12;
            v126 = v125->f0x0_32;
            *(uint32_u *)((void *)a2 - 4) = a1->f0x8_32;
            v125->f0x0_64 = a1->f0x0_64;
            v127 = (uint64_t)v125 - (uint64_t)a1;
            v128 = (v127 >> 2) * -6148914691236517205;
            v129 = v128 - 1;
            v130 = v129 >> 1;
            if (v130 < 1) {
                v131 = 0;
            } else {
                v132 = 0;
                do {
                    v133 = v132 << 1;
                    v134 = v133 + 2;
                    v131 = v133 + 1;
                    if (*(uint32_u *)((void *)a1 + v134 * 12) >= *(uint32_u *)((void *)a1 + v131 * 12)) {
                        v131 = v134;
                    }
                    v135 = (void *)a1 + v131 * 12;
                    v136 = (void *)a1 + v132 * 12;
                    *(uint32_u *)(v136 + 8) = *(uint32_u *)(v135 + 8);
                    *(uint64_u *)v136 = *(uint64_u *)v135;
                    v132 = v131;
                } while (v132 < v130);
            }
            if (((uint8_t)v128 & 1) == 0 && v131 == v130) {
                v137 = (void *)a1 + v129 * 12;
                v138 = (void *)a1 + v130 * 12;
                *(uint32_u *)(v138 + 8) = *(uint32_u *)(v137 + 8);
                *(uint64_u *)v138 = *(uint64_u *)v137;
                v131 = v129;
            }
            if (v131 < 1) goto continue_b106;
            for (;;) {
                v139 = v131 - 1;
                v140 = v139 >> 1;
                v141 = (void *)a1 + ((v140 + (v139 & 0xfffffffffffffffe)) << 2);
                if (*(uint32_u *)v141 >= v126) break;
                v142 = (void *)a1 + v131 * 12;
                *(uint32_u *)(v142 + 8) = *(uint32_u *)(v141 + 8);
                *(uint64_u *)v142 = *(uint64_u *)v141;
                if (v139 <= 1) {
                    v131 = 0;
                    break;
                }
                v131 = v140;
            }
        continue_b106:
            v143 = (void *)a1 + v131 * 12;
            *(uint32_u *)v143 = v126;
            *(uint64_u *)(v143 + 4) = v124;
            if (v127 <= 12) {
                return;
            }
            a2 = v125;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v144 = a1;
    v145 = (void *)a1 + 12;
    for (;;) {
        v146 = v145->f0x4_64;
        v147 = v144->f0xc_32;
        if (v147 >= a1->f0x0_32) {
            if (v147 >= *(uint32_u *)((void *)v145 - 12)) {
                v148 = v145;
            } else {
                v149 = v145;
                for (;;) {
                    v148 = (void *)v149 - 12;
                    v149->f0x8_32 = *(uint32_u *)((void *)v149 - 4);
                    v149->f0x0_64 = v148->f0x0_64;
                    if (v147 < *(uint32_u *)((void *)v149 - 24)) {
                        v149 = v148;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v145, (void *)v144 + 24);
            v148 = a1;
        }
        v148->f0x0_32 = v147;
        v148->f0x4_64 = v146;
        if ((void *)&v145->f0xc_32 != a2) {
            v144 = v145;
            v145 = (void *)v145 + 12;
        } else {
            break;
        }
    }
    return;
}
