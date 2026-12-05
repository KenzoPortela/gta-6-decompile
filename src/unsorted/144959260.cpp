#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144959260.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/1414d23f0.h"
#include "unsorted/1418db970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144efb7e0.h"

void class_1466984a0::vf30(struct s_1408bbbd0_0 *a2)
{
    void *v1, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22;
    uint64_t v2, v3, v5, v24, v28, v33, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54;
    uint32_t v4, v23, v26, v27, v30, v32, v35, v36;
    struct s_144959260_37 *v25;
    struct s_144959260_35 *v29;
    v256_t v31;
    struct s_144959260_36 *v34;
    uint8_t local_1a8[48];
    uint32_t local_178;
    uint8_t local_c8[32];
    uint8_t local_a8[99];
    uint8_t local_38[16];

    *(uint64_u *)&local_38[8] = 0xffffffff00000000;
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        *(uint64_u *)&local_38[8] = this->f0x1a8_64;
        *(uint32_u *)local_38 = this->f0x1a4_32;
        v3 = (uint64_t)local_38;
    }
    sub_1418db970(((struct s_1418db970_0 *)(&local_178)), ((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))), 0, 0, v3);
    if ((void *)&local_178 != a2) {
        v4 = a2->f0x0_32;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = ((char *)((void *)a2)) + v5;
                v7 = ((char *)(v6)) + 16;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = ((char *)(v6)) + 17;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = ((char *)(v6)) + 18;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = ((char *)(v6)) + 19;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = ((char *)(v6)) + 20;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v6)) + 21;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v6)) + 22;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v6)) + 23;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v6)) + 24;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v6)) + 25;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v6)) + 26;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v6)) + 27;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v6)) + 28;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v6)) + 29;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v6)) + 30;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v6)) + 31;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v5 = v5 + 80;
            } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) != v5);
        }
        a2->f0x4_32 = 0;
        sub_1414d2e20(a2, ((struct s_140001550_33 *)(&local_178)));
        v23 = a2->f0xb4_32;
        if (v23 != 0) {
            v24 = 0;
            for (;;) {
                v25 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a2)) + v24 + 184)));
                if (v25 != NULL) {
                    v26 = v25->f0x30_32;
                    v25->f0x30_32 = v26 - 1;
                    if (v26 == 1) {
                        sub_144e3f350(v25);
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                }
                v24 = v24 + 8;
                if ((uint64_t)v23 << 3 == v24) break;
            }
        }
        a2->f0xb4_32 = 0;
        v27 = *(uint32_u *)&local_c8[4];
        if (v27 != 0) {
            if (a2->f0xb0_32 < v27) {
                a2->f0xb0_32 = v27;
            }
            v28 = 0;
            do {
                v29 = ((struct s_140052c00_37 *)(*(ptr_u *)(local_1a8 + v28 + 232)));
                *(ptr_u *)(((char *)((void *)a2)) + v28 + 184) = v29;
                if (v29 != NULL) {
                    v29->f0x30_32 = v29->f0x30_32 + 1;
                }
                v28 = v28 + 8;
            } while ((uint64_t)v27 << 3 != v28);
            a2->f0xb4_32 = v27;
        }
        a2->f0xcc_32 = 0;
        v30 = *(uint32_u *)&local_c8[28];
        if (v30 != 0) {
            if (a2->f0xc8_32 < v30) {
                a2->f0xc8_32 = v30;
            }
            memcpy(((char *)((void *)a2)) + 208, local_a8, (uint64_t)v30 << 3);
            a2->f0xcc_32 = v30;
        }
    }
    v31 = *(v256_u *)&local_a8[16];
    *(v256_u *)(((char *)((void *)a2)) + 240) = *(v256_u *)&local_a8[32];
    *(v256_u *)(((char *)((void *)a2)) + 224) = v31;
    a2->f0x110_32 = *(uint32_u *)&local_a8[64];
    a2->f0x114_8 = *(uint8_t *)&local_a8[68];
    a2->f0x115_8 = *(uint8_t *)&local_a8[69];
    *(uint128_u *)(((char *)((void *)a2)) + 280) = *(uint128_u *)&local_a8[72];
    a2->f0x128_32 = *(uint32_u *)&local_a8[88];
    a2->f0x12c_32 = *(uint32_u *)&local_a8[92];
    a2->f0x130_8 = *(uint8_t *)&local_a8[96];
    a2->f0x131_16 = *(uint16_u *)&local_a8[97];
    *(uint64_u *)&local_c8[24] = 2;
    v32 = *(uint32_u *)&local_c8[4];
    if (v32 != 0) {
        v33 = (uint64_t)local_c8;
        for (;;) {
            v33 = v33 + 8;
            v34 = ((struct s_140034e90_1 *)(*(ptr_u *)v33));
            if (v34 != NULL) {
                v35 = v34->f0x30_32;
                v34->f0x30_32 = v35 - 1;
                if (v35 == 1) {
                    sub_144e3f350(v34);
                    sub_144d9c130(((uint64_t)(v34)));
                }
            }
            if (v33 == (uint64_t)local_1a8 + ((uint64_t)v32 << 3) + 224) break;
        }
    }
    *(uint64_u *)local_c8 = 2;
    v36 = local_178;
    if (v36 != 0) {
        v37 = 0;
        do {
            v38 = (uint64_t)local_1a8 + v37;
            v39 = v38 + 64;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v38 + 65;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v38 + 66;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v38 + 67;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v38 + 68;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v38 + 69;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v38 + 70;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v38 + 71;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v38 + 72;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v38 + 73;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v38 + 74;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v38 + 75;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v38 + 76;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v38 + 77;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v38 + 78;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v38 + 79;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v37 = v37 + 80;
        } while (((uint64_t)v36 << 4) + ((uint64_t)v36 << 6) != v37);
    }
    a2->f0x131_8 = 0;
    a2->f0x124_64 = 0x3d4ccccd3dcccccd;
    return;
}
