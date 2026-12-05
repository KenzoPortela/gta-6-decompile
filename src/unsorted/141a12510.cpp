#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a12510.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140458340.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/140da0500.h"
#include "unsorted/14108dd20.h"
#include "unsorted/1410a2e70.h"
#include "unsorted/14133d550.h"
#include "unsorted/1414faa90.h"
#include "unsorted/14180ecc0.h"

int8_t sub_141a12510(void)
{
    sub_141a12520();
    return 1;
}

uint64_t sub_141a12520(void)
{
    uint64_t v1, v2;
    struct s_141a12520_32 *v3, *v7;
    uint8_t v4, v11, v18;
    uint32_t v5, v12, v19, v21;
    struct s_141a12520_33 *v6;
    struct s_141a12520_37 *v8;
    struct s_141a12520_38 *v9;
    struct s_141a12520_34 *v10, *v14;
    struct s_141a12520_35 *v13;
    struct s_141a12520_40 *v15;
    struct s_141a12520_41 *v16;
    struct s_141a12520_36 *v17, *v22;
    struct s_141a12520_43 *v20;
    struct s_141a12520_44 *v23;
    struct s_141a12520_46 *v24;
    struct s_141a12520_48 *v25;
    struct s_141a12520_45 *v26;
    uint8_t local_39;

    v1 = sub_1414faae0();
    v2 = *(uint64_u *)&g_14ab5d1b8;
    local_39 = 0;
    v3 = ((struct s_141a12520_32 *)(*(ptr_u *)&g_14ab6c820));
    v4 = *(uint64_u *)&g_14ab6c830 == 0;
    if (((v3 == NULL) | v4) == 0) {
        v5 = 0xffffffff;
        for (;;) {
            v6 = (struct s_141a12520_33 *)((struct class_1461d20e0 *)(v3))->sub_1410a2e70(&local_39);
            v7 = (struct s_141a12520_32 *)v3->f0x18_64;
            if ((uint8_t)(uint64_t)v6 != 0) goto continue_b13;
            v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab6c820));
            if ((void *)v8 != v3) {
                v9 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_14ab6c828));
                if ((void *)v9 == v3) {
                    *(uint64_u *)&g_14ab6c828 = v9->f0x20_64;
                    v3->f0x20_64 = 0;
                    v6 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)&g_14ab6c828));
                    if (v6 != NULL) {
                        v6->f0x18_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v3->f0x20_64 + 24) = v7;
                    v7->f0x20_64 = v3->f0x20_64;
                    *(uint128_u *)&v3->f0x18_64 = 0;
                    v6 = ((struct s_1402c7eb0_48 *)(((char *)((void *)v3)) + 24));
                }
            } else {
                *(uint64_u *)&g_14ab6c820 = v8->f0x18_64;
                v3->f0x18_64 = 0;
                v6 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)&g_14ab6c820));
                if (v6 == NULL) {
                    *(uint64_u *)&g_14ab6c828 = 0;
                } else {
                    v6->f0x20_64 = 0;
                }
            }
            *(uint64_u *)&g_14ab6c830 = *(uint64_u *)&g_14ab6c830 - 1;
            if (local_39 == 1) {
                if (v5 == 1) break;
                v5 = v5 - 1;
            }
        continue_b13:
            if (v7 == NULL) break;
            v3 = v7;
        }
    } else {
        v6 = (struct s_141a12520_33 *)((v1 & 0xffffffffffffff00) | v4);
    }
    v10 = ((struct s_141a12520_34 *)(*(ptr_u *)&g_14ab6c838));
    v11 = *(uint64_u *)&g_14ab6c848 == 0;
    if (((v10 == NULL) | v11) == 0) {
        v12 = 0xffffffff;
        for (;;) {
            v13 = (struct s_141a12520_35 *)((struct class_1461d20e0 *)(v10))->sub_1410a2e70(&local_39);
            v14 = (struct s_141a12520_34 *)v10->f0x18_64;
            if ((uint8_t)(uint64_t)v13 != 0) goto continue_b27;
            v15 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab6c838));
            if ((void *)v15 != v10) {
                v16 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_14ab6c840));
                if ((void *)v16 == v10) {
                    *(uint64_u *)&g_14ab6c840 = v16->f0x20_64;
                    v10->f0x20_64 = 0;
                    v13 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)&g_14ab6c840));
                    if (v13 != NULL) {
                        v13->f0x18_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v10->f0x20_64 + 24) = v14;
                    v14->f0x20_64 = v10->f0x20_64;
                    *(uint128_u *)&v10->f0x18_64 = 0;
                    v13 = ((struct s_1402c7eb0_48 *)(((char *)((void *)v10)) + 24));
                }
            } else {
                *(uint64_u *)&g_14ab6c838 = v15->f0x18_64;
                v10->f0x18_64 = 0;
                v13 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)&g_14ab6c838));
                if (v13 == NULL) {
                    *(uint64_u *)&g_14ab6c840 = 0;
                } else {
                    v13->f0x20_64 = 0;
                }
            }
            *(uint64_u *)&g_14ab6c848 = *(uint64_u *)&g_14ab6c848 - 1;
            if (local_39 == 1) {
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        continue_b27:
            if (v14 == NULL) break;
            v10 = v14;
        }
    } else {
        v13 = (struct s_141a12520_35 *)(((uint64_t)v6 & 0xffffffffffffff00) | v11);
    }
    v17 = ((struct s_141a12520_36 *)(*(ptr_u *)&g_14ab6c850));
    v18 = *(uint64_u *)&g_14ab6c860 == 0;
    if (((v17 == NULL) | v18) != 0) {
        return ((uint64_t)v13 & 0xffffffffffffff00) | v18;
    }
    v19 = 0;
    do {
        if ((uint8_t)((struct class_1461d20e0 *)(v17))->sub_1410a2e70(&local_39) == 0) {
            if (local_39 == 1) {
                v20 = (struct s_141a12520_43 *)v17->f0x190_64;
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v21 = v20->f0x14_32;
                }
                v19 = v19 + v21;
            }
            v22 = (struct s_141a12520_36 *)v17->f0x18_64;
            v23 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab6c850));
            if ((void *)v23 != v17) {
                v24 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_14ab6c858));
                if ((void *)v24 == v17) {
                    *(uint64_u *)&g_14ab6c858 = v24->f0x20_64;
                    v17->f0x20_64 = 0;
                    v25 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab6c858));
                    if (v25 != NULL) {
                        v25->f0x18_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v17->f0x20_64 + 24) = v22;
                    v22->f0x20_64 = v17->f0x20_64;
                    *(uint128_u *)&v17->f0x18_64 = 0;
                }
            } else {
                *(uint64_u *)&g_14ab6c850 = v23->f0x18_64;
                v17->f0x18_64 = 0;
                v26 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_14ab6c850));
                if (v26 == NULL) {
                    *(uint64_u *)&g_14ab6c858 = 0;
                } else {
                    v26->f0x20_64 = 0;
                }
            }
            *(uint64_u *)&g_14ab6c860 = *(uint64_u *)&g_14ab6c860 - 1;
            if (v19 >= ((uint8_t)v1 != 0 ? 0xffffffff : (v2 == 0 ? (uint32_t)100 : 25))) {
                return (uint64_t)v22;
            }
            v17 = v22;
        } else {
            v17 = (struct s_141a12520_36 *)v17->f0x18_64;
        }
    } while (v17 != NULL);
    return (uint64_t)v17;
}
