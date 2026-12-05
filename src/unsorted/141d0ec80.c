#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0ec80.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"
#include "unsorted/14032ac40.h"
#include "unsorted/143b1efa0.h"

void sub_141d0ec80(struct s_141d0ec80_0 *a1, struct s_141d0ec80_1 *a2)
{
    uint32_t v1, v2, v10, v11, v14, v16, v18, v26, v28, v30;
    bool v3, v12, v15, v20, v24, v27, v32, v36;
    uint64_t v4, v5, v7, v9, v13, v25;
    struct s_143b1fd70_1 *v6;
    void *v8;
    int64_t v17, v19, v21, v22, v23, v29, v31, v33, v34, v35;
    uint64_t local_48;

    if (a2->f0x8_64 == 0) {
        return;
    }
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
            sub_140323580((void *)a1 + 176);
            a1->f0xa8_8 = a1->f0xa8_8 + 1;
            if (a1->f0x1c_32 != 0) {
                v4 = 0;
                do {
                    v5 = a2->f0x0_64;
                    v6 = *(ptr_u *)(a1->f0x20_64 + (v4 << 3));
                    v7 = a2->f0x8_64;
                    v8 = (void *)v6 + 1072;
                    if (v5 == 0) {
                        v9 = ((fn_t)v7)(v8);
                    } else {
                        v9 = ((fn_t)v7)(v5, v8);
                    }
                    if ((uint8_t)v9 != 0) {
                        sub_143b1fd70(a1, v6);
                    }
                    v4 = v4 + 1;
                } while (v4 < a1->f0x1c_32);
            }
            v10 = a1->f0xb0_32;
            for (;;) {
                if ((v10 & 0x1ff0000) == 0) {
                    v11 = a1->f0xb0_32;
                    v12 = v10 == v11;
                    a1->f0xb0_32 = v12 ? v10 + 1 : v11;
                    if (v10 == v11) {
                        sub_140323580((void *)a1 + 176);
                        a1->f0xa8_8 = a1->f0xa8_8 - 1;
                        return;
                    }
                    v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                } else {
                    v13 = v10;
                    v14 = a1->f0xb0_32;
                    v15 = v10 == v14;
                    a1->f0xb0_32 = v15 ? v10 + 256 : v14;
                    if (v10 != v14) {
                        v10 = v15 ? v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                    v17 = a1->f0xb8_64;
                    v18 = v16;
                    while (v18 != 0) {
                        if (v17 < 4294967296) {
                            pause();
                            v17 = a1->f0xb8_64;
                        } else {
                            v19 = a1->f0xb8_64;
                            v20 = v17 == v19;
                            a1->f0xb8_64 = v20 ? v17 + -4294967296 : v19;
                            v21 = v20 ? v17 : v19;
                            if (v17 == v21) goto L_b41;
                            v17 = v21;
                        }
                        v18 = v18 - 1;
                    }
                    v22 = a1->f0xb8_64;
                    do {
                        local_48 = v22;
                        for (; v22 <= 4294967295; v22 = local_48) {
                            if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b41;
                        }
                        v23 = a1->f0xb8_64;
                        v24 = v22 == v23;
                        a1->f0xb8_64 = v24 ? v22 + -4294967296 : v23;
                        v22 = v24 ? v22 : v23;
                    } while (local_48 != (uint64_t)v22);
                L_b41:
                    v10 = v13;
                }
            }
        } else {
            v25 = v1;
            v26 = a1->f0xb0_32;
            v27 = v1 == v26;
            a1->f0xb0_32 = v27 ? v1 + 256 : v26;
            if (v1 != v26) {
                v1 = v27 ? v25 : (uint64_t)v26;
                continue;
            }
            v28 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
            v29 = a1->f0xb8_64;
            v30 = v28;
            while (v30 != 0) {
                if (v29 < 4294967296) {
                    pause();
                    v29 = a1->f0xb8_64;
                } else {
                    v31 = a1->f0xb8_64;
                    v32 = v29 == v31;
                    a1->f0xb8_64 = v32 ? v29 + -4294967296 : v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                v30 = v30 - 1;
            }
            v34 = a1->f0xb8_64;
            do {
                local_48 = v34;
                for (; v34 <= 4294967295; v34 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b17;
                }
                v35 = a1->f0xb8_64;
                v36 = v34 == v35;
                a1->f0xb8_64 = v36 ? v34 + -4294967296 : v35;
                v34 = v36 ? v34 : v35;
            } while (local_48 != (uint64_t)v34);
        L_b17:
            v1 = v25;
        }
    }
}
