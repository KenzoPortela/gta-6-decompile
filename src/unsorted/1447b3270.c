#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b3270.h"
#include "unsorted/140005d90.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/142363360.h"
#include "unsorted/142b98300.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/145647140.h"

void sub_1447b3270(struct s_1447b3270_0 *a1, struct s_1447b3270_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v5, v7, v9, v11, v18, v21, v23, v24, v25, v35;
    uint64_t v2, v4, v26, v27, v28, v31, v32, v33, v34;
    bool v6, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    void *v19, *v22, *v29, *v30;
    struct s_1447b3270_32 *v20;
    uint8_t local_78[8];
    uint8_t local_70[32];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_142ba2480(local_70, (void *)a1 + 192);
    v1 = a1->f0x9c_32;
    sub_142363360(*(uint64_u *)local_70);
    if (v1 == 0) {
        v2 = 0;
    } else {
        __chkstk();
        v2 = (uint64_t)local_78 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    }
    *(uint32_u *)&local_70[4] = 0;
    *(uint64_u *)&local_70[8] = v2;
    *(uint32_u *)local_70 = v1;
    sub_1447b2b90(a1, local_70, 1);
    *(uint8_t *)&local_50[15] = a3;
    if (a3 != 0) {
        if ((uint8_t)sub_144f16960((void *)a1 + 192) == 0) {
            v3 = a1->f0xc0_32;
            for (;;) {
                v4 = v3;
                if ((v3 & 0x1ff0000) == 0) {
                    v5 = a1->f0xc0_32;
                    v6 = v3 == v5;
                    a1->f0xc0_32 = v6 ? v3 + 1 : v5;
                    if (v3 == v5) break;
                    v3 = v6 ? v4 : (uint64_t)v5;
                } else {
                    v7 = a1->f0xc0_32;
                    v8 = v3 == v7;
                    a1->f0xc0_32 = v8 ? v3 + 256 : v7;
                    if (v3 != v7) {
                        v3 = v8 ? v4 : (uint64_t)v7;
                        continue;
                    }
                    v9 = ((uint32_t)a1->f0xc8_64 >> 7) & 0xffffff;
                    v10 = a1->f0xc8_64;
                    v11 = v9;
                    while (v11 != 0) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = a1->f0xc8_64;
                        } else {
                            v12 = a1->f0xc8_64;
                            v13 = v10 == v12;
                            a1->f0xc8_64 = v13 ? v10 + -4294967296 : v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b21;
                            v10 = v14;
                        }
                        v11 = v11 - 1;
                    }
                    v15 = a1->f0xc8_64;
                    do {
                        *(uint64_u *)local_50 = v15;
                        for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)a1 + 200, 1, local_50) != 0) goto L_b21;
                        }
                        v16 = a1->f0xc8_64;
                        v17 = v15 == v16;
                        a1->f0xc8_64 = v17 ? v15 + -4294967296 : v16;
                        v15 = v17 ? v15 : v16;
                    } while (*(uint64_u *)local_50 != (uint64_t)v15);
                L_b21:
                    v3 = v4;
                }
            }
            sub_144f16a90((void *)a1 + 192);
        }
        sub_144f16a00((void *)a1 + 192);
    }
    v18 = *(uint32_u *)&local_70[4];
    *(ptr_u *)&local_70[24] = (void *)a1 + 192;
    if (v18 != 0) {
        v19 = *(ptr_u *)&local_70[8];
        *(ptr_u *)&local_70[16] = v19 + ((uint64_t)v18 << 3);
        do {
            v20 = *(ptr_u *)v19;
            v21 = v20->f0x8_32;
            v22 = (void *)v20->f0x10_64;
            v23 = v21 << 4;
            if (v23 == 0) {
                v24 = 0;
            } else {
                v24 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 1296 + (v24 & 0xf)))) break;
                    v25 = v24 + 1;
                    if (v23 == v25) {
                        v24 = v23;
                        break;
                    }
                    v24 = v25;
                }
            }
            v26 = (uint64_t)(v21 & 0xfffffff) * 1296;
            v27 = (uint64_t)(v24 >> 4) * 1296 + (v24 & 0xf) * 80;
            if (v27 == v26) goto continue_b45;
            v28 = v27 + 16;
            do {
                v29 = v22 + v28;
                v30 = v29 + 16;
                v31 = a2->f0x0_64;
                v32 = a2->f0x8_64;
                v33 = *(uint32_u *)v29;
                if (v31 == 0) {
                    v34 = ((fn_t)v32)(v33, v30);
                } else {
                    v34 = ((fn_t)v32)(v31, v33, v30);
                }
                if ((uint8_t)v34 != 0) break;
                if (v24 == v23) {
                    v35 = v23;
                    goto continue_b44;
                }
                v35 = v24 + 1;
                for (;;) {
                    if (v35 >= v23) {
                        if (v35 == v23) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v35 >> 4) * 1296 + (v35 & 0xf)))) goto continue_b44;
                    v35 = v35 + 1;
                }
                v35 = v23;
            continue_b44:
                v28 = (uint64_t)(v35 >> 4) * 1296 + (v35 & 0xf) * 80 + 16;
                v24 = v35;
            } while (v28 != v26 + 16);
        continue_b45:
            v19 = v19 + 8;
        } while ((uint64_t)v19 != *(uint64_u *)&local_70[16]);
    }
    if (*(uint8_t *)&local_50[15] != 0) {
        sub_142363360(*(uint64_u *)&local_70[24]);
    }
    return;
}
