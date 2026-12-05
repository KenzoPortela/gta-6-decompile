#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e386b0.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141e37af0.h"
#include "unsorted/142057bb0.h"
#include "unsorted/1437a7da0.h"
#include "unsorted/144d9a260.h"

void sub_141e386b0(struct s_141e386b0_0 *a1, struct s_141e386b0_1 *a2)
{
    uint16_t v1, v6, v34, v35, v36, v39, v44, v49, v52, v62;
    struct s_141e386b0_1 *v2;
    uint32_t v3, v9, v17;
    void *v4, *v8, *v16, *v23, *v24, *v25, *v26, *v27, *v30, *v31, *v32, *v33, *v40, *v42, *v48, *v53,
        *v55;
    uint64_t v5, v7, v12, v13, v15, v19, v21, v22, v28, v29, v41, v43, v45, v47, v54, v56, v57;
    struct s_141e386b0_32 *v10, *v11, *v14, *v20, *v63;
    struct s_141e386b0_33 *v18;
    struct s_141e386b0_34 *v37, *v38, *v46;
    struct s_141e386b0_35 *v50, *v51, *v58;
    int32_t v59, v61;
    bool v60;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x10_16;
    local_78 = (uint64_t)a1;
    local_68 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            local_70 = (uint64_t)v2;
            v5 = v3;
            v6 = a1->f0x10_16;
            v7 = v5 * 40;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            v10 = (struct s_141e386b0_32 *)a1->f0x8_64;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = v10;
                v12 = 0;
                while (v11->f0x0_32 != v9) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b15;
                    v11 = (void *)v11 + 40;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v13 = v6;
                v14 = v10;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)v14 + v15 * 40;
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v9 ? v15 : ~v15 + v13;
                    v14 = (struct s_141e386b0_32 *)(v17 < v9 ? (uint64_t)v16 + 40 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                if ((uint64_t)v14 == (uint64_t)v10 + (uint64_t)v6 * 40 || v14->f0x0_32 != v9) goto L_b15;
                v12 = ((uint64_t)v14 - (uint64_t)v10) / 40;
            }
            if ((uint32_t)v12 != -1) {
                v18 = (void *)v10 + (uint64_t)(uint32_t)v12 * 40 + 8;
                goto L_b28;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v19 = v6;
                v20 = v10;
            } else {
                v21 = (uint64_t)v6 << 3;
                local_80 = v5 * 5;
                v20 = (struct s_141e386b0_32 *)sub_144d9c140(8, (v21 + 128) * 5);
                if (v6 != 0) {
                    v22 = 0;
                    do {
                        v23 = (void *)v20 + v22;
                        if (v23 != NULL) {
                            v24 = (void *)v10 + v22;
                            *(uint32_u *)v23 = *(uint32_u *)v24;
                            *(uint64_u *)(v23 + 8) = *(uint64_u *)(v24 + 8);
                            v25 = v24 + 16;
                            *(uint8_t *)(v23 + 16) = *(uint8_t *)v25;
                            v26 = v24 + 24;
                            *(uint64_u *)(v23 + 24) = *(uint64_u *)v26;
                            v27 = v24 + 32;
                            *(uint32_u *)(v23 + 32) = *(uint32_u *)v27;
                            *(uint64_u *)v26 = 0;
                            *(uint32_u *)v27 = 0;
                            *(uint8_t *)v25 = 1;
                        }
                        v22 = v22 + 40;
                    } while (v21 + ((uint64_t)v6 << 5) != v22);
                }
                v28 = 0;
                do {
                    v29 = (uint64_t)v20 + (uint64_t)v6 * 40 + v28;
                    if (v29 != 0) {
                        *(uint32_u *)v29 = 0;
                        *(uint64_u *)(v29 + 8) = 0;
                        *(uint64_u *)(v29 + 24) = 0;
                        *(uint32_u *)(v29 + 32) = 0;
                        *(uint8_t *)(v29 + 16) = 1;
                    }
                    v28 = v28 + 40;
                } while (v28 != 640);
                sub_141e37af0(v10, a1->f0x12_16);
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v20;
                v19 = a1->f0x10_16;
            }
            a1->f0x10_16 = v19 + 1;
            v30 = (void *)v20 + (uint64_t)(uint16_t)v19 * 40;
            *(uint32_u *)v30 = *(uint32_u *)v8;
            v4 = (void *)v2->f0x8_64;
            v18 = v30 + 8;
        L_b28:
            v31 = v4 + v7;
            v32 = v31 + 8;
            v18->f0x0_64 = *(uint64_u *)v32;
            v18->f0x8_8 = *(uint8_t *)(v31 + 16);
            if (v18 == v32) goto continue_b68;
            v33 = v31 + 32;
            v34 = *(uint16_u *)v33;
            if (v18->f0x18_16 == v34) {
                v35 = v34;
            } else {
                v36 = v18->f0x1a_16;
                if (v36 != 0) {
                    v37 = (struct s_141e386b0_34 *)v18->f0x10_64;
                    local_80 = (uint64_t)v32;
                    local_60 = (uint64_t)v37;
                    v38 = v37;
                    do {
                        v39 = v38->f0x1a_16;
                        if (v39 == 0) goto continue_b40;
                        v40 = (void *)v38->f0x10_64;
                        v41 = 0;
                        do {
                            v42 = v40 + v41;
                            if (*(uint16_u *)(v42 + 26) == 0) goto continue_b37;
                            v43 = *(uint64_u *)(v42 + 16);
                            if (v43 != 0) {
                                sub_144d9c130(v43);
                            }
                        continue_b37:
                            v41 = v41 + 32;
                        } while ((uint32_t)v39 << 5 != v41);
                        if (v40 != NULL) {
                            sub_144d9c130(v40);
                        }
                    continue_b40:
                        v38 = (void *)v38 + 48;
                    } while ((uint64_t)v38 != ((uint32_t)((uint64_t)v36 * 3) << 4) + (uint64_t)v37);
                    if (v37 != NULL) {
                        sub_144d9c130(v37);
                    }
                }
                v35 = *(uint16_u *)v33;
            }
            v44 = v18->f0x18_16;
            if (v44 != v35) {
                v18->f0x18_16 = v35;
                v18->f0x1a_16 = v35;
                if (v35 == 0) {
                    v18->f0x10_64 = 0;
                    goto continue_b68;
                }
                v45 = (uint64_t)((uint32_t)v35 << 4) * 3;
                v46 = (struct s_141e386b0_34 *)sub_144d9c140(8, v45);
                v47 = 0;
                do {
                    v48 = (void *)v46 + v47;
                    if (v48 != NULL) {
                        *(uint32_u *)v48 = 0;
                        *(uint64_u *)(v48 + 32) = 0;
                        *(uint128_u *)(v48 + 8) = 0;
                        *(uint32_u *)(v48 + 24) = 0;
                    }
                    v47 = v47 + 48;
                } while (v45 != v47);
                v18->f0x10_64 = (uint64_t)v46;
                v49 = v18->f0x18_16;
            } else {
                v49 = v44;
                v46 = (struct s_141e386b0_34 *)v18->f0x10_64;
            }
            if (v49 == 0) goto continue_b68;
            v50 = *(ptr_u *)(v31 + 24);
            v51 = v50;
            do {
                v46->f0x0_32 = v51->f0x0_32;
                v46->f0x8_64 = v51->f0x8_64;
                if ((void *)v46 == v51) goto continue_b58;
                if (v46->f0x18_16 != v51->f0x18_16) {
                    v52 = v46->f0x1a_16;
                    if (v52 != 0) {
                        v53 = (void *)v46->f0x10_64;
                        local_80 = (uint64_t)&v46->f0x10_64;
                        v54 = 0;
                        do {
                            v55 = v53 + v54;
                            if (*(uint16_u *)(v55 + 26) == 0) goto continue_b64;
                            v56 = *(uint64_u *)(v55 + 16);
                            if (v56 != 0) {
                                sub_144d9c130(v56);
                            }
                        continue_b64:
                            v54 = v54 + 32;
                        } while ((uint32_t)v52 << 5 != v54);
                        if (v53 != NULL) {
                            sub_144d9c130(v53);
                        }
                    }
                }
                sub_142057bb0((void *)v46 + 16, (void *)v51 + 16);
            continue_b58:
                v57 = v51->f0x20_64;
                v58 = (void *)v51 + 48;
                v46->f0x26_64 = v51->f0x26_64;
                v46->f0x20_64 = v57;
                v51 = v58;
                v46 = (void *)v46 + 48;
            } while ((uint64_t)v51 != ((uint32_t)((uint64_t)v49 * 3) << 4) + (uint64_t)v50);
        continue_b68:
            v59 = v3 + 1;
            v60 = v59 >= v2->f0x10_16;
            v61 = v60 ? 0 : v59;
            v2 = v60 ? NULL : v2;
            v3 = v61;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v62 = a1->f0x10_16;
        if (v62 != 0) {
            v63 = (struct s_141e386b0_32 *)a1->f0x8_64;
            sub_1437a7da0(v63, (void *)v63 + (uint64_t)v62 * 40, v62);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
