#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edd490.h"
#include "unsorted/140019da0.h"
#include "unsorted/140074610.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/141226960.h"
#include "unsorted/1432eb5b0.h"
#include "unsorted/1432eb7c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144edd980.h"
#include "unsorted/144edda00.h"
#include "unsorted/144edda40.h"
#include "unsorted/144edda80.h"
#include "unsorted/14500dc40.h"
#include "unsorted/145292f10.h"

void sub_144edd490(struct s_144edd490_0 *a1, struct s_144e682e0_0 *a2, struct s_144edd490_2 *a3, struct s_144edd490_3 *a4, uint8_t a5)
{
    uint8_t v1;
    bool v2;
    uint32_t v3, v6, v7, v9, v10, v12, v14, v17, v19, v20, v22, v24, v25, v30, v33, v37, v40;
    uint64_t v4, v8, v11, v15, v16, v18, v21, v27, v28, v31, v32, v34, v35, v38, v39, v41;
    void *v5, *v23, *v26;
    struct s_144e682e0_0 *v13;
    struct s_144edd980_0 *v29;
    struct s_144edd490_32 *v36;
    uint32_t local_100;
    uint8_t local_fc[12];
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[40];
    uint8_t local_b0[40];
    uint32_t local_78;

    v1 = a5;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_96();
    v2 = v1 == 0;
    if (v2) {
        for (;;) {
            if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
            sub_140074610(((void *)(*(uint64_u *)&local_b0[32])), local_fc);
            local_100 = *(uint32_u *)local_fc;
            v3 = a1->f0x46c_32;
            if (v3 != a1->f0x468_32) {
                v4 = v3;
                v5 = (void *)a1->f0x470_64;
            } else {
                v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
                v7 = a1->f0x46c_32;
                if (v7 != 0) {
                    memcpy(v5, ((void *)(a1->f0x470_64)), (uint64_t)v7 << 2);
                }
                v8 = a1->f0x470_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x470_64 = (uint64_t)v5;
                a1->f0x468_32 = v6;
                v4 = a1->f0x46c_32;
            }
            v9 = local_100;
            a1->f0x46c_32 = v4 + 1;
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = v9;
            v10 = a1->f0x304_32;
            if (v10 == 0) continue;
            v11 = 0;
            v12 = v10;
            do {
                v13 = ((struct class_1463e2310 *)(*(ptr_u *)(a1->f0x308_64 + (v11 << 3))));
                if ((void *)v13 == a2) goto continue_b42;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_102();
                for (;;) {
                continue_b30:
                    if ((uint8_t)sub_144e682e0(v13, ((struct s_144e68240_1 *)(local_e8))) == 0) break;
                    sub_140074610(((void *)(*(uint64_u *)&local_b0[32])), &local_ec);
                    if ((uint8_t)sub_1432eb7c0(((void *)(*(uint64_u *)&local_e8[32])), local_ec) == 0) continue;
                    v14 = a3->f0x4_32;
                    v15 = (uint64_t)v14 << 3;
                    if (v14 != 0) {
                        v16 = 0;
                        do {
                            if (*(uint64_u *)(((char *)((void *)a3)) + v16 + 8) == (uint64_t)v13) goto continue_b30;
                            v16 = v16 + 8;
                        } while (v15 != v16);
                    }
                    v17 = a4->f0x4_32;
                    if (v17 != 0) {
                        v18 = 0;
                        do {
                            if (*(uint64_u *)(((char *)((void *)a4)) + v18 + 8) == (uint64_t)v13) goto continue_b30;
                            v18 = v18 + 8;
                        } while ((uint64_t)v17 << 3 != v18);
                    }
                    a3->f0x4_32 = v14 + 1;
                    *(ptr_u *)(((char *)((void *)a3)) + v15 + 8) = v13;
                }
                v12 = a1->f0x304_32;
            continue_b42:
                v11 = v11 + 1;
            } while (v11 < v12);
        }
    } else {
        for (;;) {
            if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
            sub_140074610(((void *)(*(uint64_u *)&local_b0[32])), local_fc);
            v19 = *(uint32_u *)local_fc;
            v20 = a1->f0x46c_32;
            if (v20 != a1->f0x468_32) {
                v21 = v20;
                v22 = v19;
                v23 = (void *)a1->f0x470_64;
            } else {
                local_100 = v19;
                v24 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
                v25 = a1->f0x46c_32;
                if (v25 != 0) {
                    v26 = (void *)a1->f0x470_64;
                    *(ptr_u *)&local_fc[4] = v23;
                    memcpy(v23, v26, (uint64_t)v25 << 2);
                    v23 = *(ptr_u *)&local_fc[4];
                }
                v27 = a1->f0x470_64;
                if (v27 != 0) {
                    *(ptr_u *)&local_fc[4] = v23;
                    sub_144d9c130(v27);
                    v23 = *(ptr_u *)&local_fc[4];
                }
                a1->f0x470_64 = (uint64_t)v23;
                a1->f0x468_32 = v24;
                v21 = a1->f0x46c_32;
                v22 = local_100;
            }
            a1->f0x46c_32 = v21 + 1;
            *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v21 << 2)) = v22;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_86();
    if ((uint8_t)sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(local_e8))) == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_78))->ctor_87();
        if ((uint8_t)sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(&local_78))) == 0) goto L_b5;
    }
    if (a1->f0x304_32 != 0) {
        v28 = 0;
        do {
            v29 = ((struct class_1463e2310 *)(*(ptr_u *)(a1->f0x308_64 + (v28 << 3))));
            if ((void *)v29 == a2) goto continue_b11;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_85();
            if ((uint8_t)sub_144edd980(v29, ((struct s_1400fcfb0_32 *)(local_e8))) == 0) goto continue_b11;
            v30 = a3->f0x4_32;
            v31 = (uint64_t)v30 << 3;
            if (v30 != 0) {
                v32 = 0;
                for (;;) {
                    if (*(uint64_u *)(((char *)((void *)a3)) + v32 + 8) == (uint64_t)v29) goto continue_b11;
                    v32 = v32 + 8;
                    if (v31 == v32) break;
                }
            }
            v33 = a4->f0x4_32;
            if (v33 != 0) {
                v34 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a4)) + v34 + 8) == (uint64_t)v29) goto continue_b11;
                    v34 = v34 + 8;
                } while ((uint64_t)v33 << 3 != v34);
            }
            a3->f0x4_32 = v30 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + v31 + 8) = v29;
        continue_b11:
            v28 = v28 + 1;
        } while (v28 < a1->f0x304_32);
    }
