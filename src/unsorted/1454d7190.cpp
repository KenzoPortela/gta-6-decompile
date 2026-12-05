#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d7190.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140502de0.h"
#include "unsorted/1406ac220.h"
#include "unsorted/140bb6ed0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140f3c900.h"
#include "unsorted/1417f70e0.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/142a55fe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1459fe5d0.h"
#include "unsorted/145ea94e0.h"
#include "unsorted/14042cc40.h"

void sub_1454d7190(struct s_1454d7190_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v4, v5, v6, v9, v17, v21, v22, v23, v25, v26, v28, v37, v40;
    void *v3, *v18, *v34, *v36, *v41;
    uint64_t v7, v10, v12, v14, v19, v20, v24, v27, v30, v38, v43;
    struct s_1454d7190_32 *v8;
    struct s_1454d7190_33 *v11;
    uint8_t v13, v16, v29, v32;
    struct s_140f3cd40_0 *v15;
    struct s_1454d7190_35 *v31;
    struct s_1454d7190_36 *v33;
    struct s_1417f70e0_0 *v35;
    struct s_1454d7190_34 *v39;
    struct s_140c1bb10_0 *v42;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 160));
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 400) {
        sub_144d9dab0(v1); return;
    }
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_70 = 0;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_78 = 0;
    local_98 = (uint64_t)v1;
    local_b0 = (uint64_t)a1;
    v8 = ((struct s_1402ad380_34 *)(((char *)(v3)) + (v7 + 16)));
    do {
        v9 = v8->f0xc_32;
        if (v9 != 0) {
            local_60 = v8->f0x10_64;
            local_80 = (uint64_t)v9 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(local_60 + v10)));
                if (v11 == NULL) {
                    v12 = local_80;
                    a1 = (struct s_1454d7190_0 *)local_b0;
                    v1 = (struct s_140004b40_0 *)local_98;
                } else {
                    v13 = v11->f0xc7c_8;
                    v14 = v11->f0xc0_64;
                    v15 = (struct s_140f3cd40_0 *)local_b0;
                    local_68 = (uint64_t)v11;
                    v16 = v13 & 8;
                    sub_140f3cc60(v15, v11);
                    if ((!((v14 >> 56) & 1) | (v16 >> 3)) == 0) {
                        v17 = *(uint64_u *)local_88;
                        if (v17 != *(uint32_u *)local_70) {
                            v18 = (void *)local_90;
                            v12 = local_80;
                            a1 = (struct s_1454d7190_0 *)local_b0;
                            v1 = (struct s_140004b40_0 *)local_98;
                        } else {
                            v19 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                            *(uint64_u *)local_70 = v19;
                            v18 = (void *)sub_144d9c140(8, v19 << 3);
                            a1 = (struct s_1454d7190_0 *)local_b0;
                            v12 = local_80;
                            v1 = (struct s_140004b40_0 *)local_98;
                            if (v17 != 0) {
                                memcpy(v18, ((void *)(local_90)), (uint64_t)*(uint32_u *)local_88 << 3);
                            }
                            v20 = local_90;
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                        }
                        v21 = *(uint64_u *)local_88;
                        *(uint64_u *)local_88 = v21 + 1;
                        local_90 = (uint64_t)v18;
                        v22 = v21;
                    } else {
                        if (((v16 == 0) | (uint8_t)((uint32_t)(v14 >> 56) & 1)) != 0) {
                            v12 = local_80;
                            a1 = (struct s_1454d7190_0 *)local_b0;
                            v1 = (struct s_140004b40_0 *)local_98;
                            goto continue_b14;
                        }
                        if (*(uint32_u *)local_a0 != (uint32_t)local_78) {
                            v18 = (void *)local_a8;
                        } else {
                            v23 = *(uint64_u *)local_a0;
                            v24 = (v23 > 1 ? v23 >> 1 : 1) + v23;
                            local_78 = v24;
                            v18 = (void *)sub_144d9c140(8, v24 << 3);
                            if (v23 != 0) {
                                memcpy(v18, ((void *)(local_a8)), (uint64_t)*(uint32_u *)local_a0 << 3);
                            }
                            if (local_a8 != 0) {
                                sub_144d9c130(local_a8);
                            }
                        }
                        v25 = *(uint64_u *)local_a0;
                        *(uint64_u *)local_a0 = v25 + 1;
                        local_a8 = (uint64_t)v18;
                        v22 = v25;
                        v12 = local_80;
                        a1 = (struct s_1454d7190_0 *)local_b0;
                        v1 = (struct s_140004b40_0 *)local_98;
                    }
                    *(uint64_u *)(((char *)(v18)) + ((uint64_t)v22 << 3)) = local_68;
                }
            continue_b14:
                v10 = v10 + 8;
            } while (v12 != v10);
        }
        if (v5 == v4) {
            v26 = v4;
            goto continue_b22;
        }
        v26 = v5 + 1;
        for (;;) {
            if (v26 >= v4) {
                if (v26 == v4) {
                    v26 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
            v26 = v26 + 1;
        }
    continue_b22:
        v27 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v26 & 0xf) * 24;
        v8 = (struct s_1454d7190_32 *)(v27 + 16);
        v5 = v26;
    } while (v27 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    v28 = *(uint64_u *)local_a0;
    if (v28 != 0) {
        v1 = (struct s_140004b40_0 *)local_98;
        a1 = (struct s_1454d7190_0 *)local_b0;
        v29 = v4;
        v30 = v28;
        for (;;) {
            v31 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(local_a8 + (v30 << 3) - 8)));
            if ((v31->f0xca_8 & 1) != 0) {
                v29 = 1;
            } else {
                v29 = v31->f0xcc0_32 == 3;
            }
            *(uint64_u *)local_58 = v31->f0xbe0_64;
            *(uint32_u *)&local_58[8] = v31->f0xbe8_32;
            *(uint64_u *)&local_58[16] = v31->f0xbf0_64;
            if ((uint8_t)sub_140bb6f40(((struct s_140bb6f40_0 *)(local_58))) == 0) {
                if (v29 != 0) goto L_b61;
            } else {
                v32 = v29 | ((uint8_t)sub_142a55fe0(((struct s_140bb6f40_0 *)(local_58))) ^ 1);
                v29 = v32;
                if (v32 != 0) goto L_b61;
            }
            sub_1427f5900(((struct s_140598160_0 *)(local_b0)), v31);
            ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(v31);
            goto L_b56;
        L_b61:
            ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(v31);
            sub_144ec8b40();
            v33 = (struct s_1454d7190_36 *)sub_145ea94e0();
            sub_1459fe5d0(((void *)(v33->f0x0_64)), v33->f0x8_32, ((struct s_1459fe5d0_2 *)(v31)));
            if (v31->f0xcc0_32 == 1) {
                v34 = (void *)sub_140f3ccd0();
                v35 = (struct s_1417f70e0_0 *)sub_140c1a850(v34, (uint32_t)sub_140f3cd40(((struct s_1406ac9c0_0 *)(local_b0)), v31));
                if (v35 != NULL) {
                    sub_1417f70e0(v35, *(uint32_u *)&g_14999ab30);
                    sub_1417f70e0(v35, *(uint32_u *)&g_14999ab34);
                }
            }
        L_b56:
            if (v30 == 1) break;
            v30 = v30 - 1;
        }
    }
    v36 = (void *)local_90;
    v37 = *(uint64_u *)local_88;
    if (((v37 == 0) | (a1->f0x44_32 != 0)) == 0) {
        v38 = v37;
        for (;;) {
            v39 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(((char *)(v36)) + (v38 << 3) - 8)));
            sub_140f3cda0(((struct s_140117760_1 *)(((char *)((void *)v39)) + 3040)));
            v40 = v39->f0xcc0_32;
            if ((v40 & 0xfffffffd) == 1 && a1->f0x98_8 != 0) {
                v39->f0xcc0_32 = 0;
            }
            if (v40 == 1) {
                v41 = (void *)sub_140f3ccd0();
                v42 = (struct s_140c1bb10_0 *)sub_140c1a850(v41, (uint32_t)sub_140f3cd40(a1, v39));
                if (v42 != NULL) {
                    sub_140c1bb10(v42, *(uint32_u *)&g_14999ab34);
                }
            }
            ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14050a080(v39);
            if (v38 == 1) break;
            v38 = v38 - 1;
        }
    }
    sub_144d9dab0(v1);
    v43 = local_a8;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36))); return;
    }
    return;
}
