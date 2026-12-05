#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d45950.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140300240.h"
#include "unsorted/1407ca350.h"
#include "unsorted/14082c960.h"
#include "unsorted/140cfe960.h"
#include "unsorted/140cfe990.h"
#include "unsorted/140d475f0.h"
#include "unsorted/1411e1d70.h"
#include "unsorted/14121e480.h"
#include "unsorted/1432ea6b0.h"
#include "unsorted/1432ea6d0.h"
#include "unsorted/1437e5810.h"
#include "unsorted/143815550.h"
#include "unsorted/143819010.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144edd980.h"
#include "unsorted/144edda80.h"
#include "unsorted/1454b8d30.h"

void sub_143d45950(struct s_143d45950_0 *a1, struct s_143d45950_1 *a2)
{
    uint32_t v1, v2, v4, v11, v14, v15;
    uint64_t v3, v6, v9, v12, v13, v17;
    void *v5, *v7, *v8, *v16, *v18, *v19, *v20;
    struct s_143d45950_32 *v10;

    v1 = a2->f0x4_32;
    if (a1->f0x478_32 >= v1) {
        v2 = v1;
    } else {
        v3 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
        v4 = a1->f0x47c_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x480_64;
            v6 = 0;
            do {
                v7 = (void *)(v3 + v6);
                if (v7 != NULL) {
                    v8 = ((char *)(v5)) + v6;
                    *(uint64_u *)v7 = *(uint64_u *)v8;
                    *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v8)) + 8);
                    *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v8)) + 16);
                }
                v6 = v6 + 24;
            } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 4) != v6);
        }
        v9 = a1->f0x480_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x480_64 = v3;
        a1->f0x478_32 = v1;
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        a1->f0x4ee_8 = a1->f0x47c_32 != 0;
        return;
    }
    v10 = ((struct s_14121e480_32 *)(((char *)((void *)a2)) + 8));
    do {
        v11 = a1->f0x47c_32;
        if (v11 != a1->f0x478_32) {
            v12 = v11;
            v13 = a1->f0x480_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = sub_144d9c140(8, ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4));
            v15 = a1->f0x47c_32;
            v16 = (void *)a1->f0x480_64;
            if (v15 != 0) {
                v17 = 0;
                do {
                    v18 = (void *)(v13 + v17);
                    if (v18 != NULL) {
                        v19 = ((char *)(v16)) + v17;
                        *(uint64_u *)v18 = *(uint64_u *)v19;
                        *(uint32_u *)(((char *)(v18)) + 8) = *(uint32_u *)(((char *)(v19)) + 8);
                        *(uint32_u *)(((char *)(v18)) + 16) = *(uint32_u *)(((char *)(v19)) + 16);
                    }
                    v17 = v17 + 24;
                } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 4) != v17);
                v16 = (void *)a1->f0x480_64;
            }
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            a1->f0x480_64 = v13;
            a1->f0x478_32 = v14;
            v12 = a1->f0x47c_32;
        }
        a1->f0x47c_32 = v12 + 1;
        if (v13 != 0) {
            v20 = (void *)(v13 + (uint64_t)(uint32_t)v12 * 24);
            *(uint64_u *)v20 = v10->f0x0_64;
            *(uint32_u *)(((char *)(v20)) + 8) = v10->f0x8_32;
            *(uint32_u *)(((char *)(v20)) + 16) = v10->f0x10_32;
        }
        v10 = ((struct s_14121e480_32 *)(((char *)((void *)v10)) + 24));
    } while ((uint64_t)v10 != (uint64_t)a2 + (uint64_t)v2 * 24 + 8);
    a1->f0x4ee_8 = a1->f0x47c_32 != 0;
    return;
}

