#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c5570.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140032520.h"
#include "unsorted/140033cc0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140073030.h"
#include "unsorted/1406a8870.h"
#include "unsorted/1423dc100.h"
#include "unsorted/142493550.h"
#include "unsorted/143258110.h"
#include "unsorted/143d75240.h"
#include "unsorted/1440564d0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f80120.h"
#include "unsorted/1452db090.h"
#include "unsorted/14555e640.h"
#include "unsorted/14555ee70.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1443c5570(struct s_1443c5570_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1443c5570_33 *v1;
    struct s_1443c5570_34 *v2;
    struct s_1443c5570_35 *v3, *v31;
    uint8_t v4;
    uint32_t v5, v7, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22;
    void *v6, *v14, *v24, *v25, *v26, *v40;
    uint64_t v8, v9, v23, v27, v28, v33, v35, v39, v41, v42;
    uint128_t v11, v15;
    struct s_1443c5570_37 *v29;
    struct s_1443c5570_39 *v30;
    uint16_t v32, v34, v36;
    struct s_1443c5570_42 *v37;
    struct s_1443c5570_43 *v38;
    struct s_1443c5570_50 *v43;
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[36];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1170_64 = (uint64_t)a1;
    v2 = (struct s_1443c5570_34 *)v1->f0x1178_64;
    v3 = (struct s_1443c5570_35 *)a1->f0x38_64;
    if (((v2 != NULL) & (v3 != NULL)) != 1 || *(uint8_t *)&g_149c4e210 != 1) {
        return 0;
    }
    v4 = 1;
    if (v3->f0x28_16 == 0) {
        return v4;
    }
    v5 = v2->f0x0_32;
    if (v5 == 0) {
        v6 = (void *)v2->f0x8_64;
        v7 = v5 << 4;
    } else {
        v6 = (void *)v2->f0x8_64;
        v8 = (((uint64_t)v3 >> 33) ^ (uint64_t)v3) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v5 - 1);
            v14 = v6 + (uint64_t)v13 * 784;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v14 + 16 + v18 * 48) != (uint64_t)v3) goto continue_1443c5673;
                    v19 = v18 | (v13 << 4);
                    if (v19 == -1) {
                        v7 = v5 << 4;
                        goto L_b13;
                    }
                    v20 = v5 << 4;
                    if (v19 == v20) {
                        v7 = v19;
                        goto L_b13;
                    }
                    v7 = v19;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v7 >> 4) * 784 + (v7 & 0xf)))) goto L_b13;
                        v21 = v7 + 1;
                        if (v20 == v21) {
                            v7 = v20;
                            goto L_b13;
                        }
                        v7 = v21;
                    }
                continue_1443c5673:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v7 = v5 << 4;
    }
