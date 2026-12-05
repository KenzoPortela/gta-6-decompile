#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440e9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/14295f060.h"
#include "unsorted/14440e950.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14660e990::vf4(struct s_140096f50_41 *a2)
{
    struct s_14440e9c0_32 *v1;
    void *v2, *v15, *v17, *v27, *v33, *v35;
    struct s_14440e9c0_33 *v3, *v23;
    struct s_14440e9c0_34 *v4;
    uint32_t v5, v12, v14, v22, v24, v32;
    struct s_14440e9c0_35 *v6, *v13;
    uint64_t v7, v8, v10, v16, v19, v20, v26, v28, v29, v30, v34;
    struct s_14440e9c0_36 *v9, *v11, *v18, *v21;
    struct s_14440e9c0_37 *v25, *v31;
    uint8_t local_48[8];

    v1 = (struct s_14440e9c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14440e9c0_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x14_32;
    v6 = (struct s_14440e9c0_35 *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v5);
    if (v6 != NULL) {
        if (v4->f0x20_64 != 0) {
            v7 = VCALL(v6, 40)(v6, __noarg, v5);
            v8 = *(uint64_u *)(v6->f0x0_64 + 8);
            if ((uint8_t)v7 == 0) {
                if ((uint8_t)((fn_t)v8)(v6, 0x7257f711)   == 0) {
                    if ((uint8_t)VCALL(v6, 1)(v6, 0x9bc10fde)   != 0) {
                        v9 = (struct s_14440e9c0_36 *)v4->f0x20_64;
                        if (v9 == NULL) {
                            v10 = 0;
                        } else {
                            v10 = v9->f0x60_64;
                        }
                        VCALL(v6, 27)(v6, local_48);
                        if (v10 == *(uint64_u *)local_48) {
                            return 1;
                        }
                    }
                } else {
                    v11 = (struct s_14440e9c0_36 *)v4->f0x20_64;
                    if (v11 == NULL) {
                        v12 = 0;
                    } else {
                        v12 = v11->f0x68_32;
                    }
                    VCALL(v6, 25)(v6, local_48);
                    if (v12 == *(uint32_u *)local_48) {
                        return 1;
                    }
                }
            } else {
                v13 = (uint8_t)((fn_t)v8)(v6, 0x62a60362)   != 0 ? v6 : NULL;
                v14 = v13->f0x1c_32;
                if (v14 != 0) {
                    v15 = (void *)v13->f0x20_64;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(((char *)(v15)) + v16);
                        if (v17 == NULL) goto continue_b21;
                        if ((uint8_t)VCALL(v17, 1)(v17, 0x7257f711)   == 0) {
                            if ((uint8_t)VCALL(v17, 1)(v17, 0x9bc10fde)   == 0) goto continue_b21;
                            v18 = (struct s_14440e9c0_36 *)v4->f0x20_64;
                            if (v18 == NULL) {
                                v19 = 0;
                            } else {
                                v19 = v18->f0x60_64;
                            }
                            VCALL(v17, 27)(v17, local_48,   &v20);
                            if (v19 == *(uint64_u *)local_48) {
                                return 1;
                            }
                        } else {
                            v21 = (struct s_14440e9c0_36 *)v4->f0x20_64;
                            if (v21 == NULL) {
                                v22 = 0;
                            } else {
                                v22 = v21->f0x68_32;
                            }
                            VCALL(v17, 25)(v17, local_48,   &v20);
                            if (v22 == *(uint32_u *)local_48) {
                                return 1;
                            }
                        }
                    continue_b21:
                        v16 = v16 + 8;
                    } while ((uint64_t)v14 << 3 != v16);
                }
            }
        }
    }
    v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    v24 = this->f0x18_32;
    v25 = (struct s_14440e9c0_37 *)sub_140504440(((void *)(v23->f0x0_64)), v23->f0x8_32, v24);
    if (v25 == NULL) {
        return 0;
    }
    v26 = ((uint64_t)(sub_144db6340(v4->f0x9c_32)));
    if (v26 == 0) {
        return 0;
    }
    v27 = (void *)(v26 + 1664);
    v28 = VCALL(v25, 40)(v25, __noarg, v24);
    v29 = *(uint64_u *)(v25->f0x0_64 + 8);
    if ((uint8_t)v28 == 0) {
        if ((uint8_t)((fn_t)v29)(v25, 0x7257f711)   != 0) {
            VCALL(v25, 25)(v25, local_48);
            v30 = sub_1401a2a90(v27, *(uint32_u *)local_48);
            if ((uint8_t)v30 != 0) {
                return 1;
            }
        }
    } else {
        v31 = (uint8_t)((fn_t)v29)(v25, 0x62a60362)   != 0 ? v25 : NULL;
        v32 = v31->f0x1c_32;
        if (v32 == 0) {
            return 0;
        }
        v33 = (void *)v31->f0x20_64;
        v34 = 0;
        do {
            v35 = *(ptr_u *)(((char *)(v33)) + v34);
            if (v35 == NULL) goto continue_b42;
            if ((uint8_t)VCALL(v35, 1)(v35, 0x7257f711)   != 0) {
                VCALL(v35, 25)(v35, local_48);
                v20 = sub_1401a2a90(v27, *(uint32_u *)local_48);
                if ((uint8_t)v20 != 0) {
                    return 1;
                }
            }
        continue_b42:
            v34 = v34 + 8;
        } while ((uint64_t)v32 << 3 != v34);
    }
    return 0;
}
