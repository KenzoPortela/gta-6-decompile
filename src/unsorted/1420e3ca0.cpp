#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e3ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140100770.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140312470.h"
#include "unsorted/14047cb80.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/14333c350.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"

int32_t class_146613490::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_1420e3ca0_32 *v1;
    struct s_1420e3ca0_33 *v2;
    struct s_1420e3ca0_34 *v3;
    uint32_t v4, v7, v8, v10, v14, v21, v22, v23, v24, v27;
    struct s_1420e3ca0_35 *v5;
    uint64_t v6, v13, v19, v20;
    struct s_1420e3ca0_36 *v9;
    void *v11, *v12, *v17, *v18;
    struct s_1420e3ca0_37 *v15;
    int32_t v16;
    struct s_141a1fce0_0 *v25;
    struct s_1420e3ca0_38 *v26;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1420e3ca0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_1420e3ca0_33 *)sub_144fa4a90(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e3ca0_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x114_32 == 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = (struct s_1420e3ca0_35 *)sub_14047cb80(v3, v4);
        if (v5 != NULL) {
            v6 = VCALL(v5, 13)(v5);
            v7 = (rbx & 0xffffffffffffff00) | 1;
            if ((uint32_t)v6 == 1) {
                return v7;
            }
            if ((uint32_t)VCALL(v5, 13)(v5)   == 0x20000) {
                return v7;
            }
            if ((uint32_t)VCALL(v5, 13)(v5)   == 8192) {
                if (v5->f0x19_8 == 1) {
                    sub_140312470(&local_48, v1, ((void *)(*(uint64_u *)&g_14ab56e38)), 1);
                    v8 = local_48;
                    if (v8 != 0) {
                        v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
                        if (v9 != NULL) {
                            if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                                v10 = v9->f0x14_32;
                                if (v10 == 0) goto L_b29;
                                v11 = (void *)v9->f0x18_64;
                                v12 = *(ptr_u *)&g_14ab83ec0;
                                v13 = 0;
                                for (;;) {
                                    v14 = *(uint32_u *)(((char *)(v11)) + v13);
                                    v15 = ((struct s_140049890_34 *)(((char *)(v12)) + v14));
                                    if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v8) break;
                                    v13 = v13 + 4;
                                    if ((uint64_t)v10 << 2 == v13) goto L_b29;
                                }
                            } else {
                                v16 = v9->f0x14_32 - 1;
                                if (v16 < 0) goto L_b29;
                                v17 = (void *)v9->f0x18_64;
                                v18 = *(ptr_u *)&g_14ab83ec0;
                                v19 = 0;
                                v20 = (uint32_t)v16;
                                for (;;) {
                                    v21 = (uint32_t)(v19 + v20) >> 1;
                                    v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                                    v15 = ((struct s_140049890_34 *)(((char *)(v18)) + v22));
                                    v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                                    if (v23 == v8) break;
                                    if (v23 > v8) {
                                        v20 = v21 - 1;
                                    } else {
                                        v19 = v21 + 1;
                                    }
                                    if ((int32_t)v19 > (int32_t)v20) goto L_b29;
                                }
                            }
                            if (v15 != NULL) {
                                if (v15->f0x19_8 != 0) {
                                    return v7;
                                }
                            }
                        }
                    }
                }
            }
        L_b29:
            if ((uint32_t)VCALL(v5, 13)(v5)   == 0x8000) {
                sub_14333c350(v5->f0x10_32, v5->f0x24_8, &local_44, v1, *(uint64_u *)&g_14ab56e38);
                v24 = local_44;
                if (v24 != 0) {
                    v25 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
                    if (v25 != NULL) {
                        v26 = (struct s_1420e3ca0_38 *)sub_141a1fce0(v25, v24);
                        if (v26 != NULL && v26->f0x19_8 != 0) {
                            return v7;
                        }
                    }
                }
            }
        }
        v27 = v4 + 1;
        if (v27 >= v3->f0x114_32) {
            return 0;
        }
        v4 = v27;
        rbx = 0;
    }
}
