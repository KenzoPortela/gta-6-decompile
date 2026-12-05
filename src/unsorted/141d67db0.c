#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d67db0.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/1404ecfe0.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/140b18a70.h"
#include "unsorted/140c3e760.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/140f0c770.h"
#include "unsorted/141795010.h"
#include "unsorted/14196f750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

uint64_t sub_141d67db0(struct s_141d67db0_0 *a1, struct s_141d67db0_1 *a2)
{
    uint32_t v1, v4, v8, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v33, v35, v37,
        v39, v45;
    uint64_t v2, v5, v10, v15, v18;
    int32_t v3, v9, v16, v41;
    void *v6, *v7, *v11, *v43, *v46;
    struct s_141d67db0_32 *v12;
    uint16_t v13;
    struct s_141d67db0_33 *v17;
    bool v30, v32, v34, v36, v38, v40;
    int64_t v42, v44;

    v1 = *(uint32_u *)&g_1498f6ac8;
    v2 = sub_14074bdc0(a1->f0x8_8, a2);
    if ((int32_t)v2 >= 240) {
        if ((uint32_t)v2 != 240) {
            return v2;
        }
        v3 = a1->f0xd0_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = a2->f0x10_32;
        v5 = 16;
        for (;;) {
            v6 = (void *)a1 + v5;
            if (*(uint32_u *)v6 == v4) break;
            v2 = v5 + 24;
            if (v5 - (((int64_t)v3 << 3) + ((int64_t)v3 << 4)) == -8) {
                return v2;
            }
            v5 = v2;
        }
        v7 = v6 + 16;
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            *(uint32_u *)v7 = v8 - 1;
            if (v8 != 1) {
                return v5;
            }
        }
        *(uint32_u *)(v6 + 12) = v1;
        return sub_141d680d0(a1);
    }
    if ((uint32_t)v2 != 239) {
        if ((uint32_t)v2 == 73) {
            return sub_141d680d0(a1);
        }
        if ((uint32_t)v2 != 152) {
            return v2;
        }
        v9 = a1->f0xd0_32;
        if (v9 == 0) {
            return v9;
        }
        v2 = ((int64_t)v9 << 3) + ((int64_t)v9 << 4);
        v10 = 0;
        do {
            v11 = (void *)a1 + v10;
            if (*(uint32_u *)(v11 + 28) == 0) {
                *(uint8_t *)(v11 + 36) = 1;
            }
            v10 = v10 + 24;
        } while (v2 != v10);
    } else {
        v12 = (struct s_141d67db0_32 *)sub_140203e00();
        v13 = v12->f0x2b8_16;
        v14 = a2->f0x10_32;
        if (v13 != 0) {
            v2 = v12->f0x2b0_64;
            v15 = 0;
            do {
                if (*(uint32_u *)(v2 + v15) == v14) {
                    return v2;
                }
                v15 = v15 + 4;
            } while ((uint32_t)v13 << 2 != v15);
        }
        v16 = a1->f0xd0_32;
        v17 = (void *)a1 + 16;
        if (v16 != 0) {
            v2 = (uint64_t)v17;
            v18 = ((int64_t)v16 << 3) + ((int64_t)v16 << 4);
            do {
                if (*(uint32_u *)v2 != v14) goto continue_141d67ea1;
                v19 = *(uint32_u *)(v2 + 12);
                v20 = *(uint32_u *)(v2 + 16);
                if (v19 == 0 || v1 - v19 < 0x3a99 || v20 != 0) {
                    v21 = v20;
                } else {
                    *(uint32_u *)(v2 + 8) = v1;
                    *(uint8_t *)(v2 + 20) = 0;
                    v21 = 0;
                }
                *(uint32_u *)(v2 + 12) = 0;
                *(uint32_u *)(v2 + 16) = v21 + 1;
                return v2;
            continue_141d67ea1:
                v2 = v2 + 24;
                v18 = v18 - 24;
            } while (v18 != 0);
        }
        v2 = sub_140203e00();
        v22 = *(uint32_u *)(v2 + 976);
        if (v22 == 0) {
            return v2;
        }
        v23 = a2->f0x14_32;
        v2 = *(uint64_u *)(*(uint64_u *)(v2 + 968) + ((uint64_t)(v23 % v22) << 3));
        for (;;) {
            if (v2 == 0) break;
            if (v23 != *(uint32_u *)v2) goto continue_141d67eda;
            v24 = a1->f0xd0_32;
            if (v24 == 8) {
                v25 = a1->f0x1c_32;
                v26 = a1->f0x20_32 != 0 ? v1 : (v25 >= v1 ? v1 : v25);
                if (a1->f0x38_32 != 0) {
                    v27 = v26;
                    v28 = 0;
                } else {
                    v29 = a1->f0x34_32;
                    v30 = v29 < v26;
                    v27 = v30 ? v29 : v26;
                    v28 = v30;
                }
                if (a1->f0x50_32 == 0) {
                    v31 = a1->f0x4c_32;
                    v32 = v31 < v27;
                    v27 = v32 ? v31 : v27;
                    v28 = v32 ? 2 : v28;
                }
                if (a1->f0x68_32 == 0) {
                    v33 = a1->f0x64_32;
                    v34 = v33 < v27;
                    v27 = v34 ? v33 : v27;
                    v28 = v34 ? 3 : v28;
                }
                if (a1->f0x80_32 == 0) {
                    v35 = a1->f0x7c_32;
                    v36 = v35 < v27;
                    v27 = v36 ? v35 : v27;
                    v28 = v36 ? 4 : v28;
                }
                if (a1->f0x98_32 == 0) {
                    v37 = a1->f0x94_32;
                    v38 = v37 < v27;
                    v27 = v38 ? v37 : v27;
                    v28 = v38 ? 5 : v28;
                }
                if (a1->f0xb0_32 == 0) {
                    v39 = a1->f0xac_32;
                    v40 = v39 < v27;
                    v27 = v40 ? v39 : v27;
                    v28 = v40 ? 6 : v28;
                }
                v41 = a1->f0xc8_32 != 0 ? v28 : (a1->f0xc4_32 < v27 ? 7 : v28);
                if (v41 > 6) {
                    v42 = 7;
                } else {
                    v43 = (void *)a1 + (uint64_t)(uint32_t)v41 * 24 + 40;
                    v44 = (uint32_t)v41;
                    do {
                        v44 = v44 + 1;
                        *(uint64_u *)(v43 - 8) = *(uint64_u *)(v43 + 16);
                        *(uint128_u *)(v43 - 24) = *(uint128_u *)v43;
                        v42 = (int64_t)(int32_t)a1->f0xd0_32 - 1;
                        v43 = v43 + 24;
                    } while (v44 < v42);
                }
                a1->f0xd0_32 = v42;
            } else {
                v42 = v24;
            }
            v45 = *(uint32_u *)(v2 + 4);
            a1->f0xd0_32 = v42 + 1;
            v46 = (void *)v17 + (int64_t)(int32_t)v42 * 24;
            *(uint32_u *)v46 = v14;
            *(uint32_u *)(v46 + 4) = v45;
            *(uint32_u *)(v46 + 8) = v1;
            *(uint64_u *)(v46 + 12) = 0x100000000;
            *(uint8_t *)(v46 + 20) = 0;
            v2 = v45;
            break;
        continue_141d67eda:
            v2 = *(uint64_u *)(v2 + 8);
        }
    }
    return v2;
}

