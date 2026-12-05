#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426b1640.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140955c10.h"
#include "unsorted/140955d50.h"
#include "unsorted/1412d88b0.h"
#include "unsorted/14165e180.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14542c080.h"
#include "unsorted/145647140.h"

void sub_1426b1640(struct s_1426b1640_0 *a1)
{
    void *v1, *v3, *v6, *v7, *v14, *v30, *v31, *v46, *v48, *v49, *v51, *v55, *v57, *v61, *v63;
    struct s_1426b1640_32 *v2;
    uint64_t v4, v5, v9, v10, v12, v16, v19, v20, v22, v25, v26, v29, v34, v35, v38, v40, v43, v47, v54,
        v60, v66, v67, v68;
    uint32_t v8, v15, v21, v28, v33, v65;
    struct s_1450caf90_0 *v11;
    int32_t v13, v18, v24, v37, v42, v50, v52, v56, v58, v62, v64;
    struct s_1450caf90_0 *v17;
    struct s_1450caf90_0 *v23;
    v256_t v27, v39;
    struct s_1452e2b10_0 *v32;
    struct s_1450caf90_0 *v36;
    struct s_1426b1640_33 *v41;
    struct s_1426b1640_34 *v44;
    struct s_1426b1640_35 *v45;
    struct s_1426b1640_36 *v53;
    struct s_1426b1640_37 *v59;
    struct s_1452e2b10_0 *v69;
    uint8_t local_10b8[32];
    uint8_t local_1098[64];
    uint8_t local_1058[8];
    uint8_t local_1048[16];
    uint8_t local_1038[4088];

    __chkstk();
    sub_14165e180(a1);
    *(uint64_u *)local_1058 = 32;
    if (a1->f0x2024_32 == 0) {
        v1 = (void *)a1 + 8224;
        if ((void *)local_1058 == v1) goto L_b32;
        v2 = (void *)a1 + 8240;
    } else {
        v3 = (void *)a1 + 8256;
        v2 = (void *)a1 + 8240;
        *(ptr_u *)&local_1098[24] = (void *)a1 + 4128;
        *(ptr_u *)&local_1098[32] = (void *)a1 + 16;
        *(ptr_u *)&local_1098[48] = (void *)a1 + 32;
        *(ptr_u *)&local_1098[56] = v3;
        *(ptr_u *)&local_1098[40] = (void *)a1 + 4144;
        v4 = 0;
        do {
            v5 = v4 << 7;
            v6 = (void *)v2 + v5;
            v7 = v6 + 126;
            if (*(uint8_t *)v7 == 0) {
                *(uint8_t *)v7 = 1;
                v8 = *(uint32_u *)&local_1058[4];
                v9 = (uint64_t)v8 << 7;
                *(uint32_u *)&local_1058[4] = v8 + 1;
                v10 = (uint64_t)local_1048 + v9;
                v11 = *(ptr_u *)(v6 + 8);
                v12 = v10 + 8;
                *(ptr_u *)v12 = v11;
                if (v11 != NULL) {
                    *(uint16_u *)v10 = (uint16_t)sub_1450caf90(v11, v12);
                }
                v13 = *(uint32_u *)(v6 + 48);
                *(uint32_u *)(v10 + 48) = v13;
                if (v13 == 0) goto continue_b21;
                memcpy(local_1038 + v9, v5 + *(uint64_u *)&local_1098[56], (int64_t)v13 << 4);
            } else {
                v14 = *(ptr_u *)(v6 + 72);
                if ((uint8_t)VCALL(v14, 107)(v14, local_1048)   == 0) {
                    v15 = a1->f0x4_32;
                    v16 = (uint64_t)v15 << 7;
                    a1->f0x4_32 = v15 + 1;
                    v17 = *(ptr_u *)(v6 + 8);
                    v10 = *(uint64_u *)&local_1098[32] + v16;
                    *(ptr_u *)(v10 + 8) = v17;
                    if (v17 != NULL) {
                        *(uint16_u *)v10 = (uint16_t)sub_1450caf90(v17, *(uint64_u *)&local_1098[32] + v16 + 8);
                    }
                    v18 = *(uint32_u *)(v6 + 48);
                    *(uint32_u *)(v10 + 48) = v18;
                    if (v18 != 0) {
                        v19 = v16 + *(uint64_u *)&local_1098[48];
                        v20 = 0;
                        do {
                            *(uint128_t *)(v19 + v20) = *(uint128_t *)(v3 + v20);
                            v20 = v20 + 16;
                        } while ((uint64_t)((int64_t)v18 << 4) != v20);
                        goto continue_b21;
                    }
                } else {
                    v21 = a1->f0x1014_32;
                    v22 = (uint64_t)v21 << 7;
                    a1->f0x1014_32 = v21 + 1;
                    v23 = *(ptr_u *)(v6 + 8);
                    v10 = *(uint64_u *)&local_1098[24] + v22;
                    *(ptr_u *)(v10 + 8) = v23;
                    if (v23 != NULL) {
                        *(uint16_u *)v10 = (uint16_t)sub_1450caf90(v23, *(uint64_u *)&local_1098[24] + v22 + 8);
                    }
                    v24 = *(uint32_u *)(v6 + 48);
                    *(uint32_u *)(v10 + 48) = v24;
                    if (v24 != 0) {
                        v25 = v22 + *(uint64_u *)&local_1098[40];
                        v26 = 0;
                        do {
                            *(uint128_t *)(v25 + v26) = *(uint128_t *)(v3 + v26);
                            v26 = v26 + 16;
                        } while ((uint64_t)((int64_t)v24 << 4) != v26);
                        goto continue_b21;
                    }
                }
            }
        continue_b21:
            v27 = *(v256_u *)(v6 + 64);
            v4 = v4 + 1;
            *(v256_u *)(v10 + 95) = *(v256_u *)(v6 + 95);
            *(v256_u *)(v10 + 64) = v27;
            v28 = a1->f0x2024_32;
            v3 = v3 + 128;
        } while (v4 < v28);
        v1 = (void *)a1 + 8224;
        if ((void *)local_1058 == v1) goto L_b32;
        if (v28 != 0) {
            v29 = 0;
            for (;;) {
                v30 = (void *)a1 + v29;
                v31 = v30 + 8248;
                v32 = *(ptr_u *)v31;
                if (v32 != NULL) {
                    sub_1452e2b10(v32, *(uint16_u *)(v30 + 8240));
                }
                *(uint64_u *)v31 = 0;
                v29 = v29 + 128;
                if ((uint64_t)v28 << 7 == v29) break;
            }
        }
    }
    a1->f0x2024_32 = 0;
    v33 = *(uint32_u *)&local_1058[4];
    if (v33 != 0) {
        if (*(uint32_u *)v1 < v33) {
            *(uint32_u *)v1 = v33;
        }
        v34 = (uint64_t)local_1048;
        v35 = (uint64_t)local_1038;
        do {
            v36 = *(ptr_u *)(v34 + 8);
            v2->f0x8_64 = (uint64_t)v36;
            if (v36 != NULL) {
                v2->f0x0_16 = (uint16_t)sub_1450caf90(v36, (void *)v2 + 8);
            }
            v37 = *(uint32_u *)(v34 + 48);
            v2->f0x30_32 = v37;
            if (v37 == 0) goto continue_1426b1c0e;
            v38 = 0;
            do {
                *(uint128_t *)((void *)v2 + v38 + 16) = *(uint128_t *)(v35 + v38);
                v38 = v38 + 16;
            } while ((uint64_t)((int64_t)v37 << 4) != v38);
        continue_1426b1c0e:
            v39 = *(v256_u *)(v34 + 64);
            v40 = v34 + 128;
            *(v256_u *)((void *)v2 + 95) = *(v256_u *)(v34 + 95);
            *(v256_u *)((void *)v2 + 64) = v39;
            v34 = v40;
            v2 = (void *)v2 + 128;
            v35 = v35 + 128;
        } while (v34 != (uint64_t)local_10b8 + ((uint64_t)v33 << 7) + 112);
        a1->f0x2024_32 = v33;
    }
L_b32:
    v41 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v42 = v41->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v42 >= 1) {
        v43 = 0;
        do {
            v44 = *(ptr_u *)((void *)v41 + 8 + ((uint32_t)*(uint16_u *)((void *)v41 + (v43 << 1) + 588) << 4) + 8);
            if (v44 == NULL) goto continue_b42;
            if ((uint8_t)VCALL(v44, 139)(v44)   == 0) goto continue_b42;
            if ((uint8_t)VCALL(v44, 24)(v44)   != 0) {
                if ((uint8_t)VCALL(v44, 76)(v44)   == 0) goto continue_b42;
            }
            if ((v44->f0x28_8 & 4) != 0 || v44->f0x70_32 != 0) goto continue_b42;
            v45 = (struct s_1426b1640_35 *)sub_14542c080(a1, v44);
            if (v45 != NULL) {
                v45->f0x7e_8 = 1;
            }
        continue_b42:
            v43 = v43 + 1;
        } while ((uint64_t)v42 != v43);
    }
    if (a1->f0x4_32 != 0) {
        v46 = (void *)a1 + 133;
        v47 = 0;
        do {
            v48 = v46 - 69;
            *(uint32_u *)v48 = 0;
            if (*(uint8_t *)(v46 - 1) == 1) {
                v49 = *(ptr_u *)(v46 - 45);
                VCALL(v49, 72)(v49, local_1098);
                v50 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v50 + 1;
                *(uint128_t *)(v46 + ((int64_t)v50 << 4) - 101) = *(uint128_t *)local_1098;
            }
            if (*(uint8_t *)v46 == 1) {
                v51 = *(ptr_u *)(v46 - 45);
                VCALL(v51, 73)(v51, local_1098);
                v52 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v52 + 1;
                *(uint128_t *)(v46 + ((int64_t)v52 << 4) - 101) = *(uint128_t *)local_1098;
            }
            v47 = v47 + 1;
            v46 = v46 + 128;
        } while (v47 < a1->f0x4_32);
    }
    if (a1->f0x1014_32 != 0) {
        v53 = (void *)a1 + 4144;
        v54 = 0;
        do {
            v53->f0x20_32 = 0;
            if (v53->f0x64_8 == 1) {
                v55 = (void *)v53->f0x38_64;
                VCALL(v55, 72)(v55, local_1098);
                v56 = v53->f0x20_32;
                v53->f0x20_32 = v56 + 1;
                *(uint128_t *)((void *)v53 + ((int64_t)v56 << 4)) = *(uint128_t *)local_1098;
            }
            if (v53->f0x65_8 == 1) {
                v57 = (void *)v53->f0x38_64;
                VCALL(v57, 73)(v57, local_1098);
                v58 = v53->f0x20_32;
                v53->f0x20_32 = v58 + 1;
                *(uint128_t *)((void *)v53 + ((int64_t)v58 << 4)) = *(uint128_t *)local_1098;
            }
            v54 = v54 + 1;
            v53 = (void *)v53 + 128;
        } while (v54 < a1->f0x1014_32);
    }
    if (a1->f0x2024_32 != 0) {
        v59 = (void *)a1 + 8256;
        v60 = 0;
        do {
            v59->f0x20_32 = 0;
            if (v59->f0x64_8 == 1) {
                v61 = (void *)v59->f0x38_64;
                VCALL(v61, 72)(v61, local_1098);
                v62 = v59->f0x20_32;
                v59->f0x20_32 = v62 + 1;
                *(uint128_t *)((void *)v59 + ((int64_t)v62 << 4)) = *(uint128_t *)local_1098;
            }
            if (v59->f0x65_8 == 1) {
                v63 = (void *)v59->f0x38_64;
                VCALL(v63, 73)(v63, local_1098);
                v64 = v59->f0x20_32;
                v59->f0x20_32 = v64 + 1;
                *(uint128_t *)((void *)v59 + ((int64_t)v64 << 4)) = *(uint128_t *)local_1098;
            }
            v60 = v60 + 1;
            v59 = (void *)v59 + 128;
        } while (v60 < a1->f0x2024_32);
    }
    sub_144d9dab0(&g_14ab7f9a0);
    v65 = *(uint32_u *)&local_1058[4];
    if (v65 == 0) {
        return;
    }
    v66 = 0;
    do {
        v67 = (uint64_t)local_10b8 + v66;
        v68 = v67 + 120;
        v69 = *(ptr_u *)v68;
        if (v69 != NULL) {
            sub_1452e2b10(v69, *(uint16_u *)(v67 + 112));
        }
        *(uint64_u *)v68 = 0;
        v66 = v66 + 128;
    } while ((uint64_t)v65 << 7 != v66);
    return;
}
