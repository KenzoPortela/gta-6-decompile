#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141698880.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140133910.h"
#include "unsorted/140198500.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/14038b000.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/140f229f0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/144d9a260.h"

int8_t class_1463e2e40::vf4()
{
    struct s_141698880_32 *v1, *v21, *v42, *v44, *v54;
    uint32_t v2, v5, v6, v10, v17, v18, v19, v22, v26, v33, v34, v36, v37, v39, v43, v47;
    uint64_t v3, v9, v15, v16, v25, v31, v32, v35, v41, v45, v46, v48, v50, v51, v52;
    struct s_141698880_33 *v4;
    void *v7, *v8, *v13, *v14, *v23, *v24, *v29, *v30, *v38, *v40, *v49;
    struct s_141698880_34 *v11;
    int32_t v12, v28;
    struct s_141698880_35 *v20;
    struct s_141698880_36 *v27;
    struct s_141a1fce0_0 *v53;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_141698880_32 *)this->f0x10_64;
    v2 = v1->f0xc_32;
    sub_140019da0(v2, &local_34);
    if (local_34 != 0) {
        v3 = v1->f0x18_64;
        sub_140198500(v3, &local_30);
        if (local_30 != 0) {
            sub_140019da0(v2, &local_44);
            v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
            if (v4 != NULL) {
                v5 = local_44;
                if (v5 != 0) {
                    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                        v6 = v4->f0x14_32;
                        if (v6 == 0) goto L_b39;
                        v7 = (void *)v4->f0x18_64;
                        v8 = *(ptr_u *)&g_14ab83ec0;
                        v9 = 0;
                        for (;;) {
                            v10 = *(uint32_u *)(((char *)(v7)) + v9);
                            v11 = ((struct s_140049890_34 *)(((char *)(v8)) + v10));
                            if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                            v9 = v9 + 4;
                            if ((uint64_t)v6 << 2 == v9) goto L_b39;
                        }
                    } else {
                        v12 = v4->f0x14_32 - 1;
                        if (v12 < 0) goto L_b39;
                        v13 = (void *)v4->f0x18_64;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v15 = 0;
                        v16 = (uint32_t)v12;
                        for (;;) {
                            v17 = (uint32_t)(v15 + v16) >> 1;
                            v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                            v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
                            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                            if (v19 == v5) break;
                            if (v19 > v5) {
                                v16 = v17 - 1;
                            } else {
                                v15 = v17 + 1;
                            }
                            if ((int32_t)v15 > (int32_t)v16) goto L_b39;
                        }
                    }
                    if (v11 != NULL && v11->f0x19_8 == 1) {
                        sub_141698c40(((struct s_140133910_0 *)(v11)), this);
                        v3 = *(uint64_u *)(this->f0x10_64 + 24);
                    }
                }
            }
        L_b39:
            sub_140198500(v3, &local_40);
            v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
            if (v20 == NULL) goto L_b16;
            v21 = (struct s_141698880_32 *)local_40;
            if (v21 == NULL) goto L_b16;
            if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
                v22 = v20->f0x14_32;
                if (v22 == 0) goto L_b16;
                v23 = (void *)v20->f0x18_64;
                v24 = *(ptr_u *)&g_14ab83ec0;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(((char *)(v23)) + v25);
                    v27 = ((struct s_141698880_36 *)(((char *)(v24)) + v26));
                    if (*(uint64_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == (uint64_t)v21) break;
                    v25 = v25 + 4;
                    if ((uint64_t)v22 << 2 == v25) goto L_b16;
                }
            } else {
                v28 = v20->f0x14_32 - 1;
                if (v28 < 0) goto L_b16;
                v29 = (void *)v20->f0x18_64;
                v30 = *(ptr_u *)&g_14ab83ec0;
                v31 = 0;
                v32 = (uint32_t)v28;
                for (;;) {
                    v33 = (uint32_t)(v31 + v32) >> 1;
                    v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
                    v27 = ((struct s_141698880_36 *)(((char *)(v30)) + v34));
                    v35 = *(uint64_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                    if (v35 == (uint64_t)v21) break;
                    if (v35 > (uint64_t)v21) {
                        v32 = v33 - 1;
                    } else {
                        v31 = v33 + 1;
                    }
                    if ((int32_t)v31 > (int32_t)v32) goto L_b16;
                }
            }
            if (v27 == NULL || v27->f0x19_8 != 1) goto L_b16;
            sub_141698cd0(((struct s_14055fa30_33 *)(v27)), this);
            goto L_b16;
        }
    }
    v36 = *(uint32_u *)&g_1485666cc;
    if (v36 == *(uint32_u *)&g_1485666c8) {
        v37 = (v36 > 1 ? v36 >> 1 : 1) + v36;
        v38 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
        v39 = *(uint32_u *)&g_1485666cc;
        v40 = *(ptr_u *)&g_1485666d0;
        if (v39 != 0) {
            memcpy(v38, v40, (uint64_t)v39 << 3);
        }
        if (v40 == NULL) {
            v41 = v39;
        } else {
            sub_144d9c130(((uint64_t)(v40)));
            v41 = *(uint32_u *)&g_1485666cc;
        }
        *(ptr_u *)&g_1485666d0 = v38;
        *(uint32_u *)&g_1485666c8 = v37;
    } else {
        v41 = v36;
        v38 = *(ptr_u *)&g_1485666d0;
    }
    *(uint32_u *)&g_1485666cc = v41 + 1;
    *(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v41 << 3)) = this;
    v42 = (struct s_141698880_32 *)sub_14036b6c0(((void *)(this->f0x10_64)));
    v43 = v42->f0x4_32;
    if (v43 != 0) {
        v44 = (struct s_141698880_32 *)v42->f0x8_64;
        v45 = (uint64_t)v43 << 2;
        v46 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)v44)) + v46) != 0xd399106) goto continue_141698902;
        L_141698bc7:
            v47 = *(uint32_u *)&g_1485666ec;
            if (v47 != *(uint32_u *)&g_1485666e8) {
                v48 = v47;
            } else {
                sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_1485666e8)), (v47 > 1 ? v47 >> 1 : 1) + v47);
                v48 = *(uint32_u *)&g_1485666ec;
            }
            v49 = *(ptr_u *)&g_1485666f0;
            *(uint32_u *)&g_1485666ec = v48 + 1;
            *(ptr_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 3)) = this;
            break;
        continue_141698902:
            v46 = v46 + 4;
            if (v45 == v46) {
                v50 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v44)) + v50) == 0xf0a4a284) goto L_141698bc7;
                    v50 = v50 + 4;
                    if (v45 == v50) {
                        v51 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)((void *)v44)) + v51) == 0x86e6298b) goto L_141698bc7;
                            v51 = v51 + 4;
                            if (v45 == v51) {
                                v52 = 0;
                                for (;;) {
                                    if (*(uint32_u *)(((char *)((void *)v44)) + v52) == 0x7a7fcc7f) goto L_141698bc7;
                                    v52 = v52 + 4;
                                    if (v45 == v52) goto L_b16;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    v53 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568230));
    if (v53 != NULL) {
        v54 = (struct s_141698880_32 *)sub_141a1fce0(v53, this->f0x20_32);
        if (v54 != NULL && v54->f0x19_8 == 1) {
            this->f0x28_64 = (uint64_t)v54;
        }
    }
    return 1;
}

void sub_141698c40(struct s_141698c40_0 *a1, struct class_1463e2e40 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x3c_32;
    if (v1 != a1->f0x38_32) {
        v2 = v1;
        v3 = (void *)a1->f0x40_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x3c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x40_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x40_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x40_64 = (uint64_t)v3;
        a1->f0x38_32 = v4;
        v2 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

void sub_141698cd0(struct s_141698cd0_0 *a1, struct class_1463e2e40 *a2)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5, v6;

    v1 = a1->f0x34_32;
    if (v1 == a1->f0x30_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x34_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x38_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x38_64 = (uint64_t)v3;
        a1->f0x30_32 = v2;
        v6 = a1->f0x34_32;
    } else {
        v6 = v1;
        v3 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = v6 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    return;
}
