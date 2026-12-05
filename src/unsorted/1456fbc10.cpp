#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456fbc10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140188910.h"
#include "unsorted/140386b20.h"
#include "unsorted/140591410.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/14100c980.h"
#include "unsorted/141b17990.h"
#include "unsorted/141cac6f0.h"
#include "unsorted/1422b04c0.h"
#include "unsorted/1427f4410.h"
#include "unsorted/142a550e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145841b30.h"

int8_t sub_1456fbc10(struct s_1456fbc10_0 *a1, uint64_t a2, struct s_1456fc0c0_1 *a3)
{
    uint32_t v1, v2, v3, v8, v12, v14, v16, v17;
    void *v4, *v6, *v7, *v9;
    uint64_t v5, v10, v13, v18, v20;
    uint8_t v11;
    int32_t v15, v19;
    struct s_1456fbc10_32 *v21;
    uint8_t local_228[32];
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[16];
    uint8_t local_1f0[196];
    uint8_t local_128[32];
    uint8_t local_108[196];

    v1 = (uint32_t)sub_1456fbf10(a1, ((uint64_t)(a3)));
    if (v1 != -1) {
        return v1 == -1;
    }
    sub_1456fc0c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), a3);
    v2 = a1->f0x2c_32;
    *(uint128_t *)local_128 = 0;
    v3 = v2 - 1;
    if (v2 == 0) {
        sub_1456fc520(0, 0, 0);
    } else {
        v4 = (void *)a1->f0x30_64;
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + v5;
            *(uint32_u *)local_200 = *(uint32_u *)(((char *)(v6)) + 88);
            local_208 = *(uint32_u *)(((char *)(v6)) + 100);
            sub_1456fbf20(((struct s_140003fc0_0 *)(local_128)), &local_208, local_200);
            v5 = v5 + 128;
        } while ((uint64_t)v2 << 7 != v5);
        v7 = *(ptr_u *)&local_128[8];
        v8 = *(uint32_u *)&local_128[4];
        sub_1456fc520(v7, ((struct s_140005030_32 *)(((char *)(v7)) + ((uint64_t)v8 << 3))), v8);
        if (v8 == 0) {
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        } else {
            v9 = (void *)a1->f0x30_64;
            v10 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            for (;;) {
                v11 = v10 - 1;
                *(uint32_u *)(((char *)(v9)) + ((uint32_t)v11 << 7) + 100) = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3));
                if (v8 > (uint8_t)v10) {
                    v10 = (uint64_t)(uint8_t)v10 + 1;
                } else {
                    break;
                }
            }
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v12 = a1->f0x8_32;
    *(v256_u *)&local_1f0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f0 = v256(0, 0, 0, 0);
    if (v12 == 0) {
        v13 = 0;
    } else {
        *(uint32_u *)local_1f0 = v12;
        v13 = 1;
    }
    v14 = v13 + 1;
    *(uint32_u *)&local_1f0[192] = v14;
    *(uint32_u *)(local_228 + ((uint64_t)(uint32_t)v13 << 2) + 56) = 0x9c9d78e3;
    *(ptr_u *)local_200 = local_1f0;
    *(uint64_u *)&local_200[8] = v14;
    sub_141b19d80(&local_204, v3);
    v15 = *(uint32_u *)&local_1f0[192];
    v16 = local_204;
    if (v16 == 0) {
        v17 = v15;
        v18 = v15;
    } else {
        *(uint32_u *)&local_1f0[192] = v15 + 1;
        *(uint32_u *)(local_228 + ((int64_t)v15 << 2) + 56) = v16;
        v19 = *(uint32_u *)&local_1f0[192];
        *(ptr_u *)local_200 = local_1f0;
        *(uint64_u *)&local_200[8] = v19;
        v17 = v19;
        v18 = v19;
    }
    *(uint32_u *)&local_128[8] = 1;
    *(ptr_u *)local_128 = (void *)&g_146318d70;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_108[192] = v17;
    if (v17 == 0) {
        v20 = 0;
    } else {
        memcpy(local_108, local_1f0, v18 << 2);
        v20 = *(int32_u *)&local_108[192];
    }
    *(ptr_u *)&local_128[16] = local_108;
    *(uint64_u *)&local_128[24] = v20;
    v21 = (struct s_1456fbc10_32 *)sub_144f97130(48);
    if (v21 != NULL) {
        *(uint128_u *)v21 = 0;
        v21->f0x10_64 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v21))->ctor_14();
        v21->f0x0_64 = (uint64_t)&g_1466259a0;
        v21->f0x10_64 = (uint64_t)&g_1466259f8;
        v21->f0x18_64 = 0;
        v21->f0x20_32 = 0;
        v21->f0x18_64 = VCALL(local_128, 1)(local_128);
        v21->f0x0_64 = (uint64_t)&g_146625940;
        v21->f0x10_64 = (uint64_t)&g_1461af828;
        v21->f0x28_8 = 0;
    }
    sub_141b19dd0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 56)), v21);
    sub_1456fbfe0(((struct s_1456fc1f0_0 *)(((uint64_t)(a1->f0x2c_32 - 1) << 7) + a1->f0x30_64)), ((struct s_1403873b0_32 *)(local_200)));
    return v1 == -1;
}

