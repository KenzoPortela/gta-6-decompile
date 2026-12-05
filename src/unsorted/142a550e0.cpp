#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a550e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140008d70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/140064f50.h"
#include "unsorted/14020a740.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140386b20.h"
#include "unsorted/140591410.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140787a40.h"
#include "unsorted/140787a70.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140bb6ed0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/14100c980.h"
#include "unsorted/141b17990.h"
#include "unsorted/1422b04c0.h"
#include "unsorted/142a4e410.h"
#include "unsorted/142a54a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456fbc10.h"

int32_t sub_142a550e0(struct s_142a54ac0_0 *a1, struct s_142a550e0_1 *a2)
{
    uint32_t v1;
    struct s_142a550e0_32 *v2;

    v1 = (uint32_t)sub_142a54ac0(a1, a2->f0x68_32);
    if (v1 == -1) {
        return 0xffffffff;
    }
    v2 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40)));
    return sub_142a55130(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a2->f0x64_32);
}

int32_t sub_142a55130(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = (uint64_t)a1 << 7;
    for (;;) {
        if ((uint8_t)sub_1406d3bd0(a3, *(uint32_u *)(((char *)(v1)) + 100)) != 0) break;
        if (v2 == 128) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 128;
        v2 = v2 - 128;
    }
    return (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 7);
}

int32_t sub_142a55190(struct s_142a54ac0_0 *a1, struct s_142a55190_1 *a2)
{
    uint32_t v1;
    struct s_142a55190_32 *v2;

    v1 = (uint32_t)sub_142a54ac0(a1, a2->f0x0_32);
    if (v1 == -1) {
        return 0xffffffff;
    }
    v2 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40)));
    return sub_142a4e510(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a2->f0x4_32);
}

int32_t sub_142a551e0(struct s_142a551e0_0 *a1, struct s_142a551e0_1 *a2, struct s_142a551e0_2 *a3)
{
    uint64_t v1, v2, v4, v8, v9;
    uint32_t v3, v5, v6;
    int32_t v7;
    uint8_t local_138[44];
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[196];

    v1 = sub_142a54ac0(((struct s_142a54ac0_0 *)(a1)), a3->f0x68_32);
    v2 = (uint32_t)v1;
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(uint32_u *)local_f8 = v3;
        v4 = 1;
    }
    v5 = v4 + 1;
    *(uint32_u *)&local_f8[192] = v5;
    *(uint32_u *)(local_138 + ((uint64_t)(uint32_t)v4 << 2) + 64) = 0x28cc742;
    *(ptr_u *)local_108 = local_f8;
    *(uint64_u *)&local_108[8] = v5;
    sub_141b19d80(&local_10c, (uint32_t)v1);
    v6 = local_10c;
    if (v6 != 0) {
        v7 = *(uint32_u *)&local_f8[192];
        *(uint32_u *)&local_f8[192] = v7 + 1;
        *(uint32_u *)(local_138 + ((int64_t)v7 << 2) + 64) = v6;
        v8 = *(int32_u *)&local_f8[192];
        *(ptr_u *)local_108 = local_f8;
        *(uint64_u *)&local_108[8] = v8;
    }
    v9 = sub_142a552e0(((struct s_142a552e0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 40))), a2->f0x4_32, ((struct s_1403873b0_32 *)(local_108)), ((struct s_142a552e0_3 *)(a3)));
    return v9;
}

