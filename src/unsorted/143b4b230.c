#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b4b230.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"
#include "unsorted/14076ac80.h"
#include "unsorted/140c3c430.h"
#include "unsorted/14132f5c0.h"

void sub_143b4b230(struct s_143b4b230_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v17, v24, v25, v27, v28, v29, v34, v36, v38, v46,
        v48, v50;
    bool v3, v11, v14, v19, v23, v30, v35, v40, v44, v47, v52, v56;
    struct s_143b4b230_32 *v8;
    uint64_t v12, v33, v45;
    int64_t v16, v18, v20, v21, v22, v37, v39, v41, v42, v43, v49, v51, v53, v54, v55;
    int32_t v26, v31, v32;
    uint8_t local_50[16];

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0xb0_32;
            v3 = v1 == v2;
            a1->f0xb0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint32_u *)&local_50[12] = a1->f0xcc_32;
            sub_140323580((void *)a1 + 176);
            a1->f0xa8_8 = a1->f0xa8_8 + 1;
            v4 = a1->f0x1c_32;
            if (v4 != 0) {
                v5 = 0;
                v6 = 0;
                v7 = v4;
                do {
                    v8 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v5 << 3));
                    if ((v8->f0x5c0_8 & 9) != 0 || v8->f0x494_8 != 0 || (v8->f0x5c2_8 & 0x20) != 0) goto continue_b39;
                    sub_140c3c430(a1, v8, v5);
                    v9 = a1->f0xb0_32;
                    for (;;) {
                        if ((v9 & 0x1ff0000) == 0) {
                            v10 = a1->f0xb0_32;
                            v11 = v9 == v10;
                            a1->f0xb0_32 = v11 ? v9 + 1 : v10;
                            if (v9 == v10) break;
                            v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                        } else {
                            v12 = v9;
                            v13 = a1->f0xb0_32;
                            v14 = v9 == v13;
                            a1->f0xb0_32 = v14 ? v9 + 256 : v13;
                            if (v9 != v13) {
                                v9 = v14 ? v12 : (uint64_t)v13;
                                continue;
                            }
                            v15 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                            v16 = a1->f0xb8_64;
                            v17 = v15;
                            while (v17 != 0) {
                                if (v16 < 4294967296) {
                                    pause();
                                    v16 = a1->f0xb8_64;
                                } else {
                                    v18 = a1->f0xb8_64;
                                    v19 = v16 == v18;
                                    a1->f0xb8_64 = v19 ? v16 + -4294967296 : v18;
                                    v20 = v19 ? v16 : v18;
                                    if (v16 == v20) goto L_b37;
                                    v16 = v20;
                                }
                                v17 = v17 - 1;
                            }
                            v21 = a1->f0xb8_64;
                            do {
                                *(uint64_u *)local_50 = v21;
                                for (; v21 <= 4294967295; v21 = *(uint64_u *)local_50) {
                                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) goto L_b37;
                                }
                                v22 = a1->f0xb8_64;
                                v23 = v21 == v22;
                                a1->f0xb8_64 = v23 ? v21 + -4294967296 : v22;
                                v21 = v23 ? v21 : v22;
                            } while (*(uint64_u *)local_50 != (uint64_t)v21);
                        L_b37:
                            v9 = v12;
                        }
                    }
                    v24 = a1->f0xcc_32;
                    v25 = v6 + 1;
                    sub_140323580((void *)a1 + 176);
                    v26 = v24 + v25;
                    if (!((v26 == 0) | ((v26 < 0) ^ add_overflow_s32(v24, v25)))) break;
                    v5 = v5 - 1;
                    v7 = a1->f0x1c_32;
                    v6 = v25;
                continue_b39:
                    v27 = v5 + 1;
                    v5 = v27;
                } while (v5 < v7);
            }
            v28 = a1->f0xb0_32;
            for (;;) {
                if ((v28 & 0x1ff0000) == 0) {
                    v29 = a1->f0xb0_32;
                    v30 = v28 == v29;
                    a1->f0xb0_32 = v30 ? v28 + 1 : v29;
                    if (v28 != v29) {
                        v28 = v30 ? (uint64_t)v28 : (uint64_t)v29;
                        continue;
                    }
                    v31 = a1->f0xcc_32;
                    sub_140323580((void *)a1 + 176);
                    a1->f0xa8_8 = a1->f0xa8_8 - 1;
                    v32 = *(uint32_u *)&local_50[12];
                    if (v31 <= v32) {
                        return;
                    }
                    sub_14132f5c0(a1, (uint32_t)v32); return;
                }
                v33 = v28;
                v34 = a1->f0xb0_32;
                v35 = v28 == v34;
                a1->f0xb0_32 = v35 ? v28 + 256 : v34;
                if (v28 != v34) {
                    v28 = v35 ? v33 : (uint64_t)v34;
                    continue;
                }
                v36 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                v37 = a1->f0xb8_64;
                v38 = v36;
                while (v38 != 0) {
                    if (v37 < 4294967296) {
                        pause();
                        v37 = a1->f0xb8_64;
                    } else {
                        v39 = a1->f0xb8_64;
                        v40 = v37 == v39;
                        a1->f0xb8_64 = v40 ? v37 + -4294967296 : v39;
                        v41 = v40 ? v37 : v39;
                        if (v37 == v41) goto L_b56;
                        v37 = v41;
                    }
                    v38 = v38 - 1;
                }
                v42 = a1->f0xb8_64;
                do {
                    *(uint64_u *)local_50 = v42;
                    for (; v42 <= 4294967295; v42 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) goto L_b56;
                    }
                    v43 = a1->f0xb8_64;
                    v44 = v42 == v43;
                    a1->f0xb8_64 = v44 ? v42 + -4294967296 : v43;
                    v42 = v44 ? v42 : v43;
                } while (*(uint64_u *)local_50 != (uint64_t)v42);
            L_b56:
                v28 = v33;
            }
        } else {
            v45 = v1;
            v46 = a1->f0xb0_32;
            v47 = v1 == v46;
            a1->f0xb0_32 = v47 ? v1 + 256 : v46;
            if (v1 != v46) {
                v1 = v47 ? v45 : (uint64_t)v46;
                continue;
            }
            v48 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
            v49 = a1->f0xb8_64;
            v50 = v48;
            while (v50 != 0) {
                if (v49 < 4294967296) {
                    pause();
                    v49 = a1->f0xb8_64;
                } else {
                    v51 = a1->f0xb8_64;
                    v52 = v49 == v51;
                    a1->f0xb8_64 = v52 ? v49 + -4294967296 : v51;
                    v53 = v52 ? v49 : v51;
                    if (v49 == v53) goto L_b16;
                    v49 = v53;
                }
                v50 = v50 - 1;
            }
            v54 = a1->f0xb8_64;
            do {
                *(uint64_u *)local_50 = v54;
                for (; v54 <= 4294967295; v54 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) goto L_b16;
                }
                v55 = a1->f0xb8_64;
                v56 = v54 == v55;
                a1->f0xb8_64 = v56 ? v54 + -4294967296 : v55;
                v54 = v56 ? v54 : v55;
            } while (*(uint64_u *)local_50 != (uint64_t)v54);
        L_b16:
            v1 = v45;
        }
    }
}
