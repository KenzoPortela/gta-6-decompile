#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e1d60.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fefa0.h"
#include "unsorted/140502de0.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071950.h"
#include "unsorted/145074090.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1452e1b20.h"

void sub_1452e1d60(struct s_1452e1d60_0 *a1, void *a2)
{
    int32_t v1, v5, v24;
    void *v2, *v7, *v8, *v13, *v25;
    uint64_t v3, v11, v14, v15, v19;
    struct s_1452e1d60_32 *v4;
    uint32_t v6, v10, v17, v18, v22, v23;
    struct s_1452e1d60_33 *v9;
    struct s_1452e1d60_34 *v12;
    struct s_1452e1d60_35 *v16;
    bool v20;
    struct s_1452e1d60_36 *v21;
    int64_t v26;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[370];

    v1 = a1->f0x98_32;
    local_240 = (uint64_t)a2;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1452e1d60_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    local_238 = (uint64_t)a1;
    v5 = v1;
    do {
        v6 = v4->f0x24_32;
        if (v6 != 0) {
            v7 = (void *)v4->f0x28_64;
            v8 = ((char *)(v7)) + ((uint64_t)v6 << 3);
            for (;;) {
                v9 = ((struct class_1464de9c0 *)(*(ptr_u *)v7));
                if ((uint8_t)sub_144f9fed0(v9) != 0 && v9->f0x84_32 == 1) {
                    v10 = v4->f0x24_32;
                    local_248 = (uint64_t)v8;
                    if (v10 != 0) {
                        local_230 = v4->f0x28_64;
                        v11 = 0;
                        for (;;) {
                            v12 = ((struct class_1464de9c0 *)(*(ptr_u *)(local_230 + v11)));
                            if ((void *)v12 != v9) {
                                if ((uint8_t)sub_144f9fed0(v12) != 0) {
                                    v13 = ((char *)((void *)v9)) + 48;
                                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)v12)) + 48)), ((struct s_1401013c0_1 *)(v13)), 1.1920929e-7f) != 0) {
                                        v14 = VCALL(v12, 43)(v12, v13);
                                        v15 = VCALL(v9, 43)(v9);
                                        a1 = (struct s_1452e1d60_0 *)local_238;
                                        if ((uint8_t)v14 == (uint8_t)v15) {
                                            if (v4->f0x30_8 == 0 && v9->f0x28_32 != 3) {
                                                if ((uint8_t)sub_145074090(v9, 0) != 0) {
                                                    sub_1452e1b20(((struct s_1452e1b20_0 *)(local_228)));
                                                    sub_145071950(((void *)(local_240)), v9, ((struct s_1404e9720_34 *)(local_228)), 1);
                                                    v4->f0x30_8 = *(uint8_t *)&local_228[175];
                                                    v16 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_228[72]));
                                                    if (v16 == NULL) break;
                                                    v17 = v16->f0x8_32;
                                                    v16->f0x8_32 = v17 - 1;
                                                    if (v17 != 1) break;
                                                    VCALL(v16, 1)(v16);
                                                    v18 = v16->f0xc_32;
                                                    v16->f0xc_32 = v18 - 1;
                                                    if (v18 != 1) break;
                                                    VCALL(v16, 2)(v16);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v11 = v11 + 8;
                            if ((uint64_t)v10 << 3 == v11) break;
                        }
                    }
                    v19 = *(uint64_u *)(v9->f0x0_64 + 1192);
                    if (v19 != (uint64_t)sub_140502f70) {
                        v20 = (uint8_t)((fn_t)v19)(v9)   == 0;
                    } else {
                        v20 = (v9->f0xdc_8 & 0x10) == 0;
                    }
                    v8 = (void *)local_248;
                    if (!v20) {
                        if ((uint8_t)sub_140505160(((struct s_140505160_0 *)(a1)), v9->f0x24_32, a1->f0x1ae0_32) == 0) {
                            sub_1452e1b20(((struct s_1452e1b20_0 *)(local_228)));
                            sub_145071950(((void *)(local_240)), v9, ((struct s_1404e9720_34 *)(local_228)), 0);
                            if (*(uint8_t *)&local_228[369] == 0) {
                                ((struct class_14663e3f0 *)((struct class_14663e3f0 *)v9))->vf7(18);
                            }
                            v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_228[72]));
                            if (v21 != NULL) {
                                v22 = v21->f0x8_32;
                                v21->f0x8_32 = v22 - 1;
                                if (v22 == 1) {
                                    VCALL(v21, 1)(v21);
                                    v23 = v21->f0xc_32;
                                    v21->f0xc_32 = v23 - 1;
                                    if (v23 == 1) {
                                        VCALL(v21, 2)(v21);
                                    }
                                }
                            }
                            v8 = (void *)local_248;
                            a1 = (struct s_1452e1d60_0 *)local_238;
                        }
                    }
                }
                v7 = ((char *)(v7)) + 8;
                if (v7 == v8) break;
            }
            v5 = a1->f0x98_32;
        }
        v4 = (struct s_1452e1d60_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v24 = v3 + 1;
        if (v24 >= v5) continue;
        v25 = (void *)a1->f0x90_64;
        v26 = (int64_t)v24 + 1;
        for (;;) {
            v4 = ((struct s_1452e1d60_32 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
            if (v4 != NULL) break;
            if (v26 < v5) {
                v26 = v26 + 1;
            } else {
                break;
            }
        }
        v3 = v26 - 1;
    } while (v4 != NULL);
    return;
}