int32_t sub_142a552e0(struct s_142a552e0_0 *a1, uint32_t a2, struct s_142a552e0_2 *a3, struct s_142a552e0_3 *a4)
{
    uint32_t v1, v19, v20, v21, v22, v23, v28, v30, v35;
    void *v2, *v5, *v7, *v24, *v26, *v27, *v29;
    uint64_t v3, v17, v25, v31, v34, v37, v40, v41, v43, v44, v45, v46;
    uint8_t v4, v32;
    int32_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v33, v36, v39;
    struct s_140787a70_0 *v18;
    struct s_142a552e0_32 *v38;
    struct s_142a552e0_33 *v42;
    uint8_t local_155;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[20];
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[212];

    v1 = a1->f0x1c_32;
    v2 = (void *)a1->f0x20_64;
    v3 = sub_142a55130(v1, v2, a4->f0x64_32);
    v4 = ((uint32_t)sub_142a4e510(v1, v2, a2) == -1) & ((uint32_t)v3 != 0);
    if (v4 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    }
    v5 = (void *)a1->f0x0_64;
    local_155 = v4;
    VTCALL(v5, 3)(a1, v2, a2);
    v6 = a3->f0xd0_32;
    v7 = ((char *)((void *)a3)) + 16;
    a3->f0xd0_32 = v6 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v6 << 2) + 16) = 0xd20c60ce;
    v8 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v8;
    sub_1403877d0(((struct s_140005030_32 *)(&local_130)), v7, (int64_t)v8);
    v9 = v8 - 1 + (uint32_t)(v8 == 0);
    a1->f0x180_64 = local_130;
    a3->f0xd0_32 = v9 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v9 << 2) + 16) = 0x57d66c64;
    v10 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v10;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v10);
    v11 = v10 - 1 + (uint32_t)(v10 == 0);
    a1->f0x188_32 = *(uint32_u *)&local_128[4];
    a3->f0xd0_32 = v11 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v11 << 2) + 16) = 0xd39b1e91;
    v12 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v12;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v12);
    v13 = v12 - 1 + (uint32_t)(v12 == 0);
    a1->f0x18c_32 = *(uint32_u *)&local_128[4];
    a3->f0xd0_32 = v13 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v13 << 2) + 16) = 0x6d9f4262;
    v14 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v14;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v14);
    a1->f0x190_32 = *(uint32_u *)&local_128[4];
    a3->f0xd0_32 = (v14 == 0) + (uint32_t)v14;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)(v14 - (uint32_t)(v14 != 0)) << 2) + 16) = 0x658e527a;
    v15 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v15;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v15);
    a1->f0x198_32 = *(uint32_u *)&local_128[4];
    a3->f0xd0_32 = (v15 == 0) + (uint32_t)v15;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)(v15 - (uint32_t)(v15 != 0)) << 2) + 16) = 0x909125bf;
    v16 = a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v16;
    sub_1403877d0(((struct s_140005030_32 *)(local_128)), v7, (int64_t)v16);
    a1->f0x194_32 = *(uint32_u *)&local_128[4];
    if (v16 != 0) {
        v17 = (int64_t)v16 - 1;
        a3->f0xd0_32 = v17;
        a3->f0x0_64 = (uint64_t)v7;
        a3->f0x8_64 = v17;
    }
    v18 = (struct s_140787a70_0 *)sub_140787a40();
    sub_140c1b970(((char *)((void *)a1)) + 344, ((void *)(a4->f0x70_64)));
    v19 = a1->f0x190_32;
    *(uint32_u *)local_128 = a1->f0x180_32;
    *(uint32_u *)&local_128[4] = v19;
    sub_140787a70(v18, ((struct s_140005030_32 *)(local_128)));
    a1->f0x178_32 = a4->f0x78_32;
    v20 = a1->f0x194_32;
    *(uint32_u *)local_128 = a1->f0x180_32;
    *(uint32_u *)&local_128[4] = v20;
    sub_140787a70(v18, ((struct s_140005030_32 *)(local_128)));
    *(ptr_u *)&local_14c[4] = a4;
    sub_1456fc0c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), a4);
    v21 = a1->f0x1c_32;
    v22 = ((uint64_t)v7 & 0xffffffffffffff00) | local_155;
    *(uint128_t *)local_128 = 0;
    v23 = v21 - 1;
    if (v21 != 0) {
        local_154 = v23;
        v24 = (void *)a1->f0x20_64;
        *(ptr_u *)&local_14c[12] = v7;
        v25 = 0;
        do {
            v26 = ((char *)(v24)) + v25;
            *(uint32_u *)local_14c = *(uint32_u *)(((char *)(v26)) + 88);
            local_150 = *(uint32_u *)(((char *)(v26)) + 100);
            sub_1456fbf20(((struct s_140003fc0_0 *)(local_128)), &local_150, local_14c);
            v25 = v25 + 128;
        } while ((uint64_t)v21 << 7 != v25);
        v27 = *(ptr_u *)&local_128[8];
        v28 = *(uint32_u *)&local_128[4];
        sub_142a558a0(v27, ((struct s_140005030_32 *)(((char *)(v27)) + ((uint64_t)v28 << 3))), v28);
        v7 = *(ptr_u *)&local_14c[12];
        if (v28 != 0) {
            v29 = (void *)a1->f0x20_64;
            v22 = (v25 & 0xffffffffffffff00) | local_155;
            v30 = local_154;
            v31 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            for (;;) {
                v32 = v31 - 1;
                *(uint32_u *)(((char *)(v29)) + ((uint32_t)v32 << 7) + 100) = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v32 << 3));
                if (v28 > (uint8_t)v31) {
                    v31 = (uint64_t)(uint8_t)v31 + 1;
                } else {
                    break;
                }
            }
            sub_144d9c130(((uint64_t)(v27)));
        } else {
            v22 = (v25 & 0xffffffffffffff00) | local_155;
            v30 = local_154;
            if (v27 != NULL) {
                sub_144d9c130(((uint64_t)(v27)));
            }
        }
    } else {
        sub_142a558a0(0, 0, 0);
        v30 = v23;
    }
    v33 = a3->f0xd0_32;
    a3->f0xd0_32 = v33 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v33 << 2) + 16) = 0x1184a778;
    v34 = (int32_t)a3->f0xd0_32;
    a3->f0x0_64 = (uint64_t)v7;
    a3->f0x8_64 = v34;
    sub_141b19d80(&local_134, v30);
    v35 = local_134;
    if (v35 != 0) {
        v36 = a3->f0xd0_32;
        a3->f0xd0_32 = v36 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v36 << 2) + 16) = v35;
        v37 = (int32_t)a3->f0xd0_32;
        a3->f0x0_64 = (uint64_t)v7;
        a3->f0x8_64 = v37;
    }
    v38 = ((struct s_140064f50_34 *)(*(ptr_u *)&local_14c[4]));
    *(uint32_u *)&local_128[8] = 1;
    *(ptr_u *)local_128 = (void *)&g_146318d70;
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    if ((void *)local_118 != a3) {
        v39 = a3->f0xd0_32;
        *(uint32_u *)&local_118[208] = v39;
        if (v39 != 0) {
            memcpy(&local_118[16], v7, (int64_t)v39 << 2);
            v40 = *(int32_u *)&local_118[208];
        } else {
            v40 = 0;
        }
        *(ptr_u *)local_118 = &local_118[16];
        *(uint64_u *)&local_118[8] = v40;
    }
    v41 = sub_14020a740(((void *)(*(uint64_u *)&g_1469695a0)), *(uint16_u *)&g_1469695bc, (int64_t)(int32_t)v38->f0x6c_32);
    v42 = (struct s_142a552e0_33 *)sub_144f97130(48);
    if (v42 != NULL) {
        *(uint128_u *)v42 = 0;
        v42->f0x10_64 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v42))->ctor_14();
        v42->f0x0_64 = (uint64_t)&g_1466259a0;
        v42->f0x10_64 = (uint64_t)&g_1466259f8;
        v42->f0x18_64 = 0;
        v42->f0x20_32 = v41;
        v43 = VCALL(local_128, 1)(local_128);
        v38 = ((struct s_140064f50_34 *)(*(ptr_u *)&local_14c[4]));
        v42->f0x18_64 = v43;
        v42->f0x0_64 = (uint64_t)&g_146625940;
        v42->f0x10_64 = (uint64_t)&g_1461af828;
        v42->f0x28_8 = 0;
    }
    sub_141b19dd0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 40)), v42);
    sub_1456fbfe0(((struct s_1456fc1f0_0 *)(((uint64_t)(a1->f0x1c_32 - 1) << 7) + a1->f0x20_64)), a3);
    if (a3->f0x8_64 != 0) {
        v44 = (int32_t)a3->f0xd0_32;
        v45 = v44 - 1;
        a3->f0xd0_32 = v45;
        a3->f0x0_64 = (uint64_t)v7;
        a3->f0x8_64 = v45;
        if ((uint32_t)v45 != 0) {
            v46 = v44 - 2;
            a3->f0xd0_32 = v46;
            a3->f0x8_64 = v46;
        }
    }
    sub_140bb70e0(((struct s_140bb70e0_0 *)(((uint64_t)(a1->f0x1c_32 - 1) << 7) + a1->f0x20_64)), ((struct s_140bb70e0_1 *)(v38)));
    return v22;
}

