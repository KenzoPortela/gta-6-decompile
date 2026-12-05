#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ce000.h"
#include "unsorted/140003340.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1410929b0.h"
#include "unsorted/1416f4bc0.h"
#include "unsorted/1418b4cd0.h"
#include "unsorted/14255ca20.h"
#include "unsorted/144340fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145eb5140.h"

void sub_1418ce000(struct s_1418ce000_0 *a1)
{
    sub_1418ce030(a1->f0x4_32, a1->f0x8_64);
    sub_1418ce0d0(a1);
    sub_1418ce1b0(a1); return;
}

void sub_1418ce030(uint32_t a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v9;
    void *v3, *v4, *v6;
    uint32_t v5, v7;
    uint8_t v8;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = a2 + v2;
        v4 = v3 + 24;
        v5 = *(uint32_u *)v4;
        if ((uint32_t)sub_1416f4bc0(v5) != 2) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1425606d0(v5) == 1);
        }
        v6 = v3 + 28;
        v7 = *(uint32_u *)v6;
        if ((uint32_t)sub_1416f4bc0(v7) != 2) {
            v8 = 0;
        } else {
            v9 = sub_1425606d0(v7);
            v8 = (uint32_t)v9 == 1;
        }
        if ((uint8_t)rbp != 0) {
            *(uint32_u *)v4 = 0x947bd169;
        }
        if (v8 != 0) {
            *(uint32_u *)v6 = 0x947bd169;
        }
        v2 = v2 + 72;
    } while ((v1 << 3) + (v1 << 6) != v2);
    return;
}

void sub_1418ce0d0(struct s_1418ce0d0_0 *a1)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v5, v7;
    void *v3;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = sub_1418b50a0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)));
    if ((uint8_t)sub_144340fa0((uint32_t)v1) != 0) {
        sub_1425605f0(a1->f0x4_32, a1->f0x8_64); return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(a1->f0x8_64 + 24);
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
    do {
        v5 = *(uint32_u *)(v3 + 8);
        v6 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v5);
        v7 = *(uint32_u *)(v3 + 12);
        v8 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v7);
        if ((uint8_t)v6 == 0) {
            sub_142560670(*(uint64_u *)(a1->f0x28_64 + 8), v3);
        }
        if ((uint8_t)v8 == 0) {
            sub_142560670(*(uint64_u *)(a1->f0x28_64 + 8), v3 + 4);
        }
        v3 = v3 + 72;
        v4 = v4 - 72;
    } while (v4 != 0);
    return;
}

