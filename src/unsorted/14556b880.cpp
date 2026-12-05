#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556b880.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/141a1d0a0.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ad8430.h"
#include "unsorted/14528fe00.h"
#include "unsorted/1456b1090.h"
#include "unsorted/145ec1570.h"

void class_146324ee0::vf0(struct s_141a1d0a0_35 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v17, v18, v20, v21, v22, v25, v33;
    void *v3, *v15, *v19, *v31;
    uint64_t v7, v8, v10, v13, v16, v23, v24, v26, v29, v32;
    struct s_14556b880_34 *v11;
    struct s_14556b880_35 *v12;
    uint16_t v14, v30;
    struct s_14556b880_32 *v27;
    struct s_14556b880_33 *v28;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    if (v1 != 366) {
        if (v1 != 367) {
            return;
        }
        v2 = this->f0x58_32;
        v3 = (void *)this->f0x60_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 272;
        v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v8 == v7) {
            return;
        }
        v9 = a2->f0xa0_32;
        v10 = v8 + 16;
        do {
            v11 = ((struct s_142ad8430_42 *)(*(ptr_u *)(((char *)(v3)) + v10 + 8)));
            if (v11 != NULL) {
                v12 = (struct s_14556b880_35 *)v11->f0x8_64;
                v13 = *(uint64_u *)(v12->f0x0_64 + 24);
                if (v13 != (uint64_t)sub_1456b1090) {
                    if (v13 != (uint64_t)class_146325830__vf3) {
                        if ((uint8_t)((fn_t)v13)(v12, v9)   == 0) goto L_b33;
                    } else {
                        v14 = v12->f0x18_16;
                        if (v14 == 0) goto L_b33;
                        v15 = (void *)v12->f0x10_64;
                        v16 = 0;
                        while (*(uint32_u *)(((char *)(v15)) + v16) != v9) {
                            v16 = v16 + 4;
                            if ((uint32_t)v14 << 2 == v16) goto L_b33;
                        }
                    }
                    v11->f0x34_32 = *(uint32_u *)&g_14abbef40;
                    sub_14528fe00(this, v11);
                }
            }
        L_b33:
            if (v5 == v4) {
                v17 = v4;
                goto continue_b38;
            }
            v17 = v5 + 1;
            for (;;) {
                if (v17 >= v4) {
                    if (v17 == v4) {
                        v17 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        continue_b38:
            v10 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4) + 16;
            v5 = v17;
        } while (v10 != v7 + 16);
    } else {
        v18 = this->f0x58_32;
        v19 = (void *)this->f0x60_64;
        v20 = v18 << 4;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v21 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                v22 = v21 + 1;
                if (v20 == v22) {
                    v21 = v20;
                    break;
                }
                v21 = v22;
            }
        }
        v23 = (uint64_t)(v18 & 0xfffffff) * 272;
        v24 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4);
        if (v24 == v23) {
            return;
        }
        v25 = a2->f0xa0_32;
        v26 = v24 + 16;
        do {
            v27 = ((struct s_142ad8430_42 *)(*(ptr_u *)(((char *)(v19)) + v26 + 8)));
            if (v27 != NULL) {
                v28 = (struct s_14556b880_33 *)v27->f0x8_64;
                v29 = *(uint64_u *)(v28->f0x0_64 + 24);
                if (v29 != (uint64_t)sub_1456b1090) {
                    if (v29 != (uint64_t)class_146325830__vf3) {
                        if ((uint8_t)((fn_t)v29)(v28, v25)   == 0) goto L_b9;
                    } else {
                        v30 = v28->f0x18_16;
                        if (v30 == 0) goto L_b9;
                        v31 = (void *)v28->f0x10_64;
                        v32 = 0;
                        while (*(uint32_u *)(((char *)(v31)) + v32) != v25) {
                            v32 = v32 + 4;
                            if ((uint32_t)v30 << 2 == v32) goto L_b9;
                        }
                    }
                    v27->f0x34_32 = *(uint32_u *)&g_14abbef40;
                    sub_14528fe00(this, v27);
                }
            }
        L_b9:
            if (v21 == v20) {
                v33 = v20;
                goto continue_b14;
            }
            v33 = v21 + 1;
            for (;;) {
                if (v33 >= v20) {
                    if (v33 == v20) {
                        v33 = v20;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                v33 = v33 + 1;
            }
        continue_b14:
            v26 = (uint64_t)(v33 >> 4) * 272 + (uint8_t)(v33 << 4) + 16;
            v21 = v33;
        } while (v26 != v23 + 16);
    }
    return;
}
