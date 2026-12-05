#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4bf80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/1400fb230.h"
#include "unsorted/140100770.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1404e2e40.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140519130.h"
#include "unsorted/140df9f30.h"
#include "unsorted/14194d380.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/141a4c6c0.h"
#include "unsorted/141a4c750.h"
#include "unsorted/141aeeb20.h"
#include "unsorted/142ee30b0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f97310.h"
#include "unsorted/144fd5ee0.h"
#include "unsorted/1454164a0.h"
#include "unsorted/1455db8cc.h"

void sub_141a4bf80(struct s_141a4bf80_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        sub_141a4bfb0(v1, (void *)a1 + 6332);
    }
    a1->f0x18bc_8 = 0;
    return;
}

uint64_t sub_141a4bfb0(struct s_141a4bfb0_0 *a1, void *a2)
{
    uint32_t v1, v6, v7, v10, v21;
    struct s_141a4bfb0_33 *v2;
    uint64_t v3, v4, v12, v19, v26, v28, v32, v38, v40, v41, v42, v46, v47;
    struct s_141a4bfb0_34 *v5;
    struct s_141a4bfb0_43 *v8;
    struct s_141a4c750_2 *v9;
    void *v11, *v17, *v18, *v20, *v25, *v27, *v31, *v33, *v36, *v37, *v44, *v45;
    uint8_t v13, v39;
    struct s_141a4bfb0_39 *v14;
    struct s_141a4bfb0_35 *v15, *v23, *v29, *v34;
    struct s_141a4bfb0_40 *v16;
    struct s_1454164a0_2 *v22;
    struct s_141a4bfb0_45 *v24;
    struct s_141a4bfb0_44 *v30;
    struct s_141a4bfb0_36 *v35;
    struct s_141a4bfb0_37 *v43;
    uint64_t local_348;
    uint32_t local_340;
    uint32_t local_33c;
    uint128_t local_338;
    uint32_t local_31c;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint8_t local_2d8[31];
    uint8_t local_2b9[89];
    uint8_t local_238[31];
    uint8_t local_219[89];
    uint8_t local_198[31];
    uint8_t local_179[89];
    uint8_t local_f8[31];
    uint8_t local_d9[89];

    v1 = a1->f0x9c_32;
    local_348 = (uint64_t)a2;
    v2 = (struct s_141a4bfb0_33 *)sub_141a4c6c0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141a4bfb0_33 *)sub_1404dd470(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_141a4c650(v1);
    v4 = sub_141a4c5d0(v2);
    v5 = (struct s_141a4bfb0_34 *)sub_144ef6280(a1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x13c_32;
        local_33c = v7;
        if (v7 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_340 = 0xffffffff;
                if (v8->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                local_340 = 0xffffffff;
            }
            local_31c = 1;
            v9 = (struct s_141a4c750_2 *)sub_141aeeb20((void *)v2 + 400, &local_33c, &local_31c, &local_340);
            if (v9 == NULL) {
                v6 = v7;
            } else {
                v10 = v5->f0x140_32;
                v11 = (void *)local_348;
                local_2f8 = 0;
                v12 = sub_141a4c750(a1, v2, v9, v11, &local_2f8, v10, 1);
                v13 = ((uint8_t)v12 ^ 1) | (uint8_t)v3;
                if (v13 != 1) {
                    return (v12 & 0xffffffffffffff00) | v13;
                }
                v6 = v7;
            }
        } else {
            v6 = 0;
        }
    }
    if ((uint8_t)sub_141a4c5e0(a1->f0x9c_32) == 0) {
        v14 = (struct s_141a4bfb0_39 *)sub_14194d380((void *)v2 + 400);
        if (v14->f0x0_64 != 0) {
            if (v14->f0x8_64 != 0) {
                v15 = (struct s_141a4bfb0_35 *)v2->f0x10_64;
                v16 = (struct s_141a4bfb0_40 *)sub_140dfa9a0(v15->f0x60_32, v15->f0x68_64, v14);
                if (v16 != NULL) {
                    v17 = (void *)v16->f0x38_64;
                    v18 = (void *)(v17 != NULL ? (uint64_t)v17 + 8 : (uint64_t)&g_14671a1d0);
                    if (*(uint32_u *)v18 != v6) {
                        if ((uint8_t)v4 == 0) {
                            v19 = VCALL(v2, 1)(v2, v18);
                            if ((uint8_t)sub_1404e2e40(v16, (uint32_t)v19) != 0) goto L_b6;
                        }
                        v20 = (void *)local_348;
                        local_308 = 0;
                        sub_141a4c750(a1, v2, v16, v20, &local_308, 0, 1);
                    }
                }
            }
        }
    } else {
        v21 = v2->f0x3ec_32;
        if (v21 != 0) {
            v22 = (struct s_1454164a0_2 *)((uint64_t)v21 * 24 + v2->f0x3f0_64);
            if ((uint8_t)v4 == 0) {
                if ((uint8_t)v3 == 0) {
                    for (;;) {
                        v23 = (struct s_141a4bfb0_35 *)v2->f0x10_64;
                        v22 = (void *)v22 - 24;
                        v24 = (struct s_141a4bfb0_45 *)sub_140dfa9a0(v23->f0x60_32, v23->f0x68_64, v22);
                        if (v24 != NULL) {
                            v25 = (void *)v24->f0x38_64;
                            if (*(uint32_u *)(v25 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v25 + 8) != v6) {
                                v26 = VCALL(v2, 1)(v2);
                                if ((uint8_t)sub_1404e2e40(v24, (uint32_t)v26) == 0) {
                                    v27 = (void *)local_348;
                                    local_338 = 0;
                                    v28 = sub_141a4c750(a1, v2, v24, v27, &local_338, 0, 1);
                                    if ((uint8_t)v28 != 0) {
                                        return v28;
                                    }
                                }
                            }
                        }
                        if ((uint64_t)v22 == v2->f0x3f0_64) break;
                    }
                } else {
                    for (;;) {
                        v29 = (struct s_141a4bfb0_35 *)v2->f0x10_64;
                        v22 = (void *)v22 - 24;
                        v30 = (struct s_141a4bfb0_44 *)sub_140dfa9a0(v29->f0x60_32, v29->f0x68_64, v22);
                        if (v30 != NULL) {
                            v31 = (void *)v30->f0x38_64;
                            if (*(uint32_u *)(v31 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v31 + 8) != v6) {
                                v32 = VCALL(v2, 1)(v2);
                                if ((uint8_t)sub_1404e2e40(v30, (uint32_t)v32) == 0) {
                                    v33 = (void *)local_348;
                                    local_338 = 0;
                                    sub_141a4c750(a1, v2, v30, v33, &local_338, 0, 1);
                                }
                            }
                        }
                        if ((uint64_t)v22 == v2->f0x3f0_64) break;
                    }
                }
            } else {
                for (;;) {
                    v34 = (struct s_141a4bfb0_35 *)v2->f0x10_64;
                    v22 = (void *)v22 - 24;
                    v35 = (struct s_141a4bfb0_36 *)sub_140dfa9a0(v34->f0x60_32, v34->f0x68_64, v22);
                    if (v35 != NULL && (v36 = v35->f0x38_64, *(uint32_u *)(v36 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v36 + 8) != v6)) {
                        v37 = (void *)local_348;
                        local_338 = 0;
                        v38 = sub_141a4c750(a1, v2, v35, v37, &local_338, 0, 1);
                        v39 = ((uint8_t)v38 ^ 1) | (uint8_t)v3;
                        if (v39 != 1) {
                            return (v38 & 0xffffffffffffff00) | v39;
                        }
                    }
                    if ((uint64_t)v22 == v2->f0x3f0_64) break;
                }
            }
        }
    }
L_b6:
    if ((uint8_t)v3 == 0) {
        v40 = sub_141a4c5f0(a1->f0x9c_32);
        if ((uint8_t)v40 == 0) {
            return v40;
        }
    }
    sub_1419e0ef0(local_2e8);
    sub_144f97310(local_2d8, v2, local_2e8, 0);
    sub_1400fb230(local_2d8, local_238);
    v41 = *(uint64_u *)&local_2b9[81];
    if (v41 != 0) {
        ((fn_t)v41)((uint64_t)local_2b9 & 0xfffffffffffffff0);
    }
    if ((uint8_t)v4 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ee30b0(local_238, local_f8, (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 1);
        v42 = *(uint64_u *)&local_d9[81];
        if (v42 != 0) {
            ((fn_t)v42)((uint64_t)local_d9 & 0xfffffffffffffff0);
        }
    }
    sub_1400fb180(local_238, local_2d8);
    sub_1400fb0d0(local_238, local_198);
    for (;;) {
        if ((uint8_t)sub_144f97150(local_2d8, local_198) == 0) break;
        v43 = (struct s_141a4bfb0_37 *)sub_144f97140(local_2d8);
        v44 = (void *)v43->f0x38_64;
        if (*(uint32_u *)(v44 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v44 + 8) != v6) {
            v45 = (void *)local_348;
            local_318 = 0;
            if ((((uint8_t)sub_141a4c750(a1, v2, v43, v45, &local_318, 0, 1) ^ 1) | (uint8_t)v3) != 1) break;
        }
        sub_144f97160(local_2d8);
    }
    v46 = *(uint64_u *)&local_179[81];
    if (v46 != 0) {
        ((fn_t)v46)((uint64_t)local_179 & 0xfffffffffffffff0);
    }
    v47 = *(uint64_u *)&local_2b9[81];
    if (v47 != 0) {
        ((fn_t)v47)((uint64_t)local_2b9 & 0xfffffffffffffff0);
    }
    v2 = *(ptr_u *)&local_219[81];
    if (v2 != NULL) {
        v2 = (struct s_141a4bfb0_33 *)((fn_t)v2)((uint64_t)local_219 & 0xfffffffffffffff0);
    }
    return (uint64_t)v2;
}

int8_t sub_141a4c5d0(struct s_144fd5ee0_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144fd5ee0(a1) ^ 1;
    return v1;
}

int8_t sub_141a4c5e0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e238f0(a1) ^ 1;
    return v1;
}

int8_t sub_141a4c5f0(uint32_t a1)
{
    struct s_141a4c5f0_32 *v1;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        v1 = (struct s_141a4c5f0_32 *)sub_141a4c620(a1);
        if (v1 != NULL) {
            return v1->f0x20_8;
        }
    }
    return 0;
}

void *sub_141a4c620(uint32_t a1)
{
    struct s_141a4c620_32 *v1;
    void *v2;

    v1 = (struct s_141a4c620_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x20_64 + 3288);
    }
    return v2;
}

int32_t sub_141a4c650(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v1 + 72) & 0x40) != 0 || (*(uint8_t *)(v1 + 212) & 0x40) != 0) {
        if ((uint8_t)sub_144e3fa30(a1) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    if ((*(uint8_t *)(v1 + 113) & 4) != 0 || (*(uint8_t *)(v1 + 253) & 4) != 0) {
        if ((uint8_t)sub_144db7b40(a1) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