L_b13:
    v23 = (uint64_t)(v7 >> 4) * 784 + (v7 & 0xf) * 48;
    if (v23 == (uint64_t)(v5 & 0xfffffff) * 784) {
        return v4;
    }
    v24 = v6 + (v23 + 16);
    v25 = v24 + 40;
    if (*(uint64_u *)v25 == 0) {
        return 0;
    }
    v26 = v24 + 12;
    if (*(uint32_u *)v26 == 0) {
        return v4;
    }
    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_70 = (uint64_t)a1 + 8;
    local_74 = a3 == 0 ? 0 : a2;
    local_80 = v27 + 4776;
    v28 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = *(ptr_u *)local_80;
        v30 = *(ptr_u *)(v29->f0x12328_64 + 8);
        if (v30 == NULL || (~v30->f0x50_64 & 0x300000000000000) != 0) goto continue_b55;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v29 = *(ptr_u *)local_80;
        }
        if (v29->f0x12320_64 != 0) {
            v29->f0x12320_64 = 0;
            v29->f0x12522_8 = v29->f0x12522_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v29 = *(ptr_u *)local_80;
        }
        if (v29->f0x12530_32 != 0) {
            *(v256_t *)((void *)v29 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v29 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v29 + 0x12618) = v256(0, 0, 0, 0);
            v29->f0x12523_8 = v29->f0x12523_8 | 0x20;
        }
        v29->f0x12530_32 = 0;
        v31 = (struct s_1443c5570_35 *)a1->f0x38_64;
        v32 = *(uint16_u *)(*(uint64_u *)(v24 + 16) + (v28 << 1));
        v33 = v31->f0x20_64 + ((uint64_t)v32 << 3);
        v34 = *(uint16_u *)(v33 + 4);
        if (v34 == 0xffff) {
            v35 = local_70;
        } else {
            v36 = *(uint16_u *)(v33 + 6);
            v37 = (struct s_1443c5570_42 *)sub_1443c5cf0(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v25 + ((uint64_t)v34 << 3)));
            if (v37 == NULL || v31->f0x28_16 <= v32 || v37->f0x18_16 <= v36) goto continue_b55;
            v35 = ((uint32_t)v36 << 3) + v37->f0x10_64;
        }
        v38 = *(ptr_u *)v35;
        if (v38 == NULL) goto continue_b55;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v29 = *(ptr_u *)local_80;
        }
        v39 = v38->f0x18_64;
        if (v29->f0xda40_64 != v39) {
            sub_144f80240(v29, v39, ((uint32_t)v38->f0xc_16 & 0xfff) * v38->f0x8_32);
        }
        v40 = (void *)(*(uint64_u *)(a1->f0x38_64 + 16) + ((uint32_t)v32 << 5));
        v41 = *(uint64_u *)(*(uint64_u *)v40 + 40);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14555ee70(*(uint64_u *)local_80, v41);
        v42 = sub_142495400(v40);
        if ((uint8_t)v42 != 0) break;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e72fd0(local_68);
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4424) != *(uint64_u *)local_68 || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4432) != *(uint64_u *)&local_68[8] || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4448) != *(uint64_u *)&local_68[24] || *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4456) != *(uint32_u *)&local_68[32]) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452db2e0(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4424, 0);
        }
        sub_1443c5b80(v40, local_74, __noarg, __noarg);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(ptr_u *)local_80;
        if (v43->f0x1237d_8 != 4) {
            v43->f0x1237d_8 = 4;
            v43->f0x12520_64 = ((uint32_t)(v43->f0x123fd_8 != 4) << 18) | (v43->f0x12520_64 & 0xfffffffffffbffff);
        }
    continue_b55:
        v42 = *(uint32_u *)v26;
        v28 = v28 + 1;
    } while (v28 < v42);
    return 1;
}

void sub_1443c5b80(struct s_1443c5b80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2, *v7;
    struct s_1443c5b80_35 *v4;
    struct s_1443c5b80_36 *v5;
    uint32_t v6;

    v1 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4776;
        v4 = *(ptr_u *)v3;
        v5 = (struct s_1443c5b80_36 *)v4->f0x12328_64;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        a4 = __clobbered_r9;
        a2 = (uint32_t)a2;
        v1 = __clobbered_r8;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = *(ptr_u *)v3;
        v5 = (struct s_1443c5b80_36 *)v4->f0x12328_64;
    }
    if (v4->f0x12743_8 >= 12) {
        sub_14325b330(); return;
    }
    if ((v5->f0x28_64 | v5->f0x20_64) == 0) {
        sub_14325b4f0(a1, a2); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        v4 = *(ptr_u *)v3;
        v1 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    v6 = a1->f0x8_32 & 0x7fff;
    v4->f0x121a4_8 = 1;
    sub_14555e640(v4, (((uint32_t)a2 + ((uint32_t)a2 == 0)) * v6 + 31) >> 5, v1, a4);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v4) == 0) {
        return;
    }
    v7 = (void *)v4->f0x12198_64;
    while ((*(uint32_u *)v7 & 0xe000000) != 0x2000000) {
        sub_140037a50(v7, 0, 1);
    }
    sub_140056cb0(v4, __noarg, __noarg); return;
}

uint64_t sub_1443c5cf0(uint64_t a1)
{
    return sub_1423dc100(a1);
}
