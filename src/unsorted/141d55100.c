#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d55100.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140087aa0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140bb45a0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/14108ad20.h"
#include "unsorted/141fdaef0.h"
#include "unsorted/142db6d20.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14522cfa0.h"
#include "unsorted/145305070.h"
#include "unsorted/145430e70.h"

void sub_141d55100(struct s_141d55100_0 *a1, struct s_145305070_0 *a2, uint32_t a3, uint8_t a4)
{
    struct s_141d55100_32 *v1;
    uint32_t v2, v4, v5, v7, v10, v12, v13, v15, v19, v20, v22;
    struct s_141d55100_34 *v3;
    struct s_140dcf0a0_2 *v6;
    uint64_t v8, v16, v23, v24, v26, v31;
    struct s_141d55100_35 *v9;
    struct s_141d55100_36 *v11;
    struct s_140dcf0a0_2 *v14;
    struct s_141d55100_37 *v17;
    struct s_141d55100_38 *v18;
    struct s_140dcf0a0_2 *v21;
    struct s_142db6d20_0 *v25;
    uint8_t v27, v29, v30;
    struct s_140bb45a0_0 *v28;
    struct s_142db6d20_2 *v32;
    uint8_t local_e8[66];
    uint8_t local_a6;
    uint8_t local_a5;
    uint8_t local_a4[44];
    uint8_t local_78[56];

    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 73) != 0) {
        return;
    }
    *(ptr_u *)&local_a4[36] = a1;
    *(uint8_t *)&local_e8[65] = a4;
    *(ptr_u *)&local_a4[4] = a2;
    local_a5 = 0;
    local_a6 = 0;
    v1 = (struct s_141d55100_32 *)sub_145305070(a2, a3);
    if (v1 != NULL) {
        sub_141fdaef0(*(uint64_u *)&local_a4[4], a3, &local_a5, &local_a6, 0);
        v2 = v1->f0x34_32;
        if ((v2 & 0xc0000) != 0) {
            v3 = (struct s_141d55100_34 *)sub_144eb3780(*(uint32_u *)(*(uint64_u *)&local_a4[4] + 156));
            if (v3 != NULL) {
                *(ptr_u *)&local_a4[20] = (void *)v3 + 64;
                *(ptr_u *)&local_a4[12] = v3;
                if ((v2 >> 18) & 1) {
                    *(uint32_u *)&local_a4[32] = a3;
                    v4 = 0;
                    v5 = a3;
                    for (;;) {
                        if (v4 >= (uint32_t)sub_144db6280(v3->f0x8_64)) break;
                        if (v4 == v5) goto continue_b33;
                        v6 = (struct s_140dcf0a0_2 *)sub_144db6390(*(uint64_u *)&local_a4[20], v4);
                        if (v6 == NULL) goto continue_b33;
                        v7 = (uint32_t)sub_14522cfa0(v6, local_78, 6);
                        if (v7 != 0) {
                            v8 = 0;
                            do {
                                v9 = *(ptr_u *)(local_e8 + (v8 << 3) + 112);
                                if (v9 == NULL) goto continue_b31;
                                sub_140dcf0a0(local_a4, v9, v6);
                                v10 = *(uint32_u *)local_a4;
                                if ((uint8_t)sub_14108bde0(v10) == 0) {
                                    if (!((v2 >> 19) & 1)) goto continue_b31;
                                    if ((uint8_t)sub_140087aa0(v10) == 0) goto continue_b31;
                                }
                                v11 = (struct s_141d55100_36 *)sub_1450da490(v9->f0x9c_32);
                                if (v11 == NULL) goto continue_b31;
                                v12 = v11->f0x1260_32;
                                if (v12 == 3 || v12 == 0) {
                                    sub_142db6d20(v6, *(uint64_u *)&local_a4[4], v9, 0, !((v2 >> 19) & 1), *(uint8_t *)&local_e8[65], 1, 0);
                                }
                            continue_b31:
                                v8 = v8 + 1;
                            } while (v7 != v8);
                        }
                        v3 = *(ptr_u *)&local_a4[12];
                        v5 = *(uint32_u *)&local_a4[32];
                    continue_b33:
                        v4 = v4 + 1;
                    }
                } else if ((v2 >> 19) & 1) {
                    v13 = 0;
                    for (;;) {
                        if (v13 >= (uint32_t)sub_144db6280(v3->f0x8_64)) break;
                        if (v13 == a3) goto continue_b48;
                        v14 = (struct s_140dcf0a0_2 *)sub_144db6390(*(uint64_u *)&local_a4[20], v13);
                        if (v14 == NULL) goto continue_b48;
                        v15 = (uint32_t)sub_14522cfa0(v14, local_78, 6);
                        if (v15 != 0) {
                            v16 = 0;
                            do {
                                v17 = *(ptr_u *)(local_e8 + (v16 << 3) + 112);
                                if (v17 == NULL) goto continue_b46;
                                sub_140dcf0a0(local_a4, v17, v14);
                                if ((uint8_t)sub_140087aa0(*(uint32_u *)local_a4) == 0) goto continue_b46;
                                v18 = (struct s_141d55100_38 *)sub_1450da490(v17->f0x9c_32);
                                if (v18 == NULL) goto continue_b46;
                                v19 = v18->f0x1260_32;
                                if (v19 == 3 || v19 == 0) {
                                    sub_142db6d20(v14, *(uint64_u *)&local_a4[4], v17, 1, 0, *(uint8_t *)&local_e8[65], 1, 0);
                                }
                            continue_b46:
                                v16 = v16 + 1;
                            } while (v15 != v16);
                        }
                        v3 = *(ptr_u *)&local_a4[12];
                    continue_b48:
                        v13 = v13 + 1;
                    }
                } else {
                    v20 = 0;
                    for (;;) {
                        if (v20 >= (uint32_t)sub_144db6280(v3->f0x8_64)) break;
                        if (v20 == a3) goto continue_b16;
                        v21 = (struct s_140dcf0a0_2 *)sub_144db6390(*(uint64_u *)&local_a4[20], v20);
                        if (v21 == NULL) goto continue_b16;
                        v22 = (uint32_t)sub_14522cfa0(v21, local_78, 6);
                        if (v22 != 0) {
                            v23 = 0;
                            do {
                                v24 = *(uint64_u *)(local_e8 + (v23 << 3) + 112);
                                if (v24 != 0) {
                                    sub_140dcf0a0(local_a4, v24, v21);
                                }
                                v23 = v23 + 1;
                            } while (v22 != v23);
                        }
                        v3 = *(ptr_u *)&local_a4[12];
                    continue_b16:
                        v20 = v20 + 1;
                    }
                }
            }
        }
    }
    v25 = *(ptr_u *)&local_a4[36];
    if ((uint8_t)sub_144fc0700(v25) == 0) {
        return;
    }
    v26 = sub_14522cfa0(v25, local_78, 6);
    v27 = *(uint8_t *)&local_e8[65];
    v28 = *(ptr_u *)&local_a4[4];
    if ((uint32_t)v26 == 0) {
        return;
    }
    v29 = local_a6 & 1;
    v30 = local_a5 & 1;
    v31 = 0;
    do {
        v32 = *(ptr_u *)(local_e8 + (v31 << 3) + 112);
        if (v32 != NULL) {
            sub_142db6d20(v25, v28, v32, v30, v29, v27, 0, 0);
        }
        v31 = v31 + 1;
    } while ((uint32_t)v26 != v31);
    return;
}