void sub_142a558a0(void *a1, struct s_142a558a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v16, v18, v24, v43, v46, v50, v53, v60, v75, v83, v137, v146;
    struct s_142a558a0_1 *v2, *v15, *v30, *v39, *v97, *v104, *v108, *v124;
    int64_t v3, v5, v8, v9, v11, v17, v19, v20, v21, v22, v25, v31;
    void *v10, *v12, *v14, *v23, *v26, *v28, *v29, *v33, *v38, *v44, *v47, *v48, *v54, *v55, *v64, *v65,
        *v66, *v69, *v70, *v72, *v73, *v79, *v80, *v85, *v95, *v96, *v99, *v102, *v105, *v110, *v111,
        *v115, *v118, *v120, *v121, *v123, *v125, *v127, *v129, *v131, *v133, *v134, *v135, *v136, *v141,
        *v142, *v145, *v147, *v148;
    int32_t v13, v27, v32, v34, v35, v36, v45, v49, v51, v56, v58, v59, v61, v62, v67, v71, v74, v76,
        v77, v81, v84, v86, v87, v89, v90, v98, v100, v106, v107, v139, v140, v143, v144;
    uint32_t v37, v40, v41, v42, v52, v57, v63, v68, v78, v82, v91, v92, v93, v94, v101, v103, v109, v112,
        v113, v114, v116, v117, v119, v122, v126, v128, v130, v132, v138;
    bool v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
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
                                break;
                            }
                            v8 = v11;
                        }
                    }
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
                for (;;) {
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
                    if (v21 < 1) goto continue_b126;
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
                continue_b126:
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                    a2 = v15;
                }
            }
            v29 = ((char *)((void *)a2)) - 8;
            v30 = ((struct s_140005030_32 *)(((char *)(a1)) + (v3 << 3)));
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 3;
            if (v31 < 41) {
                v32 = v30->f0x4_32;
                v33 = ((char *)(a1)) + 4;
                v34 = *(uint32_u *)v33;
                if (v32 >= v34) {
                    v35 = v32;
                    v36 = v34;
                } else {
                    v37 = v30->f0x0_32;
                    v30->f0x0_32 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v37;
                    v30->f0x4_32 = v34;
                    *(uint32_u *)v33 = v32;
                    v35 = v30->f0x4_32;
                    v36 = v32;
                }
                v38 = ((char *)((void *)a2)) - 4;
                if (*(int32_u *)v38 >= v35) {
                    v39 = v30;
                } else {
                    if (v29 != v30) {
                        v40 = *(uint32_u *)v29;
                        *(uint32_u *)v29 = v30->f0x0_32;
                        v30->f0x0_32 = v40;
                        v41 = *(uint32_u *)v38;
                        *(uint32_u *)v38 = v30->f0x4_32;
                        v30->f0x4_32 = v41;
                        v35 = v41;
                        v36 = *(uint32_u *)v33;
                    }
                    if (v35 >= v36) {
                        v39 = v30;
                    } else {
                        v42 = v30->f0x0_32;
                        v30->f0x0_32 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v42;
                        v30->f0x4_32 = v36;
                        *(uint32_u *)v33 = v35;
                        v39 = v30;
                    }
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
                if (v49 >= v45) {
                    v51 = v49;
                } else {
                    v52 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v52;
                    *(uint32_u *)v48 = v45;
                    *(uint32_u *)v44 = v49;
                    v51 = *(uint32_u *)v48;
                }
                v53 = v50 << 4;
                v54 = ((char *)(a1)) + v53;
                v55 = ((char *)(v54)) + 4;
                v56 = *(uint32_u *)v55;
                if (v56 < v51) {
                    v57 = *(uint32_u *)v54;
                    *(uint32_u *)v54 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = v57;
                    *(uint32_u *)v55 = v51;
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
                if (v59 >= v61) {
                    v62 = v59;
                } else {
                    v63 = v30->f0x0_32;
                    v64 = ((char *)((void *)v30)) + (v60 << 3);
                    v30->f0x0_32 = *(uint32_u *)v64;
                    *(uint32_u *)v64 = v63;
                    v30->f0x4_32 = v61;
                    *(uint32_u *)(((char *)(v64)) + 4) = v59;
                    v62 = v30->f0x4_32;
                }
                v65 = ((char *)((void *)v30)) + v46;
                v66 = ((char *)(v65)) + 4;
                v67 = *(uint32_u *)v66;
                if (v67 < v62) {
                    v68 = *(uint32_u *)v65;
                    *(uint32_u *)v65 = v30->f0x0_32;
                    v30->f0x0_32 = v68;
                    *(uint32_u *)v66 = v62;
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
                if (v74 >= v76) {
                    v77 = v74;
                } else {
                    v78 = *(uint32_u *)v72;
                    v79 = ((char *)(v29)) + (v75 << 3);
                    *(uint32_u *)v72 = *(uint32_u *)v79;
                    *(uint32_u *)v79 = v78;
                    *(uint32_u *)v73 = v76;
                    *(uint32_u *)(((char *)(v79)) + 4) = v74;
                    v77 = *(uint32_u *)v73;
                }
                v80 = ((char *)((void *)a2)) - 4;
                v81 = *(uint32_u *)v80;
                if (v81 < v77) {
                    v82 = *(uint32_u *)v29;
                    *(uint32_u *)v29 = *(uint32_u *)v72;
                    *(uint32_u *)v72 = v82;
                    *(uint32_u *)v80 = v77;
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
                    v39 = v30;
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
                        v39 = v30;
                    } else if (v89 >= v90) {
                        v39 = v30;
                    } else {
                        v94 = v30->f0x0_32;
                        v30->f0x0_32 = *(uint32_u *)v47;
                        *(uint32_u *)v47 = v94;
                        v30->f0x4_32 = v90;
                        *(uint32_u *)v48 = v89;
                        v39 = v30;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                if (v39->f0x4_32 != *(uint32_u *)(((char *)((void *)v39)) - 4)) break;
                v39 = ((struct s_140005030_32 *)(((char *)((void *)v39)) - 8));
            }
            v95 = ((char *)((void *)v30)) + 8;
            while ((uint64_t)v95 < (uint64_t)a2) {
                if (v39->f0x4_32 != *(uint32_u *)(((char *)(v95)) + 4)) break;
                v95 = ((char *)(v95)) + 8;
            }
            v96 = v95;
            v97 = v39;
            for (;;) {
                for (; (uint64_t)v96 < (uint64_t)a2; v96 = ((void *)((uint64_t)v96 + 8))) {
                    v98 = v39->f0x4_32;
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
                        v107 = v39->f0x4_32;
                        if (v106 >= v107) {
                            if (v106 > v107) {
                                v104 = v97;
                                goto L_b60;
                            }
                            v108 = ((struct s_140005030_32 *)(((char *)((void *)v39)) - 8));
                            if (v97 == v39) {
                                v39 = v108;
                            } else {
                                v109 = v108->f0x0_32;
                                v110 = ((char *)((void *)v97)) - 8;
                                v108->f0x0_32 = *(uint32_u *)v110;
                                *(uint32_u *)v110 = v109;
                                v111 = ((char *)((void *)v39)) - 4;
                                v112 = *(uint32_u *)v111;
                                *(uint32_u *)v111 = *(uint32_u *)v105;
                                *(uint32_u *)v105 = v112;
                                v39 = v108;
                            }
                        }
                        v97 = ((struct s_140005030_32 *)(((char *)((void *)v97)) - 8));
                    } while ((uint64_t)v97 > (uint64_t)a1);
                    v104 = v97;
                }
            L_b60:
                if (v96 == a2 && v104 == a1) break;
                if (v104 == a1) {
                    if (v95 != v96 && v39 != v95) {
                        v113 = v39->f0x0_32;
                        v39->f0x0_32 = *(uint32_u *)v95;
                        *(uint32_u *)v95 = v113;
                        v114 = v39->f0x4_32;
                        v115 = ((char *)(v95)) + 4;
                        v39->f0x4_32 = *(uint32_u *)v115;
                        *(uint32_u *)v115 = v114;
                    }
                    if (v39 != v96) {
                        v116 = v39->f0x0_32;
                        v39->f0x0_32 = *(uint32_u *)v96;
                        *(uint32_u *)v96 = v116;
                        v117 = v39->f0x4_32;
                        v118 = ((char *)(v96)) + 4;
                        v39->f0x4_32 = *(uint32_u *)v118;
                        *(uint32_u *)v118 = v117;
                    }
                    v95 = ((char *)(v95)) + 8;
                    v96 = ((char *)(v96)) + 8;
                    v39 = ((struct s_140005030_32 *)(((char *)((void *)v39)) + 8));
                    v97 = v104;
                } else {
                    v97 = ((struct s_140005030_32 *)(((char *)((void *)v104)) - 8));
                    if (v96 == a2) {
                        if (v104 != v39) {
                            v119 = v97->f0x0_32;
                            v120 = ((char *)((void *)v39)) - 8;
                            v97->f0x0_32 = *(uint32_u *)v120;
                            *(uint32_u *)v120 = v119;
                            v121 = ((char *)((void *)v104)) - 4;
                            v122 = *(uint32_u *)v121;
                            v123 = ((char *)((void *)v39)) - 4;
                            *(uint32_u *)v121 = *(uint32_u *)v123;
                            *(uint32_u *)v123 = v122;
                        }
                        v124 = ((struct s_140005030_32 *)(((char *)((void *)v39)) - 8));
                        v125 = ((char *)(v95)) - 8;
                        if (v39 == v95) {
                            v95 = v125;
                            v39 = v124;
                        } else {
                            v126 = v124->f0x0_32;
                            v124->f0x0_32 = *(uint32_u *)v125;
                            *(uint32_u *)v125 = v126;
                            v127 = ((char *)((void *)v39)) - 4;
                            v128 = *(uint32_u *)v127;
                            v129 = ((char *)(v95)) - 4;
                            *(uint32_u *)v127 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = v128;
                            v95 = v125;
                            v39 = v124;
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
            if ((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v95)) {
                sub_142a558a0(v95, a2, a3);
                v2 = v39;
                a2 = v39;
                v95 = a1;
            } else {
                sub_142a558a0(a1, v39, a3);
                v2 = a2;
                a1 = v95;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v95;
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
    do {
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
        v136 = v134;
        v134 = v148;
        v137 = v137 + 8;
    } while (v134 != a2);
    return;
}
