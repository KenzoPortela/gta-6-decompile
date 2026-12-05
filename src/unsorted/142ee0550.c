#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee0550.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400fbb80.h"
#include "unsorted/140100770.h"
#include "unsorted/14011f640.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140daaba0.h"
#include "unsorted/141011b00.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/142ee0a60.h"
#include "unsorted/142ee0ad0.h"
#include "unsorted/142ee0b40.h"
#include "unsorted/142ee0b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2ca0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1455db8cc.h"

void sub_142ee0550(struct s_142ee0550_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_142ee0550_33 *v1;
    struct s_142ee0550_34 *v2;
    uint64_t v3, v14, v16, v17, v20, v22, v23, v25, v27, v28, v34, v35, v39, v41, v42, v43, v44, v46,
        v47, v48, v49, v51, v52, v54, v55, v56, v57, v59, v60, v61, v63;
    uint32_t v4, v8, v26, v36, v37;
    void *v5, *v15, *v18, *v19, *v30, *v53, *v58, *v62;
    struct s_142ee0550_35 *v6;
    struct s_142ec2460_0 *v7;
    struct s_1413b3f10_0 *v9;
    uint16_t v10, v12, v13, v24;
    struct s_142ee0550_37 *v11;
    struct s_142ee0550_38 *v21;
    uint8_t v29;
    struct s_141011b00_0 *v31;
    struct s_142ee0550_39 *v32;
    struct s_142ee0550_40 *v33;
    bool v38, v45;
    struct s_142ee0550_41 *v40;
    struct s_142ee0550_42 *v50;
    uint64_t local_2d8;
    uint8_t local_2d0;
    uint32_t local_2c8;
    uint16_t local_2ba;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint8_t local_291[57];
    uint64_t local_258;
    uint8_t local_250[15];
    uint8_t local_241[249];
    uint8_t local_148[15];
    uint8_t local_139[249];

    v1 = (struct s_142ee0550_33 *)a9;
    v2 = (struct s_142ee0550_34 *)a8;
    if (a1->f0x10_16 == 0) {
        v3 = v1->f0x20_64;
        if (v3 == 0) {
            v4 = *(uint32_u *)&g_14ab3cd80;
        } else {
            v5 = (void *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
            ((fn_t)v3)(v5, a3);
            v4 = *(uint32_u *)&g_14ab3cd80;
        }
    } else {
        v6 = (struct s_142ee0550_35 *)a10;
        v7 = (struct s_142ec2460_0 *)sub_1404dd470(*(uint32_u *)(a3 + 156));
        if (v7 != NULL) {
            v8 = a7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = (struct s_1413b3f10_0 *)sub_142ec2410(v7, v8, 0, 0);
            local_258 = (uint64_t)v9;
            if (v9 != NULL) {
                v10 = a1->f0x10_16;
                local_2a8 = (uint64_t)a2;
                v11 = (struct s_142ee0550_37 *)a5;
                *(ptr_u *)&local_291[49] = v7;
                if (v11->f0xa_16 >= v10) {
                    v12 = v10;
                } else {
                    v13 = v11->f0x8_16;
                    v14 = (uint32_t)v10 << 5;
                    local_2b0 = v11->f0x0_64;
                    local_2b8 = sub_144d9c140(8, v14);
                    if (v13 != 0) {
                        v15 = (void *)local_2b0;
                        v16 = 0;
                        for (;;) {
                            v17 = local_2b8 + v16;
                            if (v17 != 0) {
                                v18 = v15 + v16;
                                *(uint64_u *)(v17 + 16) = *(uint64_u *)(v18 + 16);
                                v19 = (void *)local_2b8;
                                *(uint128_u *)v17 = *(uint128_u *)v18;
                                *(uint32_u *)(v19 + v16 + 24) = *(uint32_u *)(v18 + 24);
                            }
                            v16 = v16 + 32;
                            if ((uint32_t)v13 << 5 == v16) break;
                        }
                    }
                    local_2ba = v10;
                    if (v13 != v10) {
                        v20 = (uint32_t)v13 << 5;
                        v21 = (struct s_142ee0550_38 *)(local_2b8 + v20);
                        v22 = v14 - v20;
                        do {
                            if (v21 != NULL) {
                                v21->f0x0_32 = 0;
                                v21->f0x4_16 = 0;
                                sub_1450e1440((void *)v21 + 8, 0);
                                v21->f0x18_32 = 0;
                            }
                            v21 = (void *)v21 + 32;
                            v22 = v22 - 32;
                        } while (v22 != 0);
                    }
                    v23 = local_2b0;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    v24 = local_2ba;
                    v25 = local_2b8;
                    v11->f0xa_16 = v24;
                    v11->f0x0_64 = v25;
                    v12 = v24;
                }
                v11->f0x8_16 = v12;
                v26 = a7;
                if (a1->f0x10_16 != 0) {
                    v27 = 0;
                    v28 = 0;
                    do {
                        v29 = a6;
                        v30 = (void *)(v11->f0x0_64 + v28);
                        *(uint16_u *)(v30 + 4) = v27;
                        v31 = *(ptr_u *)(a1->f0x8_64 + (v27 << 3));
                        local_2d0 = v29;
                        local_2c8 = v26;
                        local_2d8 = (uint64_t)v9;
                        sub_141011b00(v31, a3, a4, v30);
                        v27 = v27 + 1;
                        v28 = v28 + 32;
                    } while (v27 < a1->f0x10_16);
                }
                v32 = *(ptr_u *)&g_14abb6918;
                v33 = (struct s_142ee0550_40 *)a9;
                v34 = v32->f0x8_32;
                v35 = v33->f0x28_64;
                v36 = (uint32_t)((a3 - v32->f0x0_64) / v34) & 0x1ffff;
                v37 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                v38 = v35 == 0;
                if (!v38) {
                    ((fn_t)v35)((uint64_t)local_291 & 0xfffffffffffffff0, ((uint64_t)v33 + 15) & 0xfffffffffffffff0, v34);
                }
                v39 = v33->f0x20_64;
                v40 = (struct s_142ee0550_41 *)a10;
                *(uint64_u *)&local_291[17] = v39;
                *(uint64_u *)&local_291[25] = v35;
                v41 = v33->f0x30_64;
                v42 = (uint64_t)local_139 & 0xfffffffffffffff0;
                *(uint64_u *)&local_291[33] = v41;
                *(uint32_u *)&local_291[41] = v37;
                if (v42 != 0) {
                    if (!v38) {
                        ((fn_t)v35)(v42, (uint64_t)local_291 & 0xfffffffffffffff0);
                        v39 = *(uint64_u *)&local_291[17];
                        v41 = *(uint64_u *)&local_291[33];
                    }
                    *(uint64_u *)(v42 + 32) = v39;
                    *(uint64_u *)(v42 + 40) = v35;
                    *(uint64_u *)(v42 + 48) = v41;
                    *(uint32_u *)(v42 + 56) = *(uint32_u *)&local_291[41];
                }
                *(ptr_u *)&local_139[225] = (void *)sub_142ee0a60;
                *(ptr_u *)&local_139[233] = (void *)sub_1413b4190;
                *(ptr_u *)&local_139[241] = (void *)sub_1413b4170;
                sub_1413b3f10(v9, local_148, 0, 0);
                v43 = *(uint64_u *)&local_291[33];
                if (v43 != 0) {
                    ((fn_t)v43)((uint64_t)local_291 & 0xfffffffffffffff0);
                }
                v44 = v40->f0x28_64;
                v45 = v44 == 0;
                if (!v45) {
                    ((fn_t)v44)((uint64_t)local_291 & 0xfffffffffffffff0, ((uint64_t)v40 + 15) & 0xfffffffffffffff0);
                }
                v46 = v40->f0x20_64;
                v47 = (uint64_t)local_241 & 0xfffffffffffffff0;
                *(uint64_u *)&local_291[17] = v46;
                *(uint64_u *)&local_291[25] = v44;
                v48 = v40->f0x30_64;
                *(uint64_u *)&local_291[33] = v48;
                *(uint32_u *)&local_291[41] = v37;
                if (v47 != 0) {
                    if (!v45) {
                        ((fn_t)v44)(v47, (uint64_t)local_291 & 0xfffffffffffffff0);
                        v46 = *(uint64_u *)&local_291[17];
                        v48 = *(uint64_u *)&local_291[33];
                    }
                    *(uint64_u *)(v47 + 32) = v46;
                    *(uint64_u *)(v47 + 40) = v44;
                    *(uint64_u *)(v47 + 48) = v48;
                    *(uint32_u *)(v47 + 56) = *(uint32_u *)&local_291[41];
                }
                *(ptr_u *)&local_241[225] = (void *)sub_142ee0ad0;
                *(ptr_u *)&local_241[233] = (void *)sub_142ee0b40;
                *(ptr_u *)&local_241[241] = (void *)sub_142ee0b90;
                sub_1413b3f10(v9, local_250, 0, 0);
                v49 = *(uint64_u *)&local_291[33];
                if (v49 != 0) {
                    ((fn_t)v49)((uint64_t)local_291 & 0xfffffffffffffff0);
                }
                sub_140daaba0(*(uint64_u *)&local_291[49], &local_2a0, &local_258);
                v50 = (struct s_142ee0550_42 *)local_258;
                v2 = (struct s_142ee0550_34 *)a8;
                if (v50 == NULL || v50->f0xec_32 == 0) {
                    v51 = v40->f0x20_64;
                    a2 = (void *)local_2a8;
                    if (v51 == 0) {
                        v52 = (uint64_t)&g_14ab3cd80;
                        v4 = *(uint32_u *)v52;
                        goto L_b48;
                    }
                    v53 = (void *)(((uint64_t)v40 + 15) & 0xfffffffffffffff0);
                    v54 = (uint64_t)&g_14ab3cd80;
                    ((fn_t)v51)(v53, a3);
                } else {
                    v55 = sub_144fc2ca0(local_2a0);
                    a2 = (void *)local_2a8;
                    if ((uint8_t)v55 == 0) {
                        v56 = v2->f0x50_64;
                        if (v56 == 0) {
                            v57 = (uint64_t)&local_2a0;
                            v4 = *(uint32_u *)v57;
                            goto L_b48;
                        }
                        v58 = (void *)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
                        v59 = (uint64_t)&local_2a0;
                        v60 = (uint64_t)&local_2a0;
                        ((fn_t)v56)(v58, v59);
                        v4 = *(uint32_u *)v60;
                        goto L_b48;
                    }
                    v54 = (uint64_t)&local_2a0;
                }
                v4 = *(uint32_u *)v54;
                goto L_b48;
            }
        }
        v61 = v6->f0x20_64;
        if (v61 == 0) {
            v4 = *(uint32_u *)&g_14ab3cd80;
        } else {
            v62 = (void *)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
            ((fn_t)v61)(v62, a3);
            v4 = *(uint32_u *)&g_14ab3cd80;
        }
    }
L_b48:
    *(uint32_u *)a2 = v4;
    v63 = v2->f0x60_64;
    if (v63 != 0) {
        ((fn_t)v63)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    return;
}