L_b5:
    if (!v2) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_102();
    for (;;) {
        if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_e8))) == 0) break;
        sub_1432eb5b0(((void *)(*(uint64_u *)&local_e8[32])), &local_78);
        if (local_78 == 0) continue;
        if (a1->f0x304_32 == 0) continue;
        v35 = 0;
        do {
            v36 = ((struct s_144edd490_32 *)(*(ptr_u *)(a1->f0x308_64 + (v35 << 3))));
            sub_140019da0(*(uint32_u *)(v36->f0x10_64 + 12), &local_78);
            sub_1432eb5b0(((void *)(*(uint64_u *)&local_e8[32])), &local_f0);
            if (local_78 != local_f0) goto continue_b59;
            v37 = a3->f0x4_32;
            v38 = (uint64_t)v37 << 3;
            if (v37 != 0) {
                v39 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a3)) + v39 + 8) == (uint64_t)v36) goto continue_b59;
                    v39 = v39 + 8;
                } while (v38 != v39);
            }
            v40 = a4->f0x4_32;
            if (v40 != 0) {
                v41 = 0;
                do {
                    if (*(uint64_u *)(((char *)((void *)a4)) + v41 + 8) == (uint64_t)v36) goto continue_b59;
                    v41 = v41 + 8;
                } while ((uint64_t)v40 << 3 != v41);
            }
            a3->f0x4_32 = v37 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + v38 + 8) = v36;
        continue_b59:
            v35 = v35 + 1;
        } while (v35 < a1->f0x304_32);
    }
    return;
}