void sub_1418ce1b0(struct s_1418ce1b0_0 *a1)
{
    uint32_t v1, v4, v8, v13, v19, v20, v23, v24, v33;
    uint64_t v2, v3, v6, v7, v9, v11, v12, v14, v15, v21, v22, v26, v28, v35, v37;
    uint8_t v5, v16, v17;
    void *v10, *v25, *v27, *v34, *v36, *v39;
    uint128_t v18;
    v256_t v29, v31, v32, v38, v40;
    struct s_1418ce1b0_33 *v30;
    uint64_t local_c0;
    uint8_t local_a0[45];
    uint8_t local_6c[41];

    v1 = a1->f0x4_32;
    if (v1 < 2) {
        return;
    }
    local_c0 = 0;
    v2 = 32;
    v3 = 0;
    v4 = v1;
    v5 = 0;
    v6 = 0;
    do {
        v7 = a1->f0x8_64 + v2;
        if (*(uint32_u *)(v7 + 16) != 0xb8a68946) goto continue_b8;
        v8 = *(uint32_u *)v7;
        v9 = sub_14108bde0(v8);
        v10 = (void *)(v7 + 4);
        v11 = sub_14108bde0(*(uint32_u *)v10);
        if ((uint8_t)v9 != 0) {
            if ((uint8_t)v11 == 0) goto continue_b8;
            v12 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v8);
            v13 = *(uint32_u *)v10;
            v6 = (uint32_t)v12;
            v14 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v13);
            v4 = a1->f0x4_32;
            v5 = v14;
            local_c0 = v6;
            if ((uint8_t)v12 != (uint8_t)v14) break;
        }
    continue_b8:
        v3 = v3 + 1;
        v2 = v2 + 72;
    } while (v3 < v4);
    if ((uint32_t)v3 >= v4) {
        return;
    }
    v15 = a1->f0x8_64 + (uint64_t)(uint32_t)v3 * 72;
    if (*(uint128_t *)&g_14abb6900 == *(uint128_u *)v15) {
        return;
    }
    if (*(uint32_u *)(v15 + 52) == 8) {
        return;
    }
    v16 = ((uint8_t)v6 ^ 1) & v5;
    if ((uint32_t)v3 == 0 && (v16 & 1) != 0) {
        return;
    }
    v17 = (uint8_t)v6 & (v5 ^ 1);
    if ((v17 & ((uint32_t)v3 == v4 - 1)) != 0) {
        return;
    }
    v18 = *(uint128_u *)v15;
    v19 = *(uint32_u *)(v15 + 16);
    *(v256_u *)&local_6c[9] = *(v256_u *)(v15 + 33);
    *(v256_u *)local_6c = *(v256_u *)(v15 + 24);
    sub_14255d9e0(a1, (uint32_t)v3);
    if ((v16 & 1) == 0) {
        if ((v17 & 1) == 0) {
            return;
        }
        v20 = a1->f0x4_32;
        if (v20 != a1->f0x0_32) {
            v21 = v20;
            v22 = a1->f0x8_64;
        } else {
            v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
            v22 = sub_144d9c140(8, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 6));
            v24 = a1->f0x4_32;
            v25 = (void *)a1->f0x8_64;
            if (v24 != 0) {
                v26 = 0;
                do {
                    v27 = (void *)(v22 + v26);
                    if (v27 != NULL) {
                        v28 = (uint64_t)v25 + 24 + v26;
                        *(uint128_u *)v27 = *(uint128_u *)(v28 - 24);
                        *(uint32_u *)(v27 + 16) = *(uint32_u *)(v28 - 8);
                        v29 = *(v256_u *)v28;
                        *(v256_u *)(v27 + 33) = *(v256_u *)(v28 + 9);
                        *(v256_u *)(v27 + 24) = v29;
                    }
                    v26 = v26 + 72;
                } while (((uint64_t)v24 << 3) + ((uint64_t)v24 << 6) != v26);
                v25 = (void *)a1->f0x8_64;
            }
            if (v25 != NULL) {
                sub_144d9c130(v25);
            }
            a1->f0x8_64 = v22;
            a1->f0x0_32 = v23;
            v21 = a1->f0x4_32;
        }
    } else {
        v22 = a1->f0x8_64;
        if (a1->f0x4_32 != 0) {
            v30 = (struct s_1418ce1b0_33 *)sub_145eb5140(a1, v22);
            v31 = *(v256_u *)local_6c;
            *(v256_u *)&local_a0[13] = *(v256_u *)&local_6c[9];
            *(v256_u *)&local_a0[4] = v31;
            *(uint128_u *)v30 = v18;
            v30->f0x10_32 = v19;
            v32 = *(v256_u *)local_a0;
            *(v256_u *)((void *)v30 + 33) = *(v256_u *)&local_a0[13];
            *(v256_u *)((void *)v30 + 20) = v32;
            return;
        }
        if (a1->f0x0_32 != 0) {
            v21 = 0;
        } else {
            v22 = sub_144d9c140(8, 72);
            v33 = a1->f0x4_32;
            v34 = (void *)a1->f0x8_64;
            if (v33 != 0) {
                v35 = 0;
                do {
                    v36 = (void *)(v22 + v35);
                    if (v36 != NULL) {
                        v37 = (uint64_t)v34 + 24 + v35;
                        *(uint128_u *)v36 = *(uint128_u *)(v37 - 24);
                        *(uint32_u *)(v36 + 16) = *(uint32_u *)(v37 - 8);
                        v38 = *(v256_u *)v37;
                        *(v256_u *)(v36 + 33) = *(v256_u *)(v37 + 9);
                        *(v256_u *)(v36 + 24) = v38;
                    }
                    v35 = v35 + 72;
                } while (((uint64_t)v33 << 3) + ((uint64_t)v33 << 6) != v35);
                v34 = (void *)a1->f0x8_64;
            }
            if (v34 != NULL) {
                sub_144d9c130(v34);
            }
            a1->f0x8_64 = v22;
            a1->f0x0_32 = 1;
            v21 = a1->f0x4_32;
        }
    }
    a1->f0x4_32 = v21 + 1;
    if (v22 != 0) {
        v39 = (void *)(v22 + (uint64_t)(uint32_t)v21 * 72);
        *(uint128_u *)v39 = v18;
        *(uint32_u *)(v39 + 16) = v19;
        v40 = *(v256_u *)&local_6c[9];
        *(v256_u *)(v39 + 24) = *(v256_u *)local_6c;
        *(v256_u *)(v39 + 33) = v40;
    }
    return;
}
