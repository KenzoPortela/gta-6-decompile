#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ca3e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141bc6ee0.h"
#include "unsorted/1427717f0.h"
#include "unsorted/1427c23f0.h"
#include "unsorted/144d9a260.h"

void sub_1427ca3e0(uint32_t a1, struct s_1427ca3e0_1 *a2)
{
    uint32_t v1, v3, v9, v12, v13, v19, v27, v30, v38, v42, v53;
    void *v2, *v4, *v6, *v10, *v11, *v15, *v20, *v21, *v24, *v36, *v39, *v40, *v43, *v45;
    uint64_t v5, v7, v8, v14, v16, v17, v18, v23, v25, v28, v31, v32, v35, v44, v54, v55;
    uint16_t v22, v26;
    struct s_1427ca3e0_32 *v29, *v33;
    int64_t v34;
    struct s_1427ca3e0_33 *v37, *v49;
    struct s_1427ca3e0_34 *v41;
    int32_t v46, v48, v50, v52;
    bool v47, v51;
    uint8_t local_a8[80];
    uint8_t local_58[12];

    if ((uint16_t)a1 == 0xffff) {
        return;
    }
    if (a2 != NULL) {
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            *(uint32_u *)&local_a8[44] = a1;
            v3 = *(uint32_u *)v2;
            v4 = (void *)sub_144d9c140(4, 4);
            *(uint32_u *)v4 = v3;
            if (v1 == 1) {
                v5 = 1;
            } else {
                v6 = v2 + 4;
                v7 = 1;
                v8 = 1;
                do {
                    v9 = *(uint32_u *)v6;
                    if (v8 == (uint32_t)v7) {
                        v7 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                        v10 = (void *)sub_144d9c140(4, v7 << 2);
                        memcpy(v10, v4, v8 << 2);
                        sub_144d9c130(v4);
                        v4 = v10;
                    }
                    *(uint32_u *)(v4 + (v8 << 2)) = v9;
                    v8 = v8 + 1;
                    v6 = v6 + 4;
                } while ((uint64_t)v6 != (uint64_t)v2 + ((uint64_t)v1 << 2));
                v5 = (uint32_t)v8;
            }
            *(ptr_u *)&local_a8[32] = v4;
            v11 = v4 + (v5 << 2);
            *(ptr_u *)&local_a8[48] = v11;
            goto L_b19;
        }
    }
    sub_1427c2fb0(local_58);
    v12 = *(uint32_u *)&local_58[4];
    if (v12 == 0) {
        return;
    }
    v13 = *(uint32_u *)&local_58[8];
    *(uint32_u *)&local_a8[44] = a1;
    v14 = (uint64_t)v12 << 2;
    v15 = (void *)sub_144d9c140(4, 4);
    *(uint32_u *)v15 = v13;
    if (v14 != 4) {
        v16 = 1;
        v17 = 1;
        v18 = 4;
        do {
            v19 = *(uint32_u *)(local_a8 + (v16 << 2) + 88);
            if (v16 == (uint32_t)v17) {
                v17 = ((uint32_t)v17 < 2 ? 1 : (uint32_t)v17 >> 1) + (uint32_t)v17;
                v20 = (void *)sub_144d9c140(4, v17 << 2);
                memcpy(v20, v15, v18);
                sub_144d9c130(v15);
                v15 = v20;
            }
            *(uint32_u *)(v15 + v18) = v19;
            v16 = v16 + 1;
            v18 = v18 + 4;
        } while (v14 != v18);
        *(ptr_u *)&local_a8[32] = v15;
        v21 = v15 + ((uint64_t)(uint32_t)v16 << 2);
        *(ptr_u *)&local_a8[48] = v21;
    } else {
        *(ptr_u *)&local_a8[32] = v15;
        *(ptr_u *)&local_a8[48] = v15 + 4;
    }
L_b19:
    v22 = *(uint16_u *)&g_14ab56a00;
    if (v22 == 0) {
        v23 = *(uint64_u *)&local_a8[32];
        v24 = NULL;
        sub_144d9c130(v23);
    } else {
        v25 = *(uint64_u *)&local_a8[32];
        v26 = v22;
        v27 = 0;
        v28 = 0;
        v24 = NULL;
        for (;;) {
            *(uint64_u *)&local_a8[64] = v25;
            if (v26 != 0) {
                v29 = *(ptr_u *)&g_14ab569f8;
                v30 = *(uint32_u *)v25;
                v31 = v26;
                v32 = v31;
                v33 = v29;
                v34 = v31;
                do {
                    v35 = v32 >> 1;
                    v36 = (void *)v33 + ((v35 + (v32 & 0xfffffffffffffffe)) << 4);
                    if (*(uint32_u *)v36 >= v30) {
                        v32 = v35;
                    } else {
                        v32 = ~v35 + v34;
                        v33 = v36 + 48;
                    }
                    v34 = v32;
                } while (v34 > 0);
                if ((uint64_t)v33 != (uint64_t)v29 + ((uint32_t)(v31 * 3) << 4) && v33->f0x0_32 == v30) {
                    if (v33->f0x18_16 != 0) {
                        v37 = (void *)v33 + 8;
                        v38 = 0;
                        do {
                            v39 = (void *)v37->f0x8_64;
                            *(uint32_u *)&local_a8[60] = v38;
                            *(ptr_u *)&local_a8[72] = v37;
                            v40 = v39 + ((uint64_t)v38 << 5);
                            if (*(uint16_u *)(v40 + 24) == 0) goto continue_b40;
                            v41 = v40 + 8;
                            v42 = 0;
                            do {
                                v43 = (void *)v41->f0x8_64;
                                v44 = v27;
                                if (v27 != (uint32_t)v28) goto continue_b38;
                                v28 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                                v45 = (void *)sub_144d9c140(4, v28 << 2);
                                if (v27 != 0) {
                                    memcpy(v45, v24, v44 << 2);
                                }
                                if (v24 != NULL) {
                                    sub_144d9c130(v24);
                                }
                                v24 = v45;
                            continue_b38:
                                v27 = v27 + 1;
                                v46 = v42 + 1;
                                *(uint32_u *)(v24 + (v44 << 2)) = *(uint32_u *)(v43 + ((uint64_t)v42 << 3));
                                v47 = v46 >= v41->f0x10_16;
                                v48 = v47 ? 0 : v46;
                                v41 = v47 ? NULL : v41;
                                v42 = v48;
                            } while (v42 != 0 || v41 != NULL);
                        continue_b40:
                            v49 = *(ptr_u *)&local_a8[72];
                            v50 = *(uint32_u *)&local_a8[60] + 1;
                            v51 = v50 >= v49->f0x10_16;
                            v37 = v51 ? NULL : v49;
                            v52 = v51 ? 0 : v50;
                            v38 = v52;
                        } while (v38 != 0 || v37 != NULL);
                    }
                }
            }
            v25 = *(uint64_u *)&local_a8[64] + 4;
            if (v25 == *(uint64_u *)&local_a8[48]) break;
            v26 = *(uint16_u *)&g_14ab56a00;
        }
        v53 = *(uint32_u *)&local_a8[44];
        if (v27 != 0) {
            v54 = 0;
            do {
                sub_142777040(*(uint32_u *)(v24 + v54), v53);
                v54 = v54 + 4;
            } while ((uint64_t)v27 << 2 != v54);
        }
        v55 = *(uint64_u *)&local_a8[32];
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
    }
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    return;
}
