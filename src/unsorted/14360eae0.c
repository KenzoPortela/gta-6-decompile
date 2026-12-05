#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360eae0.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140b06e80.h"
#include "unsorted/140e107d0.h"
#include "unsorted/14147b5e0.h"
#include "unsorted/143031fe0.h"
#include "unsorted/1436024f0.h"
#include "unsorted/143652f60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_146477d00__vf1_off1(void *a1, struct s_14360eae0_1 *a2, struct s_14360eae0_2 *a3)
{
    struct s_14360eae0_32 *v1;
    struct s_14360eae0_33 *v2, *v14;
    struct s_14360eae0_34 *v3, *v13;
    struct s_14360eae0_35 *v4, *v15;
    uint32_t v5, v11, v16, v21, v28, v29, v30, v31;
    void *v6, *v8, *v12, *v17, *v19, *v22, *v27;
    uint64_t v7, v9, v10, v18, v23, v25, v33;
    struct s_14360eae0_38 *v20;
    struct s_14360eae0_39 *v24;
    struct s_14360eae0_40 *v26;
    struct s_140b07760_0 *v32;
    uint8_t local_71[17];
    uint8_t local_60[32];

    v1 = (struct s_14360eae0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14360eae0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0x64156488)   == 0) {
        return 0;
    }
    v3 = (struct s_14360eae0_34 *)v1->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(a1 + 8) == 1) {
        v4 = (struct s_14360eae0_35 *)v2->f0x20_64;
        *(ptr_u *)&local_71[1] = a3;
        do {
            v5 = v4->f0xc_32;
            *(ptr_u *)&local_71[9] = v4;
            if (v5 == 0) goto continue_b11;
            v6 = *(ptr_u *)(*(uint64_u *)&local_71[9] + 16);
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 == NULL) goto continue_b10;
                if ((uint8_t)VCALL(v8, 0)(v8, 0x74593e97)   == 0) goto continue_b10;
                v9 = sub_143652f60(v8, 0);
                a3 = *(ptr_u *)&local_71[1];
                if ((int32_t)v9 < 1) goto L_b17;
                v10 = sub_14147b5e0(v8, 0);
                if (v10 == 0) goto L_b17;
                sub_1402106a0(v10, a3);
                v11 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (*(uint8_t *)(a1 + 9) != 1) {
                    return v11;
                }
                sub_140e10c00(v8, 0);
                return v11;
            continue_b10:
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b11:
            a3 = *(ptr_u *)&local_71[1];
            v4 = *(ptr_u *)(*(uint64_u *)&local_71[9] + 40);
        } while (v4 != NULL);
    }
L_b17:
    *(ptr_u *)local_60 = local_71;
    *(ptr_u *)&local_60[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v12 = (void *)VCALL(v3, 22)(v3, local_60, sub_140004380);
    if (v12 != NULL) {
        if ((uint8_t)VCALL(v12, 1)(v12, 0xf02f1891)   != 0) {
            v13 = (struct s_14360eae0_34 *)v1->f0x18_64;
            if (v13 == NULL) {
                v14 = (struct s_14360eae0_33 *)v1->f0x10_64;
                if (v14 == NULL) goto L_b50;
                v15 = (struct s_14360eae0_35 *)v14->f0x20_64;
                for (;;) {
                    v16 = v15->f0xc_32;
                    *(ptr_u *)&local_71[1] = a3;
                    if (v16 == 0) goto continue_b35;
                    v17 = (void *)v15->f0x10_64;
                    v18 = 0;
                    do {
                        v19 = *(ptr_u *)(v17 + v18);
                        a3 = *(ptr_u *)&local_71[1];
                        if (v19 != NULL) {
                            if ((uint8_t)VCALL(v19, 0)(v19, 0x24e7293a)   != 0) goto break_b37;
                        }
                        v18 = v18 + 8;
                    } while ((uint64_t)v16 << 3 != v18);
                continue_b35:
                    v15 = (struct s_14360eae0_35 *)v15->f0x28_64;
                    a3 = *(ptr_u *)&local_71[1];
                    if (v15 == NULL) goto L_b50;
                }
            } else {
                v20 = (struct s_14360eae0_38 *)v13->f0x20_64;
                for (;;) {
                    v21 = v20->f0xc_32;
                    if (v21 == 0) goto continue_b26;
                    v22 = (void *)v20->f0x10_64;
                    v23 = 0;
                    do {
                        v19 = *(ptr_u *)(v22 + v23);
                        if (v19 != NULL) {
                            if ((uint8_t)VCALL(v19, 0)(v19, 0x24e7293a)   != 0) goto break_b37;
                        }
                        v23 = v23 + 8;
                    } while ((uint64_t)v21 << 3 != v23);
                continue_b26:
                    v20 = (struct s_14360eae0_38 *)v20->f0x28_64;
                    if (v20 == NULL) goto L_b50;
                }
            }
        break_b37:
            v24 = (struct s_14360eae0_39 *)VCALL(v12, 10)(v12, v19);
            if (v24 != NULL) {
                if ((uint8_t)VCALL(v24, 1)(v24, 0x33ed16e4)   == 0) {
                    if ((uint8_t)VCALL(v24, 1)(v24, 0x2b07b4c2)   == 0) {
                        return 0;
                    }
                    v25 = VCALL(v24, 6)(v24);
                } else {
                    v26 = (struct s_14360eae0_40 *)v24->f0x10_64;
                    if (v26 == NULL) {
                        return 0;
                    }
                    v27 = (void *)v24->f0x8_64;
                    v26->f0xc_32 = v26->f0xc_32 + 1;
                    if ((int32_t)v26->f0x8_32 < 1) {
                        v28 = v26->f0xc_32;
                        v26->f0xc_32 = v28 - 1;
                        if (v28 != 1) {
                            return 0;
                        }
                        VCALL(v26, 2)(v26);
                        return 0;
                    }
                    v26->f0x8_32 = v26->f0x8_32 + 1;
                    if (v27 == NULL) {
                        v25 = 0;
                    } else {
                        v25 = *(uint64_u *)v27;
                    }
                    v29 = v26->f0x8_32;
                    v26->f0x8_32 = v29 - 1;
                    if (v29 == 1) {
                        VCALL(v26, 1)(v26);
                        v30 = v26->f0xc_32;
                        v26->f0xc_32 = v30 - 1;
                        if (v30 == 1) {
                            VCALL(v26, 2)(v26);
                        }
                    }
                    v31 = v26->f0xc_32;
                    v26->f0xc_32 = v31 - 1;
                    if (v31 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                    if (v27 == NULL) {
                        return 0;
                    }
                }
                if (v25 == 0) {
                    return 0;
                }
                VCALL(v25, 0)(v25, a3);
                a3->f0x18_32 = 0x1000000;
                return (v25 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b50:
    v32 = (struct s_140b07760_0 *)sub_144e6ea00(a2, 0);
    if (v32 == NULL) {
        return 0;
    }
    v33 = sub_140b07760(v32);
    if (v33 != 0) {
        sub_143031fe0(v33 + 264, a3);
        v25 = 0;
        a3->f0x18_32 = 0x1000000;
        return (v25 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
