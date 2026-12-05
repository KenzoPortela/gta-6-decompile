#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550d270.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1402029f0.h"
#include "unsorted/140291880.h"
#include "unsorted/140323580.h"
#include "unsorted/1404b6af0.h"
#include "unsorted/1412f1230.h"
#include "unsorted/141460120.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6310.h"

int32_t sub_14550d270(uint64_t a1)
{
    struct s_14550d270_32 *v1;
    uint64_t v2, v8, v22, v25;
    struct s_14550d270_35 *v3;
    int32_t v4;
    uint32_t v5, v6, v9, v11, v13, v20, v24, v26, v29, v30;
    bool v7, v10, v15, v19, v27;
    int64_t v12, v14, v16, v17, v18;
    void *v21;
    struct s_14550d270_36 *v23;
    struct s_14550d270_33 *v28;
    struct s_14550d270_34 *v31;
    struct s_1412f1230_0 *v32;
    struct s_14550d510_0 *v33;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[8];

    v1 = (struct s_14550d270_32 *)sub_144eb3780(*(uint32_u *)(a1 + 156));
    if (v1 == NULL) {
        a1 = (a1 & 0xffffffffffffff00) | 1;
    } else {
        if (v1->f0x108_32 != 0) {
            *(ptr_u *)&local_d8[8] = v1;
            *(uint64_u *)local_c8 = 32;
            sub_1402029f0(a1, local_c8);
            if (*(uint32_u *)&local_c8[4] != 0) {
                v2 = 0;
                for (;;) {
                    v3 = *(ptr_u *)&g_14aad3cd0;
                    v4 = *(uint32_u *)(local_f8 + (v2 << 2) + 56);
                    v5 = v3->f0x0_32;
                    for (;;) {
                        if ((v5 & 0x1ff0000) == 0) {
                            v6 = v3->f0x0_32;
                            v7 = v5 == v6;
                            v3->f0x0_32 = v7 ? v5 + 1 : v6;
                            if (v5 == v6) break;
                            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                        } else {
                            v8 = v5;
                            v9 = v3->f0x0_32;
                            v10 = v5 == v9;
                            v3->f0x0_32 = v10 ? v5 + 256 : v9;
                            if (v5 != v9) {
                                v5 = v10 ? v8 : (uint64_t)v9;
                                continue;
                            }
                            v11 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
                            v12 = v3->f0x8_64;
                            v13 = v11;
                            while (v13 != 0) {
                                if (v12 < 4294967296) {
                                    pause();
                                    v12 = v3->f0x8_64;
                                } else {
                                    v14 = v3->f0x8_64;
                                    v15 = v12 == v14;
                                    v3->f0x8_64 = v15 ? v12 + -4294967296 : v14;
                                    v16 = v15 ? v12 : v14;
                                    if (v12 == v16) goto L_b28;
                                    v12 = v16;
                                }
                                v13 = v13 - 1;
                            }
                            v17 = v3->f0x8_64;
                            do {
                                *(uint64_u *)local_d8 = v17;
                                for (; v17 <= 4294967295; v17 = *(uint64_u *)local_d8) {
                                    if ((uint8_t)sub_140006180((void *)v3 + 8, 1, local_d8) != 0) goto L_b28;
                                }
                                v18 = v3->f0x8_64;
                                v19 = v17 == v18;
                                v3->f0x8_64 = v19 ? v17 + -4294967296 : v18;
                                v17 = v19 ? v17 : v18;
                            } while (*(uint64_u *)local_d8 != (uint64_t)v17);
                        L_b28:
                            v5 = v8;
                        }
                    }
                    if (v4 >= 0) {
                        v20 = v3->f0x1c_32;
                        if (v20 != 0) {
                            v21 = (void *)v3->f0x20_64;
                            v22 = 0;
                            do {
                                if (*(uint32_u *)*(uint64_u *)(v21 + (v22 << 3)) != (uint32_t)v4) goto continue_14550d456;
                                v23 = *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v22 << 3));
                                sub_140323580(v3);
                                if (v23 == NULL) goto L_b36;
                                if (v23->f0x58c_32 == 0x1ffff) {
                                    v24 = v23->f0x434_32;
                                    if (v24 != 7 && v24 != 2 && v23->f0x495_8 == 0) goto L_b36;
                                }
                                a1 = 0;
                                return a1;
                            continue_14550d456:
                                v22 = v22 + 1;
                            } while (v20 != v22);
                        }
                    }
                    sub_140323580(v3);
                L_b36:
                    v2 = v2 + 1;
                    if (v2 >= *(uint32_u *)&local_c8[4]) {
                        a1 = (uint64_t)local_d8;
                        break;
                    }
                }
            }
            v1 = *(ptr_u *)&local_d8[8];
        }
        v25 = sub_144db6280(v1->f0x8_64);
        v26 = 0;
        for (;;) {
            v27 = (uint32_t)v25 == v26;
            a1 = (a1 & 0xffffffffffffff00) | (uint8_t)v27;
            if (v27) break;
            v28 = (struct s_14550d270_33 *)sub_144db6390((void *)v1 + 64, v26);
            if (v28 == NULL) goto continue_b5;
            v29 = (v28->f0xe8_32 >> 18) & 0xf;
            if (v29 == 2 || v29 == 7) break;
            v30 = v28->f0x9c_32;
            v31 = (struct s_14550d270_34 *)sub_144e23bb0(v30);
            if (v31 != NULL && v31->f0x1d0_64 != 0) break;
            v32 = (struct s_1412f1230_0 *)sub_144ef6310(v30);
            if (v32 != NULL) {
                if ((uint8_t)sub_1412f1230(v32) == 0) break;
            }
            v33 = (struct s_14550d510_0 *)sub_144e591d0(v30);
            if (v33 != NULL) {
                if ((uint8_t)sub_14550d510(v33) == 0) break;
            }
        continue_b5:
            v26 = v26 + 1;
        }
    }
    return a1;
}

int8_t sub_14550d510(struct s_14550d510_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x120_8 != 0) {
        return 1;
    }
    v1 = a1->f0x38_32;
    v2 = *(uint32_u *)&g_14abbef40;
    return (v2 > (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x3c_32) + v1) | (v2 < v1);
}