uint64_t sub_141d680d0(struct s_141d680d0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4, v7, v8, v10, v11, v13;
    struct s_141d680d0_32 *v3;
    struct s_1401807d0_0 *v5;
    bool v6;
    struct s_141d680d0_33 *v9;
    struct s_141d680d0_34 *v12;
    uint8_t v14;
    uint64_t v15, v16;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint8_t local_4c[12];

    v1 = a1->f0xd0_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_1498f6ac8;
    local_70 = (uint64_t)a1 + 216;
    v3 = (void *)a1 + 16;
    do {
        v4 = v3->f0x8_32;
        if (v4 == 0) {
            v5 = (struct s_1401807d0_0 *)(uint64_t)v4;
            goto continue_b3;
        }
        v6 = v2 < v4;
        if (v2 - v4 <= 0x4e1f && !v6 && v3->f0x14_8 == 0) {
            v5 = (struct s_1401807d0_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)v6);
            goto continue_b3;
        }
        v3->f0x8_32 = 0;
        v3->f0x14_8 = 0;
        sub_1401807d0(local_4c, 0xd283bea7, v3->f0x0_32, 0xd609028b);
        v5 = (struct s_1401807d0_0 *)sub_140b18a70(local_4c);
        if ((uint8_t)(uint64_t)v5 == 0) goto continue_b3;
        sub_141795010(local_4c, 1);
        v7 = a1->f0xe0_32;
        v8 = v3->f0x4_32;
        if (v7 != 0) {
            v9 = *(ptr_u *)(*(uint64_u *)local_70 + ((uint64_t)(v8 % v7) << 3));
            for (;;) {
                if (v9 == NULL) break;
                if (v8 != v9->f0x0_32) goto continue_141d682e7;
                v5 = (struct s_1401807d0_0 *)sub_1401807d0(local_58, 0x875b5e28, v8, 0xd609028b);
                v10 = v9->f0x4_32;
                if (v10 == v3->f0x0_32) {
                    v11 = v10;
                    v12 = (void *)v9 + 4;
                    v13 = v9->f0x8_32 + 1;
                    goto L_b17;
                }
                local_74 = v2;
                sub_1401807d0(local_64, 0xd283bea7, v10, 0xd609028b);
                v13 = v9->f0x8_32;
                v14 = 0;
                v11 = v10;
                v12 = (void *)v9 + 4;
                goto L_b15;
            continue_141d682e7:
                v9 = (struct s_141d680d0_33 *)v9->f0x10_64;
            }
        }
        sub_1401807d0(local_58, 0x875b5e28, v8, 0xd609028b);
        v15 = sub_140c3e760(local_58);
        v11 = v15;
        if ((uint32_t)v15 == v3->f0x0_32) {
            v13 = (uint32_t)sub_140c3e760(local_4c);
            v5 = (struct s_1401807d0_0 *)sub_141d68340(local_70, (void *)v3 + 4);
            v12 = (void *)v5 + 4;
            goto L_b17;
        }
        sub_1401807d0(local_64, 0xd283bea7, (uint32_t)v15, 0xd609028b);
        v14 = 1;
        local_74 = v2;
        if ((uint32_t)v15 != 0) {
            v13 = (uint32_t)sub_140c3e760(local_64);
            v12 = NULL;
        } else {
            v13 = 0;
            v11 = 0;
            v12 = NULL;
        }
    L_b15:
        v5 = (struct s_1401807d0_0 *)sub_140c3e760(local_4c);
        if ((uint32_t)(uint64_t)v5 > v13) {
            v16 = sub_141d68310(local_58, v3->f0x0_32);
            v11 = v3->f0x0_32;
            v13 = (uint32_t)(uint64_t)v5;
            v5 = (struct s_1401807d0_0 *)v16;
        }
        v2 = local_74;
        if (v14 != 0) {
            v5 = (struct s_1401807d0_0 *)sub_141d68340(local_70, (void *)v3 + 4);
            v12 = (void *)v5 + 4;
        }
    L_b17:
        v12->f0x0_32 = v11;
        v12->f0x4_32 = v13;
    continue_b3:
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != (uint64_t)a1 + (int64_t)v1 * 24 + 16);
    return (uint64_t)v5;
}

uint64_t sub_141d68310(struct s_140b18a90_1 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140b18a70(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14196f750(a1, a2);
}

void *sub_141d68340(struct s_141d68340_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v18;
    struct s_141d68340_32 *v12, *v13;
    struct s_141d68340_33 *v20;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_141d68340_32 *)v12->f0x10_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = v7 + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_141d68340_33 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_32 = v16;
        v20->f0x4_64 = 0;
        v20->f0x10_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return *(ptr_u *)(a1->f0x0_64 + v17);
}
