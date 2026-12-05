#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c95770.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400888c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140369730.h"
#include "unsorted/140456e10.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140a21470.h"
#include "unsorted/1419e4ba0.h"
#include "unsorted/142789f80.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/144891ef0.h"
#include "unsorted/144c946c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145baa760.h"

int32_t sub_144c95770(struct class_1466fe7f0 *a1, struct s_140456e10_0 *a2, uint32_t a3, void *a4)
{
    struct s_144c95770_33 *v1;
    void *v2, *v5, *v6, *v11, *v15, *v23, *v24, *v25, *v30, *v37, *v48, *v49, *v50;
    uint32_t v3, v4, v7, v10, v12, v14, v17, v22, v26, v29, v32, v35, v36, v38, v42;
    struct s_144c95770_36 *v8;
    struct s_144c95770_37 *v9;
    uint64_t v13, v16, v18, v21, v31, v33, v34, v39, v40, v43, v47;
    struct s_140662aa0_0 *v19;
    uint8_t v20;
    struct s_144c95770_34 *v27;
    struct s_144c95770_35 *v28;
    struct class_1466fe7f0 *v41;
    struct s_1450fe0a0_0 *v44;
    double v45;
    uint128_t v46;
    uint64_t local_620;
    uint64_t local_618;
    uint64_t local_610;
    uint64_t local_608;
    uint64_t local_600;
    uint8_t local_5f8[32];
    uint8_t local_5d8[12];
    uint8_t local_5c8[32];
    uint8_t local_5a0[64];
    uint8_t local_560[8];
    uint64_t local_558;
    uint8_t local_550[1272];

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1->f0xc_32 == 0) {
        return 5;
    }
    v2 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v2, 2) == 0) {
        local_620 = 0;
    } else {
        sub_145100600(v2, local_560);
        local_620 = *(uint64_u *)local_560;
    }
    if ((uint8_t)a3 == 0) {
        if (a1->f0x98_32 != 0) {
            v3 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
            return v3;
        }
        *(uint64_u *)local_560 = 64;
        v4 = v1->f0xc_32;
        if (v4 == 0) {
            return 5;
        }
        v5 = (void *)v1->f0x10_64;
        v6 = v5;
        do {
            v7 = *(uint32_u *)v6;
            if (v7 == 0) goto continue_b44;
            v8 = (struct s_144c95770_36 *)local_620;
            v9 = (struct s_144c95770_37 *)sub_1400888c0(v8->f0x520_32, v8->f0x528_64, v7);
            if (v9 != NULL) {
                v10 = v9->f0x4_32;
                if (v10 != 0) {
                    v11 = (void *)v9->f0x8_64;
                    v12 = *(uint32_u *)&local_560[4];
                    v13 = 0;
                    do {
                        v14 = v12 + 1;
                        *(uint32_u *)&local_560[4] = v14;
                        v15 = v11 + v13;
                        v16 = (uint64_t)&local_558 + (uint64_t)v12 * 20;
                        *(uint32_u *)(v16 + 16) = *(uint32_u *)(v15 + 16);
                        v13 = v13 + 20;
                        *(uint128_u *)v16 = *(uint128_u *)v15;
                        v12 = v14;
                    } while (((uint64_t)v10 << 2) + ((uint64_t)v10 << 4) != v13);
                    goto continue_b44;
                }
            }
            if ((uint8_t)sub_140456e10(a2, v7) != 0) {
                sub_1427ab590(a2, v7, local_560);
            }
        continue_b44:
            v6 = v6 + 4;
        } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 2));
        v17 = *(uint32_u *)&local_560[4];
        if (v17 == 0) {
            return 5;
        }
        v18 = sub_1427978e0(&local_558, v17);
        v19 = (struct s_140662aa0_0 *)local_620;
        *(v256_u *)local_5f8 = v256(0, 0, 0, 0);
        *(v256_u *)local_5c8 = v256(0, 0, 0, 0);
        v20 = ((uint8_t)sub_140662aa0(v19) ^ 1) << 1;
        v21 = sub_144891ef0(v19);
        *(ptr_u *)local_5d8 = &local_558;
        *(uint32_u *)&local_5d8[8] = v17;
        sub_142797990(local_5a0, (uint32_t)v18, local_5d8, (uint8_t)v21, v20, local_5c8, local_5f8);
        a1->f0xa0_32 = *(uint32_u *)&local_5a0[8];
        a1->f0x98_64 = *(uint64_u *)local_5a0;
        if ((uint8_t)sub_140369730((void *)a1 + 152) == 0) {
            return 5;
        }
        v3 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
    } else {
        local_558 = (uint64_t)local_550;
        *(uint64_u *)local_560 = 64;
        v22 = v1->f0xc_32;
        if (v22 == 0) {
            v3 = 5;
        } else {
            v23 = (void *)v1->f0x10_64;
            local_610 = (uint64_t)a4;
            local_618 = (uint64_t)a1;
            v24 = v23 + ((uint64_t)v22 << 2);
            local_608 = (uint64_t)v24;
            v25 = NULL;
            do {
                v26 = *(uint32_u *)v23;
                if (v26 == 0) goto continue_b25;
                v27 = (struct s_144c95770_34 *)local_620;
                v28 = (struct s_144c95770_35 *)sub_1400888c0(v27->f0x520_32, v27->f0x528_64, v26);
                v25 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | 1);
                if (v28 == NULL) goto continue_b25;
                v29 = v28->f0x4_32;
                if (v29 == 0) goto continue_b25;
                v30 = (void *)v28->f0x8_64;
                v31 = 0;
                do {
                    v32 = *(uint32_u *)&local_560[4];
                    if (v32 != *(uint32_u *)local_560) {
                        v33 = v32;
                        v34 = local_558;
                    } else {
                        v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                        if (v35 < 65) {
                            v36 = v32;
                            v34 = (uint64_t)local_550;
                        } else {
                            v34 = sub_144d9c140(8, (uint64_t)v35 << 4);
                            v36 = *(uint32_u *)&local_560[4];
                        }
                        v25 = (void *)local_558;
                        if (v36 != 0) {
                            memcpy(v34, v25, (uint64_t)v36 << 4);
                            v25 = (void *)local_558;
                        }
                        if (((v25 == NULL) | ((void *)local_550 == v25)) == 0) {
                            sub_144d9c130(v25);
                            v25 = (void *)__clobbered_rdx;
                        }
                        local_558 = v34;
                        *(uint32_u *)local_560 = v35;
                        v33 = *(uint32_u *)&local_560[4];
                    }
                    *(uint32_u *)&local_560[4] = v33 + 1;
                    if (v34 == 0) goto continue_b23;
                    v37 = v30 + v31;
                    v38 = *(uint32_u *)(v37 + 8);
                    v39 = v34 + ((uint64_t)(uint32_t)v33 << 4);
                    *(uint32_u *)v39 = *(uint32_u *)v37;
                    v40 = v39 + 4;
                    *(uint32_u *)v40 = v38;
                    *(uint64_u *)(v39 + 8) = 0;
                    if (v38 != 0) {
                        v25 = (void *)(uint64_t)v38;
                    } else {
                        *(uint32_u *)v40 = 0x44e21c90;
                        v25 = (void *)(uint64_t)v38;
                    }
                continue_b23:
                    v31 = v31 + 20;
                } while (((uint64_t)v29 << 2) + ((uint64_t)v29 << 4) != v31);
                v24 = (void *)local_608;
                v25 = (void *)(((uint64_t)v25 & 0xffffffffffffff00) | 1);
            continue_b25:
                v23 = v23 + 4;
            } while (v23 != v24);
            v41 = (struct class_1466fe7f0 *)local_618;
            if (((uint8_t)(uint64_t)v25 & 1) == 0) {
                v3 = 5;
            } else {
                v42 = *(uint32_u *)&local_560[4];
                if (v42 != 0) {
                    v43 = local_558;
                    *(uint64_u *)&local_5a0[16] = 0;
                    *(uint32_u *)&local_5a0[24] = 0;
                    *(uint64_u *)&local_5a0[32] = 0;
                    *(uint32_u *)&local_5a0[40] = 0;
                    *(uint32_u *)&local_5a0[48] = 0;
                    *(uint64_u *)&local_5a0[56] = 0;
                    v44 = (struct s_1450fe0a0_0 *)local_610;
                    *(uint64_u *)local_5a0 = v43;
                    *(uint32_u *)&local_5a0[8] = v42;
                    v45 = (double)as_f32((uint32_t)sub_1450fe0a0(v44));
                    v46 = sub_140a22eb0(v41);
                    v47 = sub_1450fe2d0(insert128(v46, as_u64((double)as_f32((uint32_t)v46)), 0, 64), v45);
                    sub_145227d40(v41->f0x48_64, &local_600);
                    v48 = (void *)local_618;
                    if ((uint8_t)sub_145baa760(local_600 + 768, (uint32_t)v47, local_620, v48, local_5a0) == 0) {
                        v3 = 5;
                    } else {
                        *(uint8_t *)(v48 + 165) = 1;
                        v49 = v48 + 164;
                        if (*(uint8_t *)v49 == 0) {
                            sub_14065de60(local_620, v48);
                            *(uint8_t *)v49 = 1;
                        }
                        v3 = 0;
                    }
                } else {
                    v41->f0x8b_8 = v41->f0x8b_8 | 1;
                    v3 = 1;
                }
            }
        }
        *(uint32_u *)&local_560[4] = 0;
        v50 = (void *)local_558;
        if (((v50 == NULL) | ((void *)local_550 == v50)) == 0) {
            sub_144d9c130(v50);
        }
    }
    return v3;
}
