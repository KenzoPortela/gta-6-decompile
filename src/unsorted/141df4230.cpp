#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df4230.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1402eb290.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1417aa7d0.h"
#include "unsorted/141d5e710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1920.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b2b8d0.h"
#include "unsorted/145b955e0.h"
#include "unsorted/145cec9c0.h"
#include "unsorted/145ec24a0.h"

void sub_141df4230(struct s_141df4230_0 *a1, struct s_141df4230_1 *a2)
{
    void *v1, *v5, *v6, *v18, *v21, *v24, *v29, *v39, *v43, *v47;
    uint64_t v2, v7, v8, v12, v13, v14, v15, v16, v17, v23, v25, v28, v32, v34, v35, v38, v42, v46, v50;
    uint32_t v3, v4, v9, v10, v11, v19, v20, v22, v27, v30, v31, v37, v40, v41, v45, v48, v49;
    struct s_141df4230_32 *v26;
    struct s_141df4230_33 *v33;
    struct s_141df4230_34 *v36;
    struct class_1463245e0 *v44;
    uint8_t local_c8[64];
    uint8_t local_88[8];

    v1 = (void *)a1->f0xc8_64;
    v2 = a1->f0xc4_32;
    sub_145ec24a0(v1, ((char *)(v1)) + (v2 << 2), v2);
    v3 = a1->f0xc4_32;
    if (v3 == 0) {
        if (a1->f0xdc_32 != 0) {
            *(ptr_u *)&local_c8[40] = a1;
            a1->f0xdc_32 = 0;
            v4 = 0;
            v5 = NULL;
            goto L_b36;
        }
    } else {
        v6 = (void *)a1->f0xc8_64;
        v7 = 0;
        v8 = 0;
        do {
            *(uint32_u *)local_88 = *(uint32_u *)(((char *)(v6)) + v7);
            v8 = sub_144dd1920(local_88, 4, (uint32_t)v8);
            v7 = v7 + 4;
        } while ((uint64_t)v3 << 2 != v7);
        v9 = v8 * 9;
        v10 = ((v9 >> 11) ^ v9) * 0x8001;
        if (a1->f0xdc_32 != v10) {
            a1->f0xdc_32 = v10;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
            v11 = a1->f0xc4_32;
            *(ptr_u *)&local_c8[40] = a1;
            if (v11 == 0) {
                v4 = 0;
                goto L_b36;
            }
            v12 = a1->f0xc8_64;
            v13 = (uint64_t)v11 << 2;
            *(uint64_u *)&local_c8[48] = v13;
            *(uint64_u *)&local_c8[56] = v12;
            v14 = 0;
            v4 = 0;
            v15 = v3;
            do {
                v16 = ((uint64_t)(sub_144f1f810(*(uint32_u *)(*(uint64_u *)&local_c8[56] + v14))));
                if (v16 == 0) goto continue_b15;
                v17 = v4;
                if (v4 != (uint32_t)v15) {
                    v18 = v5;
                } else {
                    v15 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                    v18 = (void *)sub_144d9c140(8, v15 << 3);
                    if (v4 != 0) {
                        memcpy(v18, v5, v17 << 3);
                    }
                    if (v5 != NULL) {
                        sub_144d9c130(((uint64_t)(v5)));
                    }
                    v13 = *(uint64_u *)&local_c8[48];
                }
                *(uint64_u *)(((char *)(v18)) + (v17 << 3)) = v16;
                v4 = v4 + 1;
                v5 = v18;
            continue_b15:
                v14 = v14 + 4;
            } while (v13 != v14);
            goto L_b36;
        }
    }
    v19 = a1->f0x4_32;
    if (a2->f0x0_32 >= v19) {
        v20 = v19;
    } else {
        v21 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v22 = a2->f0x4_32;
        if (v22 != 0) {
            memcpy(v21, ((void *)(a2->f0x8_64)), (uint64_t)v22 << 2);
        }
        v23 = a2->f0x8_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a2->f0x8_64 = (uint64_t)v21;
        a2->f0x0_32 = v19;
        v20 = a1->f0x4_32;
    }
    if (v20 == 0) {
        return;
    }
    v24 = (void *)a1->f0x8_64;
    v25 = 0;
    for (;;) {
        v26 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v24)) + v25)));
        v27 = a2->f0x4_32;
        if (v27 != a2->f0x0_32) {
            v28 = v27;
            v29 = (void *)a2->f0x8_64;
        } else {
            v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
            v31 = a2->f0x4_32;
            if (v31 != 0) {
                memcpy(v29, ((void *)(a2->f0x8_64)), (uint64_t)v31 << 2);
            }
            v32 = a2->f0x8_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a2->f0x8_64 = (uint64_t)v29;
            a2->f0x0_32 = v30;
            v28 = a2->f0x4_32;
        }
        v25 = v25 + 8;
        a2->f0x4_32 = v28 + 1;
        *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 2)) = v26->f0x8_32;
        if ((uint64_t)v20 << 3 == v25) {
            return;
        }
    }