uint64_t sub_1456fbf10(void *a1, uint64_t a2)
{
    return VCALL(a1, 11)(a1, a2);
}

void sub_1456fbf20(struct s_1456fbf20_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1456fc040(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3);
        *(uint32_u *)v4 = *(uint32_u *)a2;
        *(uint32_u *)(((char *)(v4)) + 4) = *(uint32_u *)a3;
    }
    return;
}

int32_t sub_1456fbf80(struct s_1456fbf80_0 *a1, struct s_1456fbf80_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 7;
    for (;;) {
        if ((uint8_t)sub_1406d3bd0(a2->f0x64_32, *(uint32_u *)(((char *)(v3)) + 100)) != 0) break;
        if (v4 == 128) {
            return 0xffffffff;
        }
        v3 = ((char *)(v3)) + 128;
        v4 = v4 - 128;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 7);
}

void sub_1456fbfe0(struct s_1456fc1f0_0 *a1, struct s_1456fbfe0_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0xd0_32;
    v2 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v1 << 2) + 16) = 0xc0dfe6a4;
    v3 = (int32_t)a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = v3;
    sub_1456fc1f0(a1, a2);
    if (a2->f0x8_64 != 0) {
        v4 = (int64_t)(int32_t)a2->f0xd0_32 - 1;
        a2->f0xd0_32 = v4;
        a2->f0x0_64 = (uint64_t)v2;
        a2->f0x8_64 = v4;
    }
    return;
}

