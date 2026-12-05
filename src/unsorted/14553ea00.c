#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553ea00.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/14011f640.h"
#include "unsorted/1404a4970.h"
#include "unsorted/1404a4b10.h"
#include "unsorted/1405772b0.h"
#include "unsorted/140fbb100.h"
#include "unsorted/1418f8d40.h"
#include "unsorted/141a42420.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/14522eca0.h"
#include "unsorted/145256ba0.h"
#include "unsorted/145647140.h"

void sub_14553ea00(struct s_14553ea00_0 *a1, struct s_14553ea00_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v11, v12, v24, v25, v30, v31, v32, v34, v35, v39, v41, v52, v54,
        v55, v62, v65;
    void *v3, *v15, *v16, *v18, *v26, *v27, *v28, *v56, *v66;
    uint64_t v7, v8, v10, v19, v22, v23, v29, v33, v36, v37, v40, v42, v43, v44, v45, v46, v48, v49, v50,
        v51, v57, v58, v60, v61, v64, v67, v68, v69;
    uint16_t v13, v14, v38, v47;
    int64_t v17;
    struct s_14553ea00_32 *v20;
    int32_t v21;
    struct s_140fbb100_0 *v53;
    float v59;
    struct s_14553ea00_35 *v63;
    uint8_t local_1758[44];
    uint8_t local_172c[44];
    uint8_t local_1700[36];
    uint8_t local_16dc[264];
    uint8_t local_15d4[256];
    uint8_t local_14d4[8];
    uint8_t local_14cc[764];
    uint8_t local_11d0[2052];
    uint8_t local_9c8[16];
    uint8_t local_9b8[2400];

    __chkstk();
    *(uint32_u *)&local_1758[36] = a3;
    *(ptr_u *)&local_9c8[8] = local_9b8;
    *(uint64_u *)local_9c8 = 300;
    sub_1452578f0(local_9c8, &g_14a1eb9f8);
    sub_1404a4b10(local_9c8, 0x40000);
    v1 = a1->f0x4_32;
    *(uint64_u *)&local_1700[28] = 64;
    v2 = *(uint32_u *)&local_9c8[4];
    *(ptr_u *)&local_172c[20] = a1;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x0_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 != v7) {
        v9 = 0;
        v10 = v8 + 16;
        do {
            v11 = v9 + 1;
            *(uint32_u *)&local_1700[32] = v11;
            *(uint32_u *)(local_1758 + ((uint64_t)v9 << 2) + 124) = *(uint32_u *)(v3 + v10);
            if (v5 == v4) {
                v12 = v4;
                goto continue_b12;
            }
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (v12 == v4) {
                        v12 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b12:
            v10 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
            v9 = v11;
            v5 = v12;
        } while (v10 != v7 + 16);
    }
    *(uint32_u *)&local_14cc[760] = 0;
    if (v1 != 0) {
        memset(local_15d4, 0, (uint64_t)v1 << 2);
    }
    if (v1 <= a2->f0xa_16) {
        v13 = v1;
    } else {
        v14 = a2->f0x8_16;
        v15 = (void *)a2->f0x0_64;
        v16 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v1 << 2);
        if (v14 != 0) {
            memcpy(v16, v15, (uint32_t)v14 << 2);
        }
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        a2->f0xa_16 = v1;
        a2->f0x0_64 = (uint64_t)v16;
        v13 = v1;
    }
    a2->f0x8_16 = v13;
    *(ptr_u *)&local_172c[4] = a2;
    memset(local_11d0, 0, 2052);
    *(uint64_u *)&local_172c[12] = v1;
    if (v2 == 0) {
        sub_141a42420(local_11d0, local_11d0, 0);
        v17 = v2;
    } else {
        v18 = *(ptr_u *)&local_9c8[8];
        v19 = 0;
        do {
            v20 = (struct s_14553ea00_32 *)sub_144e929d0(*(uint32_u *)(v18 + (v19 << 3)));
            v21 = *(uint32_u *)&local_11d0[2048];
            v22 = v20->f0x60_64;
            v19 = v19 + 1;
            *(uint32_u *)&local_11d0[2048] = v21 + 1;
            *(uint64_u *)(local_1758 + ((int64_t)v21 << 3) + 1416) = v22;
        } while (v2 != v19);
        v23 = *(int32_u *)&local_11d0[2048];
        sub_141a42420(local_11d0, local_1758 + (v23 << 3) + 1416, v23);
        v24 = *(uint32_u *)&local_1700[32];
        if (v24 == 0) {
            v17 = v2;
        } else {
            v25 = *(uint32_u *)&g_14a1e89e4;
            v26 = *(ptr_u *)&g_14a1e89e8;
            v27 = *(ptr_u *)&g_14a1e89f8;
            v28 = *(ptr_u *)&g_14a1e8a08;
            *(uint64_u *)&local_172c[36] = v2;
            *(uint32_u *)&local_1758[40] = v25;
            *(ptr_u *)&local_172c[28] = v26;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            do {
                v32 = *(uint32_u *)&local_1758[40];
                v33 = *(uint64_u *)(local_1758 + (v29 << 3) + 1416);
                v34 = v31 > v32 ? v31 : v32;
                v35 = v30;
                for (;;) {
                    if (v31 == v34) {
                        v31 = v34;
                    } else {
                        v36 = v31;
                        v37 = *(uint64_u *)(v26 + (v36 << 3));
                        v38 = *(uint16_u *)(v27 + (v36 << 1));
                        if (v37 < v33) {
                            v30 = v38 + v35;
                            goto continue_b28;
                        }
                        if (v37 == v33) {
                            v39 = v38 + v35;
                            if (v35 < v39) {
                                v40 = v35;
                                do {
                                    v41 = *(uint32_u *)(v28 + (v40 << 2));
                                    v42 = (uint64_t)local_16dc;
                                    v43 = (uint64_t)v24 << 2;
                                    do {
                                        if (*(uint32_u *)v42 != v41) goto continue_14553ecf5;
                                        v44 = v42 - (uint64_t)local_16dc;
                                        if ((v44 >> 33) & 1) break;
                                        v45 = (uint64_t)local_1758 + (v44 & 0x1fffffffc) + 388;
                                        *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
                                        break;
                                    continue_14553ecf5:
                                        v42 = v42 + 4;
                                        v43 = v43 - 4;
                                    } while (v43 != 0);
                                    v40 = v40 + 1;
                                } while (v40 != v39);
                                v30 = v39;
                                v26 = *(ptr_u *)&local_172c[28];
                                goto continue_b28;
                            }
                            v31 = v31 + 1;
                        }
                    }
                    v30 = v35;
                    break;
                continue_b28:
                    v31 = v31 + 1;
                    if (v37 >= v33) break;
                    v35 = v30;
                }
                v17 = *(uint64_u *)&local_172c[36];
                v29 = v29 + 1;
            } while (v29 != (uint64_t)v17);
        }
    }
    v46 = *(uint64_u *)&local_172c[12];
    if (v46 != 0) {
        v47 = *(uint16_u *)&local_1758[36];
        v48 = (uint32_t)v46;
        v49 = 0;
        v50 = (uint64_t)local_14cc;
        do {
            v51 = (uint64_t)local_1758 + (v49 << 2);
            v52 = *(uint32_u *)(v51 + 124);
            v53 = *(ptr_u *)&local_172c[20];
            v54 = *(uint32_u *)(v51 + 388);
            *(uint32_u *)local_172c = v52;
            sub_140fbb100(v53, local_1700, local_172c);
            v55 = *(uint32_u *)&local_1700[12];
            v56 = *(ptr_u *)local_1700;
            v57 = v55 & 0xf;
            v58 = v55 >> 4;
            if (*(uint8_t *)&local_1700[16] == 1) {
                *(uint32_u *)(v56 + v58 * 144 + (v57 << 3) + 16) = v52;
            }
            v49 = v49 + 1;
            v59 = f32_fma(-(1.0f / f32_max_x86(1.0f, (float)v17)), (float)(int64_t)(uint64_t)v54, *(float_u *)(v56 + v58 * 144 + (v57 << 3) + 20));
            v60 = *(uint64_u *)&g_146df5b88;
            *(uint32_u *)&local_14cc[760] = v49;
            v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
            *(uint64_u *)&g_146df5b88 = v61;
            *(float_u *)v50 = v59;
            *(uint32_u *)(v50 - 8) = v52;
            *(uint32_u *)(v50 - 4) = (uint32_t)v61 & 0x7fff;
            v62 = *(uint32_u *)(sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v52) + 12);
            if (v54 < (v62 < 2 ? v62 : 2)) {
                *(uint32_u *)v50 = 0x42c80000;
            }
            if (v52 != v47) goto continue_b46;
            if (v54 >= (v62 < 3 ? v62 : 3)) {
                if (*(uint32_u *)&local_1758[36] > 0xfffeffff) goto continue_b46;
                v63 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(*(uint32_u *)&local_1758[36] >> 16) << 3));
                if (v63 == NULL) goto continue_b46;
                v64 = sub_1405772b0(v63);
                v65 = v63->f0x18_32;
                if ((uint32_t)v64 >= (uint16_t)((uint16_t)v65 < 2 ? v65 : 2)) goto continue_b46;
            }
            *(uint32_u *)v50 = 0x447a0000;
        continue_b46:
            v50 = v50 + 12;
        } while (v48 != v49);
        qsort(local_14d4, (uint32_t)v49, 12, sub_143109030);
        v66 = *(ptr_u *)*(uint64_u *)&local_172c[4];
        v67 = (uint64_t)local_14d4;
        v68 = 0;
        do {
            *(uint32_u *)(v66 + (v68 << 2)) = *(uint32_u *)v67;
            v68 = v68 + 1;
            v67 = v67 + 12;
        } while (v48 != v68);
    }
    *(uint32_u *)&local_9c8[4] = 0;
    v69 = *(uint64_u *)&local_9c8[8];
    if ((uint64_t)local_9b8 != v69 && v69 != 0) {
        sub_144d9c130(v69);
    }
    return;
}
