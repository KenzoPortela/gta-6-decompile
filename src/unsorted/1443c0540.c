#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c0540.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007210.h"
#include "unsorted/14006d070.h"
#include "unsorted/140748680.h"
#include "unsorted/140b268c0.h"
#include "unsorted/141091720.h"
#include "unsorted/1412e6d20.h"
#include "unsorted/143d6a8d0.h"
#include "unsorted/143d6a920.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451edd10.h"

void sub_1443c0540(uint64_t a1, struct s_1443c0540_1 *a2, void *a3)
{
    uint32_t v1, v6;
    struct s_1443c0540_32 *v2;
    uint64_t v3, v7;
    struct s_143d6a8d0_0 *v4;
    void *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (((a2 == NULL) | (a1 == 0)) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1443c0540_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1450e1d80((void *)v2 + 64, a1);
    if ((uint32_t)v3 == -1) {
        return;
    }
    if ((uint8_t)sub_1451edeb0(v2->f0x8_64, (uint32_t)v3) == 0) {
        return;
    }
    v4 = (struct s_143d6a8d0_0 *)sub_14518cf10(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_143d6a8d0(v4) != 0) {
            local_38 = 0;
            local_48 = *(uint128_t *)a3;
            sub_1443c0670(a2, 0, 0, 0, 1, &local_48, 0, &local_38, 0);
            v5 = (void *)sub_140749860(a2->f0x9c_32, (uint32_t)v3, 0);
            if (v5 != NULL) {
                v6 = *(uint32_u *)(VCALL(v5, 26)(v5)   + 32);
                v7 = sub_140749930((void *)v4 + 24, (uint32_t)v3, v6);
                local_58 = *(uint128_t *)a3;
                sub_1443c0920(a2, (uint32_t)v3, (uint32_t)v7, &local_58);
            }
        }
    }
    return;
}

