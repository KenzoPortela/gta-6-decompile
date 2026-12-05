#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f08d40.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401416f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14161fd80.h"
#include "unsorted/14161fd90.h"
#include "unsorted/1428412b0.h"
#include "unsorted/142f08d00.h"

int32_t class_1463a1ca0::vf4(struct s_140151410_33 *a2)
{
    uint64_t rsi;
    uint64_t v1, v9, v11, v19;
    uint32_t v2, v8, v10, v13, v17, v20, v22;
    void *v3, *v5, *v21;
    struct s_142f08d40_32 *v4;
    struct s_142f08d40_33 *v6;
    struct s_142f08d40_34 *v7;
    struct s_142f08d40_35 *v12, *v16;
    bool v14, v18;
    uint8_t v15;
    uint32_t local_1c;

    v1 = this->f0x14_32;
    v2 = this->f0x18_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0xd8_64;
        if (v3 != NULL) {
            v4 = ((struct s_1401416f0_33 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                v5 = (void *)v4->f0x128_64;
                if (v5 != NULL) {
                    v6 = ((struct s_142f08d40_33 *)(*(ptr_u *)v5));
                    if (v6 != NULL) {
                        v7 = (struct s_142f08d40_34 *)v6->f0x20_64;
                        if (v7 == NULL) {
                            v1 = 0;
                        } else {
                            v8 = v7->f0x0_32;
                            if (v8 == 0) {
                                v1 = 0;
                            } else {
                                v9 = v7->f0x8_64;
                                v10 = v8 - 1;
                                v11 = v10 & v2;
                                v12 = (struct s_142f08d40_35 *)(v9 + (v11 << 3));
                                v13 = *(uint32_u *)v12;
                                v14 = v13 == 0;
                                v15 = (v13 == v2) | v14;
                                rsi = (rsi & 0xffffffffffffff00) | v15;
                                if (v15 != 0) {
                                    if (v14) {
                                        v1 = 0;
                                    } else {
                                        v1 = v12->f0x4_32;
                                    }
                                } else {
                                    do {
                                        v11 = (uint32_t)((v9 + 8 + (v11 << 3) - v9) >> 3) & v10;
                                        v16 = (struct s_142f08d40_35 *)(v9 + (v11 << 3));
                                        v17 = *(uint32_u *)v16;
                                        v18 = v17 == 0;
                                    } while (!v18 && v17 != v2);
                                    if (v18) {
                                        rsi = v17;
                                        v1 = 0;
                                    } else if (v16 != NULL) {
                                        rsi = v17;
                                        v1 = v16->f0x4_32;
                                    } else {
                                        rsi = v17;
                                        v1 = 0;
                                    }
                                }
                            }
                        }
                        if (this->f0x1c_8 == 1) {
                            if ((uint32_t)v1 == 0) {
                                return (rsi & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint32_t)v1 != 0) {
        local_1c = 0;
        v19 = sub_1428459d0(0, 0, v1, &local_1c);
        v20 = local_1c;
        if (((v20 != 0) & (uint8_t)v19) != 1) {
            return 0;
        }
        v21 = (void *)sub_14161fd90();
        if (v21 != NULL) {
            v22 = (uint32_t)sub_14161fd80(v21, v20, 0);
            return v22;
        }
    }
    return 0;
}