L_b36:
    sub_145b955e0(((struct s_140196350_32 *)(local_88)), v4, v5);
    v33 = ((struct s_1404184a0_51 *)(*(ptr_u *)&local_c8[40]));
    if (*(uint32_u *)&local_88[4] != 0) {
        v34 = 0;
        do {
            v35 = sub_145cec9c0(((struct s_14025b9a0_37 *)(v33)), v33->f0xdc_32, (uint32_t)v34);
            v36 = (struct s_141df4230_34 *)sub_144f1f810((uint32_t)v35);
            if (v36 != NULL) {
                if (v36->f0x18_64 != 0) {
                    if (v36->f0x10_32 != 0xe5bee8) goto continue_b48;
                    v37 = a2->f0x4_32;
                    if (v37 != a2->f0x0_32) {
                        v38 = v37;
                        v39 = (void *)a2->f0x8_64;
                    } else {
                        v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                        v39 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                        v41 = a2->f0x4_32;
                        if (v41 != 0) {
                            memcpy(v39, ((void *)(a2->f0x8_64)), (uint64_t)v41 << 2);
                        }
                        v42 = a2->f0x8_64;
                        if (v42 != 0) {
                            sub_144d9c130(v42);
                        }
                        a2->f0x8_64 = (uint64_t)v39;
                        a2->f0x0_32 = v40;
                        v38 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v38 + 1;
                    *(uint32_u *)(((char *)(v39)) + ((uint64_t)(uint32_t)v38 << 2)) = v35;
                    sub_145b2b8d0(((struct s_140a7ac70_2 *)(v33)), v36, 0);
                    v43 = *(ptr_u *)(local_c8 + (v34 << 3) + 72);
                    if (v43 == NULL) goto continue_b48;
                    VCALL(v43, 3)(v43, 1);
                    goto continue_b48;
                }
            }
            v44 = (struct class_1463245e0 *)sub_144f97130(224);
            if (v44 == NULL) goto continue_b48;
            ((struct class_1463245e0 *)(v44))->ctor();
            v45 = a2->f0x4_32;
            if (v45 != a2->f0x0_32) {
                v46 = v45;
                v47 = (void *)a2->f0x8_64;
            } else {
                v48 = (v45 < 2 ? 1 : v45 >> 1) + v45;
                v47 = (void *)sub_144d9c140(4, (uint64_t)v48 << 2);
                v49 = a2->f0x4_32;
                if (v49 != 0) {
                    memcpy(v47, ((void *)(a2->f0x8_64)), (uint64_t)v49 << 2);
                }
                v50 = a2->f0x8_64;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                a2->f0x8_64 = (uint64_t)v47;
                a2->f0x0_32 = v48;
                v46 = a2->f0x4_32;
            }
            a2->f0x4_32 = v46 + 1;
            *(uint32_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 2)) = v35;
            v44->f0x10_32 = 0xe5bee8;
            v44->f0x14_32 = v35;
            v44->f0x18_64 = *(uint64_u *)(local_c8 + (v34 << 3) + 72);
            sub_1417aaa90(v44);
            sub_145b2b8d0(((struct s_140a7ac70_2 *)(v33)), v44, 1);
        continue_b48:
            v34 = v34 + 1;
        } while (v34 < *(uint32_u *)&local_88[4]);
    }
    if (v5 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v5)));
    return;
}