uint64_t sub_1443c0670(struct s_1443c0670_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint8_t a9)
{
    void *v1, *v4;
    uint8_t v2, v3, v5;
    struct s_140b26c20_0 *v6;
    uint64_t v7, v11, v14, v17, v20, v23, v26;
    struct s_1443c0670_32 *v8;
    int32_t v9;
    int64_t v10, v13, v16, v19, v22, v25;
    struct s_1443c0670_42 *v12;
    struct s_1443c0670_41 *v15;
    struct s_1443c0670_38 *v18;
    struct s_1443c0670_37 *v21;
    struct s_1443c0670_39 *v24;
    struct s_1443c0670_35 *v27;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a7;
    v4 = (void *)a8;
    v5 = a9;
    v6 = (struct s_140b26c20_0 *)sub_14518cf10(a1->f0x9c_32);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = sub_143d6a8d0(v6);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v8 = (struct s_1443c0670_32 *)sub_140b26c20(v6);
    if (v8 == NULL) {
        v6 = (struct s_140b26c20_0 *)sub_143d6a920(v6);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
        VCALL(v6, 17)(v6, 1);
        v9 = *(uint32_u *)((void *)v6 + 120);
        if (v9 < 1) {
            return (uint32_t)v9;
        }
        if (a2 == 0) {
            if (v3 == 0) {
                if (v2 == 0) {
                    v10 = 0;
                    v11 = (uint32_t)v9;
                    for (;;) {
                        v12 = *(ptr_u *)((void *)v6 + (v10 << 3) + 64);
                        if (v12 != NULL) {
                            v12->f0x8_8 = v12->f0x8_8 | 3;
                            v11 = *(uint32_u *)((void *)v6 + 120);
                        }
                        v10 = v10 + 1;
                        if (v10 >= (int32_t)v11) {
                            return v11;
                        }
                    }
                } else {
                    v13 = 0;
                    v14 = (uint32_t)v9;
                }
                do {
                    v15 = *(ptr_u *)((void *)v6 + (v13 << 3) + 64);
                    if (v15 != NULL) {
                        v15->f0x8_8 = v15->f0x8_8 | 3;
                        *(uint128_t *)((void *)v15 + 352) = *(uint128_t *)v1;
                        v14 = *(uint32_u *)((void *)v6 + 120);
                    }
                    v13 = v13 + 1;
                } while (v13 < (int32_t)v14);
                v6 = (struct s_140b26c20_0 *)v14;
            } else if (v2 == 0) {
                v16 = 0;
                v17 = (uint32_t)v9;
                do {
                    v18 = *(ptr_u *)((void *)v6 + (v16 << 3) + 64);
                    if (v18 != NULL) {
                        v18->f0x8_8 = v18->f0x8_8 | 3;
                        *(uint128_t *)((void *)v18 + 384) = *(uint128_t *)v4;
                        v17 = *(uint32_u *)((void *)v6 + 120);
                    }
                    v16 = v16 + 1;
                } while (v16 < (int32_t)v17);
                v6 = (struct s_140b26c20_0 *)v17;
            } else {
                v19 = 0;
                v20 = (uint32_t)v9;
                do {
                    v21 = *(ptr_u *)((void *)v6 + (v19 << 3) + 64);
                    if (v21 != NULL) {
                        v21->f0x8_8 = v21->f0x8_8 | 3;
                        *(uint128_t *)((void *)v21 + 352) = *(uint128_t *)v1;
                        *(uint128_t *)((void *)v21 + 384) = *(uint128_t *)v4;
                        v20 = *(uint32_u *)((void *)v6 + 120);
                    }
                    v19 = v19 + 1;
                } while (v19 < (int32_t)v20);
                v6 = (struct s_140b26c20_0 *)v20;
            }
        } else if (v3 == 0) {
            v22 = 0;
            v23 = (uint32_t)v9;
            do {
                v24 = *(ptr_u *)((void *)v6 + (v22 << 3) + 64);
                if (v24 == NULL) goto continue_b35;
                v24->f0x8_8 = v24->f0x8_8 | 3;
                if (v2 != 0) {
                    *(uint128_t *)((void *)v24 + 352) = *(uint128_t *)v1;
                }
                sub_140b26d30(*(uint32_u *)(v24->f0x10_64 + 156), a3);
                v24->f0xe5_8 = a4;
                v24->f0xe6_8 = v5;
                v23 = *(uint32_u *)((void *)v6 + 120);
            continue_b35:
                v22 = v22 + 1;
            } while (v22 < (int32_t)v23);
            v6 = (struct s_140b26c20_0 *)v23;
        } else {
            v25 = 0;
            v26 = (uint32_t)v9;
            do {
                v27 = *(ptr_u *)((void *)v6 + (v25 << 3) + 64);
                if (v27 == NULL) goto continue_b18;
                v27->f0x8_8 = v27->f0x8_8 | 3;
                if (v2 != 0) {
                    *(uint128_t *)((void *)v27 + 352) = *(uint128_t *)v1;
                }
                sub_140b26d30(*(uint32_u *)(v27->f0x10_64 + 156), a3);
                v27->f0xe5_8 = a4;
                v27->f0xe6_8 = v5;
                *(uint128_t *)((void *)v27 + 384) = *(uint128_t *)v4;
                v26 = *(uint32_u *)((void *)v6 + 120);
            continue_b18:
                v25 = v25 + 1;
            } while (v25 < (int32_t)v26);
            v6 = (struct s_140b26c20_0 *)v26;
        }
    } else {
        v8->f0x8_8 = v8->f0x8_8 | 3;
        if (v2 != 0) {
            *(uint128_t *)((void *)v8 + 352) = *(uint128_t *)v1;
        }
        if (a2 != 0) {
            sub_140b26d30(*(uint32_u *)(v8->f0x10_64 + 156), a3);
            v8->f0xe5_8 = a4;
            v8->f0xe6_8 = v5;
        }
        if (v3 == 0) {
            v6 = (struct s_140b26c20_0 *)v8;
        } else {
            *(uint128_t *)((void *)v8 + 384) = *(uint128_t *)v4;
            v6 = (struct s_140b26c20_0 *)v8;
        }
    }
    return (uint64_t)v6;
}

void sub_1443c0920(struct s_141091720_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    int32_t v1;
    uint64_t v2;
    struct s_1443c0920_32 *v3;
    uint8_t local_98[32];
    uint128_t local_78;
    uint8_t local_68[60];

    *(uint32_u *)&local_68[56] = 0;
    sub_141091720(a1, a3, a2, local_68);
    v1 = *(uint32_u *)&local_68[56];
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(local_98 + v2 + 48);
        if (v3 == NULL) goto continue_b7;
        if ((uint8_t)VCALL(v3, 18)(v3)   == 0) {
            VCALL(v3, 17)(v3, 1);
        }
        local_78 = *(uint128_t *)a4;
        sub_1412e6d20(v3, &local_78, 0, 0);
        if ((uint8_t)VCALL(v3, 23)(v3)   != 0) {
            v3->f0x142_8 = 1;
        }
    continue_b7:
        v2 = v2 + 8;
    } while ((uint64_t)((int64_t)v1 << 3) != v2);
    return;
}