void sub_1456fc040(struct s_1456fc040_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7;
    uint32_t v2;
    void *v3, *v5, *v6;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = ((char *)(v3)) + v4;
                *(uint32_u *)v5 = *(uint32_u *)v6;
                *(uint32_u *)(((char *)(v5)) + 4) = *(uint32_u *)(((char *)(v6)) + 4);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1456fc0c0(struct s_1456fc0c0_0 *a1, struct s_1456fc0c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145845bf0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 7);
        *(uint64_u *)v4 = a2->f0x0_64;
        *(uint64_u *)(((char *)(v4)) + 8) = sub_144fb5bf0(((void *)(a2->f0x8_64)), 0xffffffff);
        *(uint64_u *)(((char *)(v4)) + 16) = sub_144fb5bf0(((void *)(a2->f0x10_64)), 0xffffffff);
        *(uint128_u *)(((char *)(v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        *(uint32_u *)(((char *)(v4)) + 40) = a2->f0x28_32;
        *(uint32_u *)(((char *)(v4)) + 44) = a2->f0x2c_32;
        *(uint32_u *)(((char *)(v4)) + 48) = a2->f0x30_32;
        *(uint32_u *)(((char *)(v4)) + 52) = a2->f0x34_32;
        *(uint32_u *)(((char *)(v4)) + 56) = a2->f0x38_32;
        *(uint32_u *)(((char *)(v4)) + 60) = a2->f0x3c_32;
        *(uint32_u *)(((char *)(v4)) + 64) = a2->f0x40_32;
        *(uint32_u *)(((char *)(v4)) + 68) = a2->f0x44_32;
        *(uint32_u *)(((char *)(v4)) + 72) = a2->f0x48_32;
        *(uint32_u *)(((char *)(v4)) + 76) = a2->f0x4c_32;
        *(uint32_u *)(((char *)(v4)) + 80) = a2->f0x50_32;
        *(uint8_t *)(((char *)(v4)) + 92) = a2->f0x5c_8;
        *(uint32_u *)(((char *)(v4)) + 88) = a2->f0x58_32;
        *(uint32_u *)(((char *)(v4)) + 96) = a2->f0x60_32;
        *(uint32_u *)(((char *)(v4)) + 100) = a2->f0x64_32;
        *(uint64_u *)(((char *)(v4)) + 104) = a2->f0x68_64;
        *(uint64_u *)(((char *)(v4)) + 112) = sub_144fb5bf0(((void *)(a2->f0x70_64)), 0xffffffff);
        *(uint32_u *)(((char *)(v4)) + 120) = a2->f0x78_32;
    }
    return;
}

void sub_1456fc1f0(struct s_1456fc1f0_0 *a1, struct s_1456fc1f0_1 *a2)
{
    int32_t v1, v12;
    void *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v13;
    uint8_t local_48[8];
    uint64_t local_40;

    v1 = a2->f0xd0_32;
    v2 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v1 << 2) + 16) = 0x1709c839;
    v3 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v3;
    sub_1403877d0(((struct s_140005030_32 *)(&local_40)), v2, (int64_t)(int32_t)v3);
    a1->f0x28_64 = local_40;
    a2->f0xd0_32 = v3 > 1 ? v3 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v3 == 0 ? 0 : v3 - 1) << 2) + 16) = 0x9a363b1d;
    v4 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v4;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v4);
    a1->f0x30_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v4 > 1 ? v4 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v4 == 0 ? 0 : v4 - 1) << 2) + 16) = 0xb6bbf154;
    v5 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v5;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v5);
    a1->f0x34_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v5 > 1 ? v5 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v5 == 0 ? 0 : v5 - 1) << 2) + 16) = 0x2db8d1aa;
    v6 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v6;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v6);
    a1->f0x38_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v6 > 1 ? v6 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v6 == 0 ? 0 : v6 - 1) << 2) + 16) = 0x8a0d95ff;
    v7 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v7;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v7);
    a1->f0x3c_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v7 > 1 ? v7 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v7 == 0 ? 0 : v7 - 1) << 2) + 16) = 0xdf54f9f0;
    v8 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v8;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v8);
    a1->f0x40_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v8 > 1 ? v8 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v8 == 0 ? 0 : v8 - 1) << 2) + 16) = 0x274d66fe;
    v9 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v9;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v9);
    a1->f0x44_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v9 > 1 ? v9 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v9 == 0 ? 0 : v9 - 1) << 2) + 16) = 0xf992b97a;
    v10 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v10;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v10);
    a1->f0x48_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v10 > 1 ? v10 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v10 == 0 ? 0 : v10 - 1) << 2) + 16) = 0x20a6122a;
    v11 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v11;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v11);
    a1->f0x4c_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v11 > 1 ? v11 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v11 == 0 ? 0 : v11 - 1) << 2) + 16) = 0x993eecf2;
    v12 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = v12;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)v12);
    a1->f0x50_32 = *(uint32_u *)&local_48[4];
    if (v12 != 0) {
        v13 = (int64_t)v12 - 1;
        a2->f0xd0_32 = v13;
        a2->f0x0_64 = (uint64_t)v2;
        a2->f0x8_64 = v13;
    }
    return;
}

