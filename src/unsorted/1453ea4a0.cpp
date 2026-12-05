#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453ea4a0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14080b450.h"
#include "unsorted/14080b4b0.h"
#include "unsorted/14080b510.h"
#include "unsorted/14080b630.h"
#include "unsorted/140956d60.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142bab350.h"

void class_14633ba00::vf3(uint64_t a2)
{
    uint32_t v1, v5, v21, v25;
    struct s_1453ea4a0_35 *v2;
    uint64_t v3, v7, v10, v23, v27;
    struct s_14080b4b0_0 *v4;
    struct s_1453ea4a0_33 *v6;
    struct s_14080b4b0_0 *v8;
    void *v9, *v11, *v19;
    uint8_t v12, v13, v14, v15, v16, v17, v18, v20;
    struct s_1453ea4a0_34 *v22;
    struct s_14080b630_0 *v24;
    struct s_1453ea4a0_32 *v26;
    struct s_14080b510_0 *v28;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[24];
    uint8_t local_40[32];

    if ((uint8_t)a2 != 8) {
        if ((uint8_t)a2 != 1) {
            return;
        }
        v1 = this->f0x1c_32;
        if (v1 != 0) {
            v2 = (struct s_1453ea4a0_35 *)(this->f0x20_64 + 16);
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
            for (;;) {
                v4 = (struct s_14080b4b0_0 *)sub_14080b450(((void *)(this->f0x8_64)), this->f0x10_8, *(uint32_u *)(((char *)((void *)v2)) - 16));
                if (v4 != NULL) {
                    if ((uint8_t)sub_14080b4b0(v4, *(uint64_u *)(((char *)((void *)v2)) - 8)) == 0) {
                        sub_14080b630(v4, ((struct s_14080b630_1 *)(v2)));
                    }
                    v2->f0x10_8 = 0;
                }
                if (v3 == 40) break;
                v2 = ((struct s_140003c30_33 *)(((char *)((void *)v2)) + 40));
                v3 = v3 - 40;
            }
        }
        v5 = this->f0x2c_32;
        if (v5 == 0) {
            this->f0x38_8 = 0;
            return;
        }
        v6 = (struct s_1453ea4a0_33 *)(this->f0x30_64 + 16);
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
        for (;;) {
            v8 = (struct s_14080b4b0_0 *)sub_14080b450(((void *)(this->f0x8_64)), this->f0x10_8, *(uint32_u *)(((char *)((void *)v6)) - 16));
            if (v8 != NULL) {
                if ((uint8_t)sub_14080b4b0(v8, *(uint64_u *)(((char *)((void *)v6)) - 8)) == 0) {
                    sub_14080b510(v8, ((struct s_14080b510_1 *)(v6)));
                }
                v6->f0x10_8 = 0;
            }
            if (v7 == 40) break;
            v6 = ((struct s_140003c30_33 *)(((char *)((void *)v6)) + 40));
            v7 = v7 - 40;
        }
    } else {
        local_59 = 255;
        local_5a = 0;
        local_5b = 0;
        v9 = (void *)this->f0x8_64;
        v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v11 = ((char *)(v9)) + v10;
        v12 = *(uint8_t *)(((char *)(v11)) + 24);
        if (v12 == 30) {
            v13 = *(uint8_t *)(((char *)(v11)) + 25);
            if (v13 != 30) {
                v14 = v13;
            } else {
                v15 = *(uint8_t *)(((char *)(v11)) + 26);
                if (v15 != 30) {
                    v14 = v15;
                } else {
                    v16 = *(uint8_t *)(((char *)(v11)) + 27);
                    if (v16 != 30) {
                        v14 = v16;
                    } else {
                        v17 = *(uint8_t *)(((char *)(v11)) + 28);
                        if (v17 != 30) {
                            v14 = v17;
                        } else {
                            v18 = *(uint8_t *)(((char *)(v11)) + 29);
                            if (v18 == 30) goto L_1453ea519;
                            v14 = v18;
                        }
                    }
                }
            }
        } else {
            v14 = v12;
        }
        v19 = *(ptr_u *)(((char *)(v9)) + ((uint64_t)v14 << 3) + 160);
        if (v19 != NULL) {
            local_59 = *(uint8_t *)(((char *)(v19)) + 232);
            local_5a = *(uint8_t *)(((char *)(v19)) + 164);
            v20 = *(uint8_t *)(((char *)(v19)) + 152);
            local_5b = v20 - 1 + (v20 < 3);
        }
    L_1453ea519:
        *(ptr_u *)local_58 = &local_59;
        *(ptr_u *)&local_58[8] = &local_5a;
        *(ptr_u *)&local_58[16] = &local_5b;
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_142bab350;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1453ea740(v9, ((struct s_140007b80_0 *)(local_40)));
        if (this->f0x38_8 != 1) {
            return;
        }
        v21 = this->f0x1c_32;
        if (v21 != 0) {
            v22 = (struct s_1453ea4a0_34 *)(this->f0x20_64 + 16);
            v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 5);
            for (;;) {
                if (v22->f0x10_8 == 1) {
                    v24 = (struct s_14080b630_0 *)sub_14080b450(((void *)(this->f0x8_64)), this->f0x10_8, *(uint32_u *)(((char *)((void *)v22)) - 16));
                    if (v24 != NULL) {
                        sub_14080b630(v24, ((struct s_14080b630_1 *)(v22)));
                    }
                    v22->f0x10_8 = 0;
                }
                if (v23 == 40) break;
                v22 = ((struct s_140003c30_33 *)(((char *)((void *)v22)) + 40));
                v23 = v23 - 40;
            }
        }
        v25 = this->f0x2c_32;
        if (v25 == 0) {
            this->f0x38_8 = 0;
            return;
        }
        v26 = (struct s_1453ea4a0_32 *)(this->f0x30_64 + 16);
        v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5);
        for (;;) {
            if (v26->f0x10_8 == 1) {
                v28 = (struct s_14080b510_0 *)sub_14080b450(((void *)(this->f0x8_64)), this->f0x10_8, *(uint32_u *)(((char *)((void *)v26)) - 16));
                if (v28 != NULL) {
                    sub_14080b510(v28, ((struct s_14080b510_1 *)(v26)));
                }
                v26->f0x10_8 = 0;
            }
            if (v27 == 40) break;
            v26 = ((struct s_140003c30_33 *)(((char *)((void *)v26)) + 40));
            v27 = v27 - 40;
        }
    }
    this->f0x38_8 = 0;
    return;
}

uint64_t sub_1453ea740(void *a1, struct s_1453ea740_1 *a2)
{
    uint8_t v1;
    struct s_1453ea740_32 *v2;
    struct s_1453ea740_35 *v3;
    struct s_1453ea740_36 *v4;
    uint64_t v5, v6;

    v1 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 26);
    if (v1 == 30) {
        return v1;
    }
    v2 = ((struct s_1453ea740_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = ((struct s_1453ea740_32 *)(*(ptr_u *)(v2->f0x18_64 + 8)));
    v3 = ((struct s_1453ea740_35 *)(*(ptr_u *)(((char *)((void *)v2)) + 1784)));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    do {
        v4 = (struct s_1453ea740_36 *)v3->f0x8_64;
        if (v4->f0x14_8 != 36) goto continue_b7;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            v2 = (struct s_1453ea740_32 *)((fn_t)v6)(v4);
        } else {
            v2 = (struct s_1453ea740_32 *)((fn_t)v6)(v5, v4);
        }
    continue_b7:
        v3 = (struct s_1453ea740_35 *)v3->f0x28_64;
    } while (v3 != NULL);
    return (uint64_t)v2;
}
