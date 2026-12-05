#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145103710.h"
#include "unsorted/1400053d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c63c80.h"
#include "unsorted/143146250.h"
#include "unsorted/145227760.h"
#include "unsorted/1452680b0.h"
#include "unsorted/1456ac290.h"
#include "unsorted/1456ac4d0.h"

void sub_145103710(struct s_145103710_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v9, v12, v15, v17, v19, v20, v21, v22, v25, v27, v28, v29, v32, v34;
    void *v3, *v18;
    uint64_t v7, v10, v13, v23, v26, v30, v33;
    struct s_145103710_32 *v8;
    int64_t v11;
    struct s_145103710_34 *v14, *v16;
    struct s_145103710_35 *v24;
    struct s_145103710_33 *v31;
    struct s_145103710_36 *v35;
    struct s_145103710_37 *v36;
    uint8_t local_178[16];
    uint8_t local_168[24];
    uint128_t local_148;

    v1 = a1->f0x494_8;
    if ((v1 & 0x40) != 0) {
        a1->f0x494_8 = v1 & 0xbf;
    }
    if ((a1->f0x496_8 & 0x10) != 0) {
        return;
    }
    v2 = a1->f0x4d0_32;
    v3 = (void *)a1->f0x4e0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v8 = v3 + (v7 + 16);
        do {
            sub_140246f10(v8->f0x8_64, a1);
            if (v5 == v4) {
                v9 = v4;
                goto continue_b15;
            }
            v9 = v5 + 1;
            for (;;) {
                if (v9 >= v4) {
                    if (v9 == v4) {
                        v9 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        continue_b15:
            v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v3);
            v8 = (struct s_145103710_32 *)(v10 + 16);
            v5 = v9;
        } while (v10 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    }
    *(ptr_u *)&local_168[16] = &local_148;
    *(uint64_u *)local_168 = 1;
    local_148 = u128(0x8080808080808080, 0x8080808080808080);
    if ((int32_t)a1->f0x744_32 > 0) {
        v11 = 0;
        for (;;) {
            sub_140a21470(*(uint64_u *)(a1->f0x748_64 + (v11 << 3)), a1, (void *)a1 + 1832, local_178);
            v11 = v11 + 1;
            if (v11 >= (int32_t)a1->f0x744_32) break;
        }
    }
    v12 = a1->f0x93c_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = NULL;
        v15 = v12;
        do {
            v16 = *(ptr_u *)(a1->f0x940_64 + (v13 << 3));
            if (v16 != NULL) {
                sub_14024bbb0(v16, a1, v16->f0x20_32);
                v15 = a1->f0x93c_32;
                v14 = (v16->f0x68_8 & 1) != 0 ? v16 : v14;
            }
            v13 = v13 + 1;
        } while (v13 < v15);
        v17 = a1->f0x4d0_32;
        v18 = (void *)a1->f0x4e0_64;
        if (v14 == NULL) {
            v19 = v17;
        } else {
            v20 = v17 << 4;
            a1->f0x480_32 = v14->f0x50_32;
            if (v20 == 0) {
                v21 = 0;
            } else {
                v21 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                    v22 = v21 + 1;
                    if (v20 == v22) {
                        v21 = v20;
                        break;
                    }
                    v21 = v22;
                }
            }
            v23 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4);
            if (v23 == (uint64_t)(v17 & 0xfffffff) * 272) goto L_b56;
            v24 = v18 + (v23 + 16);
            for (;;) {
                sub_140246db0(v24->f0x8_64, v14);
                if (v21 == v20) {
                    v25 = v20;
                    goto continue_b55;
                }
                v25 = v21 + 1;
                for (;;) {
                    if (v25 >= v20) {
                        if (v25 == v20) {
                            v25 = v20;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                    v25 = v25 + 1;
                }
            continue_b55:
                v26 = ((v25 & 0xf) << 4) + ((uint64_t)(v25 >> 4) * 272 + (uint64_t)v18);
                if (v26 == (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64) goto L_b56;
                v24 = (struct s_145103710_35 *)(v26 + 16);
                v21 = v25;
            }
        }
    } else {
        v19 = a1->f0x4d0_32;
        v18 = (void *)a1->f0x4e0_64;
    }
    v27 = v19 << 4;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
    if (v30 != (uint64_t)(v19 & 0xfffffff) * 272) {
        v31 = v18 + (v30 + 16);
        do {
            sub_140246db0(v31->f0x8_64, 0);
            if (v28 == v27) {
                v32 = v27;
                goto continue_b32;
            }
            v32 = v28 + 1;
            for (;;) {
                if (v32 >= v27) {
                    if (v32 == v27) {
                        v32 = v27;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) break;
                v32 = v32 + 1;
            }
        continue_b32:
            v33 = ((v32 & 0xf) << 4) + ((uint64_t)(v32 >> 4) * 272 + (uint64_t)v18);
            v31 = (struct s_145103710_33 *)(v33 + 16);
            v28 = v32;
        } while (v33 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    }
L_b56:
    a1->f0x496_8 = a1->f0x496_8 | 0x10;
    if ((a1->f0x82_8 & 8) == 0) {
        if (a1->f0x444_32 != 4) {
            sub_140c63ea0(a1, a1->f0x9a8_32);
        } else {
            v34 = a1->f0x48_32;
            a1->f0x48_32 = v34 | 0x20000006;
            if ((a1->f0x494_8 & 2) != 0) {
                a1->f0x48_32 = v34 | 0x30000006;
            }
        }
    }
    if ((uint8_t)sub_145228e20(a1->f0x8_64, a1->f0x48_32) == 0 || (a1->f0xb28_8 & 4) != 0) {
        sub_1452680b0(local_168);
        return;
    }
    v35 = (void *)a1 + 2848;
    sub_1456ac4d0(v35, a1);
    for (;;) {
        v36 = (struct s_145103710_37 *)v35->f0x0_64;
        if ((uint32_t)VCALL(v36, 1)(v36)   != 2) {
            v35 = (void *)v36 + 8;
        } else {
            break;
        }
    }
    if ((uint8_t)sub_1456ac290(v36->f0x24_32) == 0) {
        v36->f0x24_32 = 0;
    }
    sub_1452680b0(local_168);
    return;
}