void sub_1456fc520(void *a1, struct s_1456fc520_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v16, v18, v24, v43, v46, v50, v53, v60, v75, v83, v137, v146;
    struct s_1456fc520_1 *v2, *v15, *v30, *v41, *v97, *v104, *v108, *v124;
    int64_t v3, v5, v8, v9, v11, v17, v19, v20, v21, v22, v25, v31;
    void *v10, *v12, *v14, *v23, *v26, *v28, *v29, *v33, *v38, *v44, *v47, *v48, *v54, *v55, *v63, *v65,
        *v66, *v69, *v70, *v72, *v73, *v78, *v80, *v85, *v95, *v96, *v99, *v102, *v105, *v110, *v111,
        *v115, *v118, *v120, *v121, *v123, *v125, *v127, *v129, *v131, *v133, *v134, *v135, *v136, *v141,
        *v142, *v145, *v147, *v148;
    int32_t v13, v27, v32, v34, v36, v37, v45, v49, v52, v56, v58, v59, v61, v64, v67, v71, v74, v76,
        v79, v81, v84, v86, v87, v89, v90, v98, v100, v106, v107, v139, v140, v143, v144;
    uint32_t v35, v39, v40, v42, v51, v57, v62, v68, v77, v82, v91, v92, v93, v94, v101, v103, v109, v112,
        v113, v114, v116, v117, v119, v122, v126, v128, v130, v132, v138;
    bool v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(int32_u *)(((char *)(v10)) + 20) < *(int32_u *)(((char *)(v10)) + 12)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)(a1)) + (v11 << 3);
                            v13 = *(uint32_u *)(((char *)(v12)) + 4);
                            if (v13 >= (int32_t)(uint32_t)(v7 >> 32)) break;
                            v14 = ((char *)(a1)) + (v8 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v12;
                            *(uint32_u *)(((char *)(v14)) + 4) = v13;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b88;
                            }
                            v8 = v11;
                        }
                    }
                continue_b88:
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    v15 = ((struct s_140005030_32 *)(((char *)((void *)a2)) - 8));
                    v16 = *(uint64_u *)v15;
                    v15->f0x0_32 = *(uint32_u *)a1;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = *(uint32_u *)(((char *)(a1)) + 4);
                    v17 = (uint64_t)v15 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = ((char *)(a1)) + (v22 << 4);
                            if (*(int32_u *)(((char *)(v23)) + 20) < *(int32_u *)(((char *)(v23)) + 12)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)(((char *)(a1)) + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b109;
                    for (;;) {
                        v24 = v21 - 1;
                        v25 = v24 >> 1;
                        v26 = ((char *)(a1)) + (v25 << 3);
                        v27 = *(uint32_u *)(((char *)(v26)) + 4);
                        if (v27 >= (int32_t)(uint32_t)(v16 >> 32)) break;
                        v28 = ((char *)(a1)) + (v21 << 3);
                        *(uint32_u *)v28 = *(uint32_u *)v26;
                        *(uint32_u *)(((char *)(v28)) + 4) = v27;
                        if (v24 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v25;
                    }
                continue_b109:
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = v16;
                    a2 = v15;
                } while (v17 > 8);
                return;
            }
            v29 = ((char *)((void *)a2)) - 8;
            v30 = ((struct s_140005030_32 *)(((char *)(a1)) + (v3 << 3)));
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 3;
            if (v31 < 41) {
                v32 = v30->f0x4_32;
                v33 = ((char *)(a1)) + 4;
                v34 = *(uint32_u *)v33;
                if (v32 < v34) {
                    v35 = v30->f0x0_32;
                    v30->f0x0_32 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v35;
                    v30->f0x4_32 = v34;
                    *(uint32_u *)v33 = v32;
                    v36 = v30->f0x4_32;
                    v37 = v32;
                } else {
                    v36 = v32;
                    v37 = v34;
                }
                v38 = ((char *)((void *)a2)) - 4;
                if (*(int32_u *)v38 < v36) {
                    if (v29 != v30) {
                        v39 = *(uint32_u *)v29;
                        *(uint32_u *)v29 = v30->f0x0_32;
                        v30->f0x0_32 = v39;
                        v40 = *(uint32_u *)v38;
                        *(uint32_u *)v38 = v30->f0x4_32;
                        v30->f0x4_32 = v40;
                        v36 = v40;
                        v37 = *(uint32_u *)v33;
                    }
                    if (v36 >= v37) {
                        v41 = v30;
                    } else {
                        v42 = v30->f0x0_32;
                        v30->f0x0_32 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v42;
                        v30->f0x4_32 = v37;
                        *(uint32_u *)v33 = v36;
                        v41 = v30;
                    }
                } else {
                    v41 = v30;
                }
            } else {
                v43 = v31 + 1;
                v44 = ((char *)(a1)) + 4;
                v45 = *(uint32_u *)v44;
                v46 = v43 & 0xfffffffffffffff8;
                v47 = ((char *)(a1)) + v46;
                v48 = ((char *)(v47)) + 4;
                v49 = *(uint32_u *)v48;
                v50 = v43 >> 3;
                if (v49 < v45) {
                    v51 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v51;
                    *(uint32_u *)v48 = v45;
                    *(uint32_u *)v44 = v49;
                    v52 = *(uint32_u *)v48;
                } else {
                    v52 = v49;
                }
                v53 = v50 << 4;
                v54 = ((char *)(a1)) + v53;
                v55 = ((char *)(v54)) + 4;
                v56 = *(uint32_u *)v55;
                if (v56 < v52) {
                    v57 = *(uint32_u *)v54;
                    *(uint32_u *)v54 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = v57;
                    *(uint32_u *)v55 = v52;
                    *(uint32_u *)v48 = v56;
                    v58 = *(uint32_u *)v44;
                    if (v56 < v58) {
                        *(uint32_u *)v47 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v57;
                        *(uint32_u *)v48 = v58;
                        *(uint32_u *)v44 = v56;
                    }
                }
                v59 = v30->f0x4_32;
                v60 = -v50;
                v61 = *(uint32_u *)(((char *)((void *)v30)) - v46 + 4);
                if (v59 < v61) {
                    v62 = v30->f0x0_32;
                    v63 = ((char *)((void *)v30)) + (v60 << 3);
                    v30->f0x0_32 = *(uint32_u *)v63;
                    *(uint32_u *)v63 = v62;
                    v30->f0x4_32 = v61;
                    *(uint32_u *)(((char *)(v63)) + 4) = v59;
                    v64 = v30->f0x4_32;
                } else {
                    v64 = v59;
                }
                v65 = ((char *)((void *)v30)) + v46;
                v66 = ((char *)(v65)) + 4;
                v67 = *(uint32_u *)v66;
                if (v67 < v64) {
                    v68 = *(uint32_u *)v65;
                    *(uint32_u *)v65 = v30->f0x0_32;
                    v30->f0x0_32 = v68;
                    *(uint32_u *)v66 = v64;
                    v30->f0x4_32 = v67;
                    v69 = ((char *)((void *)v30)) + (v60 << 3);
                    v70 = ((char *)(v69)) + 4;
                    v71 = *(uint32_u *)v70;
                    if (v67 < v71) {
                        v30->f0x0_32 = *(uint32_u *)v69;
                        *(uint32_u *)v69 = v68;
                        v30->f0x4_32 = v71;
                        *(uint32_u *)v70 = v67;
                    }
                }
                v72 = ((char *)(v29)) + (v60 << 3);
                v73 = ((char *)(v72)) + 4;
                v74 = *(uint32_u *)v73;
                v75 = -(v50 << 1);
                v76 = *(uint32_u *)(((char *)(v29)) - v53 + 4);
                if (v74 < v76) {
                    v77 = *(uint32_u *)v72;
                    v78 = ((char *)(v29)) + (v75 << 3);
                    *(uint32_u *)v72 = *(uint32_u *)v78;
                    *(uint32_u *)v78 = v77;
                    *(uint32_u *)v73 = v76;
                    *(uint32_u *)(((char *)(v78)) + 4) = v74;
                    v79 = *(uint32_u *)v73;
                } else {
                    v79 = v74;
                }
                v80 = ((char *)((void *)a2)) - 4;
                v81 = *(uint32_u *)v80;
                if (v81 < v79) {
                    v82 = *(uint32_u *)v29;
                    *(uint32_u *)v29 = *(uint32_u *)v72;
                    *(uint32_u *)v72 = v82;
                    *(uint32_u *)v80 = v79;
                    *(uint32_u *)v73 = v81;
                    v83 = v75 << 3;
                    v84 = *(uint32_u *)(((char *)((void *)a2)) + v83 - 4);
                    if (v81 < v84) {
                        v85 = ((char *)(v29)) + v83;
                        *(uint32_u *)v72 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v82;
                        *(uint32_u *)v73 = v84;
                        *(uint32_u *)(((char *)(v85)) + 4) = v81;
                    }
                }
                v86 = v30->f0x4_32;
                v87 = *(uint32_u *)v48;
                v88 = v50 == (uint64_t)v3;
                if (v88 || v86 >= v87) {
                    v89 = v86;
                    v90 = v87;
                } else {
                    v91 = v30->f0x0_32;
                    v30->f0x0_32 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = v91;
                    v30->f0x4_32 = v87;
                    *(uint32_u *)v48 = v86;
                    v89 = v30->f0x4_32;
                    v90 = v86;
                }
                if (*(int32_u *)v73 >= v89) {
                    v41 = v30;
                } else {
                    if (v72 != v30) {
                        v92 = *(uint32_u *)v72;
                        *(uint32_u *)v72 = v30->f0x0_32;
                        v30->f0x0_32 = v92;
                        v93 = *(uint32_u *)v73;
                        *(uint32_u *)v73 = v30->f0x4_32;
                        v30->f0x4_32 = v93;
                        v89 = v93;
                        v90 = *(uint32_u *)v48;
                    }
                    if (v88) {
                        v41 = v30;
                    } else if (v89 >= v90) {
                        v41 = v30;
                    } else {
                        v94 = v30->f0x0_32;
                        v30->f0x0_32 = *(uint32_u *)v47;
                        *(uint32_u *)v47 = v94;
                        v30->f0x4_32 = v90;
                        *(uint32_u *)v48 = v89;
                        v41 = v30;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                if (v41->f0x4_32 != *(uint32_u *)(((char *)((void *)v41)) - 4)) break;
                v41 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
            }
            v95 = ((char *)((void *)v30)) + 8;
            while ((uint64_t)v95 < (uint64_t)a2) {
                if (v41->f0x4_32 != *(uint32_u *)(((char *)(v95)) + 4)) break;
                v95 = ((char *)(v95)) + 8;
            }
            v96 = v95;
            v97 = v41;
            for (;;) {
                for (; (uint64_t)v96 < (uint64_t)a2; v96 = ((void *)((uint64_t)v96 + 8))) {
                    v98 = v41->f0x4_32;
                    v99 = ((char *)(v96)) + 4;
                    v100 = *(uint32_u *)v99;
                    if (v98 < v100) continue;
                    if (v98 > v100) break;
                    if (v96 != v95) {
                        v101 = *(uint32_u *)v95;
                        *(uint32_u *)v95 = *(uint32_u *)v96;
                        *(uint32_u *)v96 = v101;
                        v102 = ((char *)(v95)) + 4;
                        v103 = *(uint32_u *)v102;
                        *(uint32_u *)v102 = *(uint32_u *)v99;
                        *(uint32_u *)v99 = v103;
                    }
                    v95 = ((char *)(v95)) + 8;
                }
                if ((uint64_t)v97 <= (uint64_t)a1) {
                    v104 = v97;
                } else {
                    do {
                        v105 = ((char *)((void *)v97)) - 4;
                        v106 = *(uint32_u *)v105;
                        v107 = v41->f0x4_32;
                        if (v106 >= v107) {
                            if (v106 > v107) {
                                v104 = v97;
                                goto L_b43;
                            }
                            v108 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
                            if (v97 == v41) {
                                v41 = v108;
                            } else {
                                v109 = v108->f0x0_32;
                                v110 = ((char *)((void *)v97)) - 8;
                                v108->f0x0_32 = *(uint32_u *)v110;
                                *(uint32_u *)v110 = v109;
                                v111 = ((char *)((void *)v41)) - 4;
                                v112 = *(uint32_u *)v111;
                                *(uint32_u *)v111 = *(uint32_u *)v105;
                                *(uint32_u *)v105 = v112;
                                v41 = v108;
                            }
                        }
                        v97 = ((struct s_140005030_32 *)(((char *)((void *)v97)) - 8));
                    } while ((uint64_t)v97 > (uint64_t)a1);
                    v104 = v97;
                }
            L_b43:
                if (v96 == a2 && v104 == a1) break;
                if (v104 == a1) {
                    if (v95 != v96 && v41 != v95) {
                        v113 = v41->f0x0_32;
                        v41->f0x0_32 = *(uint32_u *)v95;
                        *(uint32_u *)v95 = v113;
                        v114 = v41->f0x4_32;
                        v115 = ((char *)(v95)) + 4;
                        v41->f0x4_32 = *(uint32_u *)v115;
                        *(uint32_u *)v115 = v114;
                    }
                    if (v41 != v96) {
                        v116 = v41->f0x0_32;
                        v41->f0x0_32 = *(uint32_u *)v96;
                        *(uint32_u *)v96 = v116;
                        v117 = v41->f0x4_32;
                        v118 = ((char *)(v96)) + 4;
                        v41->f0x4_32 = *(uint32_u *)v118;
                        *(uint32_u *)v118 = v117;
                    }
                    v95 = ((char *)(v95)) + 8;
                    v96 = ((char *)(v96)) + 8;
                    v41 = ((struct s_140005030_32 *)(((char *)((void *)v41)) + 8));
                    v97 = v104;
                } else {
                    v97 = ((struct s_140005030_32 *)(((char *)((void *)v104)) - 8));
                    if (v96 == a2) {
                        if (v104 != v41) {
                            v119 = v97->f0x0_32;
                            v120 = ((char *)((void *)v41)) - 8;
                            v97->f0x0_32 = *(uint32_u *)v120;
                            *(uint32_u *)v120 = v119;
                            v121 = ((char *)((void *)v104)) - 4;
                            v122 = *(uint32_u *)v121;
                            v123 = ((char *)((void *)v41)) - 4;
                            *(uint32_u *)v121 = *(uint32_u *)v123;
                            *(uint32_u *)v123 = v122;
                        }
                        v124 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
                        v125 = ((char *)(v95)) - 8;
                        if (v41 == v95) {
                            v95 = v125;
                            v41 = v124;
                        } else {
                            v126 = v124->f0x0_32;
                            v124->f0x0_32 = *(uint32_u *)v125;
                            *(uint32_u *)v125 = v126;
                            v127 = ((char *)((void *)v41)) - 4;
                            v128 = *(uint32_u *)v127;
                            v129 = ((char *)(v95)) - 4;
                            *(uint32_u *)v127 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = v128;
                            v95 = v125;
                            v41 = v124;
                        }
                    } else {
                        if (v96 != v97) {
                            v130 = *(uint32_u *)v96;
                            *(uint32_u *)v96 = v97->f0x0_32;
                            v97->f0x0_32 = v130;
                            v131 = ((char *)(v96)) + 4;
                            v132 = *(uint32_u *)v131;
                            v133 = ((char *)((void *)v104)) - 4;
                            *(uint32_u *)v131 = *(uint32_u *)v133;
                            *(uint32_u *)v133 = v132;
                        }
                        v96 = ((char *)(v96)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v95)) {
                sub_1456fc520(v95, a2, a3);
                v2 = v41;
                a2 = v41;
                v95 = a1;
            } else {
                sub_1456fc520(a1, v41, a3);
                v2 = a2;
                a1 = v95;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v95;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v134 = ((char *)(a1)) + 8;
    if (v134 == a2) {
        return;
    }
    v135 = ((char *)(a1)) + 4;
    v136 = a1;
    v137 = 8;
    for (;;) {
        v138 = *(uint32_u *)(((char *)(v136)) + 8);
        v139 = *(uint32_u *)(((char *)(v136)) + 12);
        if (v139 >= *(int32_u *)v135) {
            v140 = *(uint32_u *)(((char *)(v134)) - 4);
            if (v139 >= v140) {
                v141 = v134;
            } else {
                v142 = v134;
                v143 = v140;
                do {
                    v144 = *(uint32_u *)(((char *)(v142)) - 12);
                    v141 = ((char *)(v142)) - 8;
                    *(uint32_u *)v142 = *(uint32_u *)v141;
                    *(uint32_u *)(((char *)(v142)) + 4) = v143;
                    v142 = v141;
                    v143 = v144;
                } while (v139 < v143);
            }
            *(uint32_u *)v141 = v138;
            v145 = ((char *)(v141)) + 4;
        } else {
            v146 = v137;
            do {
                v147 = ((char *)(a1)) + v146;
                *(uint64_u *)v147 = *(uint64_u *)(((char *)(v147)) - 8);
                v146 = v146 - 8;
            } while (v146 != 0);
            *(uint32_u *)a1 = v138;
            v145 = v135;
        }
        *(uint32_u *)v145 = v139;
        v148 = ((char *)(v134)) + 8;
        if (v148 == a2) {
            return;
        }
        v136 = v134;
        v134 = v148;
        v137 = v137 + 8;
    }
}