int8_t sub_143d45b20(struct s_143d45b20_0 *a1, struct s_143d45b20_1 *a2, struct s_143d45b20_2 *a3)
{
    void *v1, *v6, *v11, *v14, *v18, *v23, *v24, *v29, *v30, *v38;
    uint64_t v2, v7, v10, v15, v25, v31, v32, v39;
    uint32_t v3, v5, v8, v9, v12, v13, v16, v20, v22, v26, v33, v34, v35, v37;
    struct s_143d45b20_32 *v4;
    struct s_143d45b20_34 *v17;
    uint8_t v19;
    struct s_143d45b20_35 *v21;
    struct s_143d45b20_36 *v27;
    int32_t v28;
    struct s_143d45b20_37 *v36;
    struct s_143d1e560_1 *v40;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[20];
    uint32_t local_f8;
    uint8_t local_c0[40];
    uint8_t local_78[56];

    sub_143d45950(((struct s_143d45950_0 *)(a1)), a3);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((uint64_t)(sub_144e34680(*(uint32_u *)(((char *)(v1)) + 156))));
    if (v2 == 0) {
        return 0;
    }
    sub_1437e5810(((void *)(v2 + 16)), ((struct s_1400016d0_33 *)(v1)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_1407ca350)), ((uint64_t)(sub_140d475f0)), ((uint64_t)(sub_1411e1d70)), ((uint64_t)(sub_143815550)), (uint16_t)(((uint64_t)((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 24) << 1) + 33));
    v3 = a2->f0x9c_32;
    *(ptr_u *)&local_10c[12] = a2;
    v4 = (struct s_143d45b20_32 *)sub_144e681d0(v3);
    v5 = v4->f0x46c_32;
    *(ptr_u *)&local_10c[4] = v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&local_10c[4] + 1136);
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v6)) + v7);
            v9 = a1->f0x46c_32;
            if (v9 != a1->f0x468_32) {
                v10 = v9;
                v11 = (void *)a1->f0x470_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                v13 = a1->f0x46c_32;
                if (v13 != 0) {
                    v14 = (void *)a1->f0x470_64;
                    local_118 = (uint64_t)v11;
                    memcpy(v11, v14, (uint64_t)v13 << 2);
                    v11 = (void *)local_118;
                }
                v15 = a1->f0x470_64;
                if (v15 != 0) {
                    local_118 = (uint64_t)v11;
                    sub_144d9c130(v15);
                    v11 = (void *)local_118;
                }
                a1->f0x470_64 = (uint64_t)v11;
                a1->f0x468_32 = v12;
                v10 = a1->f0x46c_32;
            }
            v7 = v7 + 4;
            a1->f0x46c_32 = v10 + 1;
            *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = v8;
        } while ((uint64_t)v5 << 2 != v7);
    }
    v16 = a3->f0x4_32;
    if (v16 == 0) {
        return 0;
    }
    v17 = ((struct s_140001440_32 *)(*(ptr_u *)&local_10c[12]));
    v18 = ((char *)((void *)a3)) + 8;
    v19 = 0;
    do {
        v20 = *(uint32_u *)(((char *)(v18)) + 16);
        if (v20 == 0) goto continue_b38;
        sub_143d1e490(a1, v20);
        v21 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        v19 = 1;
        if (v21 == NULL) goto continue_b38;
        if (v21->f0x20_8 != 1 || v21->f0x21_8 == 1) {
            v22 = v21->f0x14_32;
            if (v22 == 0) goto continue_b38;
            v23 = (void *)v21->f0x18_64;
            v24 = *(ptr_u *)&g_14ab83ec0;
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)(((char *)(v23)) + v25);
                v27 = ((struct class_1463e2310 *)(((char *)(v24)) + v26));
                if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v20) break;
                v25 = v25 + 4;
                if ((uint64_t)v22 << 2 == v25) goto continue_b38;
            }
        } else {
            v28 = v21->f0x14_32 - 1;
            if (v28 < 0) goto continue_b38;
            v29 = (void *)v21->f0x18_64;
            v30 = *(ptr_u *)&g_14ab83ec0;
            v31 = 0;
            v32 = (uint32_t)v28;
            for (;;) {
                v33 = (uint32_t)(v31 + v32) >> 1;
                v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
                v27 = ((struct class_1463e2310 *)(((char *)(v30)) + v34));
                v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                if (v35 == v20) break;
                if (v35 > v20) {
                    v32 = v33 - 1;
                } else {
                    v31 = v33 + 1;
                }
                if ((int32_t)v31 > (int32_t)v32) goto continue_b38;
            }
        }
        if (v27 == NULL || v27->f0x19_8 != 1) goto continue_b38;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_c0))->ctor_87();
        if ((uint8_t)sub_144e682e0(v27, ((struct s_144e68240_1 *)(local_c0))) == 0) goto continue_b38;
        sub_1432ea6b0(((void *)(*(uint64_u *)&local_c0[32])), &local_f8);
        if (local_f8 != 0) {
            sub_1432ea6b0(((void *)(*(uint64_u *)&local_c0[32])), local_10c);
            ((struct class_146505540 *)(&local_f8))->sub_143819010(v17->f0x9c_32, *(uint32_u *)local_10c);
            sub_143d1e490(a1, local_f8);
        }
        sub_1432ea6d0(((void *)(*(uint64_u *)&local_c0[32])), &local_f8);
        if (local_f8 != 0) {
            sub_1432ea6d0(((void *)(*(uint64_u *)&local_c0[32])), &local_110);
            ((struct class_146505540 *)(&local_f8))->sub_143819010(v17->f0x9c_32, local_110);
            sub_143d1e490(a1, local_f8);
        }
    continue_b38:
        v18 = ((char *)(v18)) + 24;
    } while ((uint64_t)v18 != (uint64_t)a3 + (uint64_t)v16 * 24 + 8);
    if ((v19 & 1) == 0) {
        return 0;
    }
    v36 = ((struct s_14021f5d0_32 *)(*(ptr_u *)&local_10c[4]));
    v37 = v36->f0x304_32;
    if (v37 == 0) {
        return 1;
    }
    v38 = (void *)v36->f0x308_64;
    v39 = 0;
    do {
        v40 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v38)) + v39)));
        ((struct class_146505540 *)((struct class_146505540 *)&local_f8))->ctor_2();
        if ((uint8_t)sub_144edd980(v40, ((struct s_1400fcfb0_32 *)(&local_f8))) == 0) {
            ((struct class_146505540 *)((struct class_146505540 *)local_78))->ctor_3();
            if ((uint8_t)sub_144edd980(v40, ((struct s_1400fcfb0_32 *)(local_78))) == 0) {
                ((struct class_146505740 *)((struct class_146505740 *)local_c0))->ctor();
                v36 = (struct s_143d45b20_37 *)sub_144edd980(v40, ((struct s_1400fcfb0_32 *)(local_c0)));
                if ((uint8_t)(uint64_t)v36 == 0) goto continue_b46;
            }
        }
        ((void (*)(FD_ANYARGS))sub_143d1e560)(a1, v40, 0, 1,   &v36);
    continue_b46:
        v39 = v39 + 8;
    } while ((uint64_t)v37 << 3 != v39);
    return 1;
}
