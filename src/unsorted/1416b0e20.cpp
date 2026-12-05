#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b0e20.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/14006a390.h"
#include "unsorted/1402150f0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405e8bc0.h"
#include "unsorted/14063af30.h"
#include "unsorted/1408e02c0.h"
#include "unsorted/1409de670.h"
#include "unsorted/140cf2560.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140e4fdc0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/141153260.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/14116eaf0.h"
#include "unsorted/141435ae0.h"
#include "unsorted/141456960.h"
#include "unsorted/141456c10.h"
#include "unsorted/1435e5f50.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14509a740.h"
#include "unsorted/1451b46d0.h"

int32_t sub_1416b0e20(struct s_1416b0e20_0 *a1)
{
    uint64_t v1, v5, v8, v9, v11;
    void *v2;
    uint32_t v3, v4, v6;
    struct s_1416b1700_1 *v7;
    struct s_1416b0e20_32 *v10;
    uint128_t v12;
    uint8_t local_138[44];
    uint8_t local_108[96];
    uint8_t local_98[100];

    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_149df73e8, *(uint8_t *)&g_149df73ec) == 0) {
        sub_140cf25b0(((struct s_140cf25b0_0 *)(local_138)));
        *(uint128_t *)local_138 = *(uint128_t *)a1;
        *(uint128_t *)&local_138[16] = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v1 = a1->f0x50_64;
        *(uint8_t *)&local_108[88] = ((uint8_t)v1 & 4) == 0;
        *(uint8_t *)&local_108[89] = (uint8_t)(v1 >> 17) & 1;
        *(uint8_t *)&local_108[92] = (uint32_t)v1 >> 31;
        *(uint8_t *)&local_108[93] = (uint8_t)((uint32_t)v1 >> 25) & 1;
        *(uint8_t *)&local_108[95] = (uint8_t)(v1 >> 36) & 1;
        *(uint32_u *)&local_138[40] = 1024;
        v2 = ((char *)((void *)a1)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            sub_14116eb70(((struct s_14116eb70_0 *)(local_98)));
            *(uint128_t *)local_98 = *(uint128_t *)a1;
            *(uint128_t *)&local_98[16] = *(uint128_t *)v2;
            *(uint32_u *)&local_98[64] = a1->f0x58_32;
            if ((uint8_t)sub_14116eaf0(((struct s_14116ec10_1 *)(local_98))) != 0) {
                v3 = *(uint32_u *)&local_98[92];
                sub_14058af70(v3, *(uint32_u *)&local_98[96], ((struct s_14029c7e0_0 *)(local_138)));
                *(uint32_u *)&local_138[32] = v3;
            }
            v1 = a1->f0x50_64;
        }
        v4 = *(uint32_u *)&local_108[28] & 0xffffffbe;
        *(uint32_u *)&local_108[28] = v4 + 1;
        *(uint32_u *)&local_108[24] = a1->f0x5c_32;
        v5 = *(uint64_u *)&local_108[36];
        *(uint64_u *)&local_108[36] = (uint128_t)v5 | 0x1014000000004;
        if ((v1 >> 27) & 1) {
            *(uint32_u *)&local_108[28] = v4 | 0x4000001;
        }
        if (((uint32_t)v1 & 0xc00000) == 0) {
            *(uint32_u *)&local_108[36] = (uint32_t)v5 & 0xfffffffb;
        }
        *(uint32_u *)&local_108[44] = a1->f0x58_32;
        a1->f0x88_32 = 0;
        sub_1416b11f0(((struct s_140cf2580_0 *)(&g_149df73e0)), ((struct s_141435b20_0 *)(local_138)), 2);
        *(uint64_u *)&local_108[60] = 16;
        sub_140dc6fb0(((struct s_140dc6fb0_0 *)(local_108)));
        v6 = 0;
    } else {
        v7 = (struct s_1416b1700_1 *)sub_1416b1080(((struct s_140cf2580_0 *)(&g_149df73e0)), 0);
        if (v7 != NULL) {
            v8 = sub_1416b1700(a1, v7);
            a1->f0x88_32 = v8;
            a1->f0x8c_32 = 0;
            a1->f0x9c_32 = 0;
            if ((int32_t)v8 < 1) {
                v9 = 0;
            } else {
                v10 = (struct s_1416b0e20_32 *)a1->f0x78_64;
                v11 = v10->f0x4_64;
                v12 = v10->f0x0_32;
                *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
                sub_140e4fdc0(v10, (uint32_t)v8, local_138, 0);
                *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_138;
                a1->f0x94_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)a1->f0x80_64;
                v9 = (uint64_t)local_138;
            }
            a1->f0x90_32 = 0;
            sub_140cf2560(((struct s_140cf2580_0 *)(&g_149df73e0)));
            a1->f0x64_32 = 2;
            v6 = (v9 & 0xffffffffffffff00) | 1;
        } else {
            v6 = 0;
        }
    }
    return v6;
}

void *sub_1416b1080(struct s_1416b1080_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1416b1080_32 *v2;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1416b10d0)(v1, 1,   &v2);
    if (v2 != NULL && v2->f0x1c_32 == 4) {
        if ((uint8_t)a2 == 0) {
            v2->f0x2e_8 = 1;
            a1->f0x8_32 = 0;
        }
        return ((char *)((void *)v2)) + 208;
    }
    return NULL;
}

__regs_t sub_1416b10d0(uint64_t a1, uint8_t a2)
{
    uint64_t r9;
    uint64_t r8;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint16_t v1, v7, v10, v13, v16;
    void *v2, *v8, *v11, *v14, *v17;
    uint64_t v3, v5, v6, v9, v12, v15, v18;
    struct s_1416b10d0_32 *v4;

    if (a2 == 1) {
        v1 = *(uint16_u *)&g_14ab5ce90;
        if (v1 == 0) {
            return __regs(  0,   xmm0);
        }
        v2 = *(ptr_u *)&g_14ab5ce88;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v3 = v3 + 1;
            if (v1 == v3) {
                return __regs(  0,   xmm0);
            }
        }
    }
    v5 = (uint32_t)a2 - 2;
    v6 = *(int32_u *)(g_146758bb8 + (v5 << 2)) + (uint64_t)g_146758bb8;
    switch (v5) {
    case 0:
        v7 = *(uint16_u *)&g_14ab5cea0;
        if (v7 == 0) {
            return __regs(  0,   xmm0);
        }
        v8 = *(ptr_u *)&g_14ab5ce98;
        v9 = 0;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v9 = v9 + 1;
        } while (v7 != v9);
        v4 = NULL;
        break;
    case 1:
        v10 = *(uint16_u *)&g_14ab5ceb0;
        if (v10 == 0) {
            return __regs(  0,   xmm0);
        }
        v11 = *(ptr_u *)&g_14ab5cea8;
        v12 = 0;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v12 = v12 + 1;
        } while (v10 != v12);
        v4 = NULL;
        break;
    case 2:
        v13 = *(uint16_u *)&g_14ab5cec0;
        if (v13 == 0) {
            return __regs(  0,   xmm0);
        }
        v14 = *(ptr_u *)&g_14ab5ceb8;
        v15 = 0;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v15 = v15 + 1;
        } while (v13 != v15);
        v4 = NULL;
        break;
    case 3:
        v16 = *(uint16_u *)&g_14ab5ced0;
        if (v16 == 0) {
            return __regs(  0,   xmm0);
        }
        v17 = *(ptr_u *)&g_14ab5cec8;
        v18 = 0;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v18 = v18 + 1;
        } while (v16 != v18);
        v4 = NULL;
        break;
    default:
        __indirect_jump(__undef64(),   v6,   a1,   g_146758bb8,   r8,   r9,   r10,   r11);
    }
    return __regs(  (uint64_t)v4,   xmm0);
}

int8_t sub_1416b11f0(struct s_1416b11f0_0 *a1, struct s_1416b11f0_1 *a2, uint32_t a3)
{
    v256_t v1;
    void *v2, *v5;
    bool v3;
    uint32_t v4, v6;
    uint64_t v7, v8;

    sub_140cf2580(a1);
    if (a1->f0x8_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_141435b20(a2) == 0) {
        return 0;
    }
    v1 = *(v256_u *)a2;
    v2 = ((char *)((void *)a1)) + 16;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)v2 = v1;
    a1->f0x40_16 = a2->f0x30_16;
    v3 = v2 == a2;
    if (!v3) {
        a1->f0x4c_32 = 0;
        v4 = a2->f0x3c_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x40_64;
            sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 72)), v4);
            memcpy(((void *)(a1->f0x50_64)), v5, (uint64_t)v4 << 2);
            a1->f0x4c_32 = v4;
        }
    }
    a1->f0x58_32 = a2->f0x48_32;
    a1->f0x5c_64 = a2->f0x4c_64;
    a1->f0x64_32 = a2->f0x54_32;
    a1->f0x68_32 = a2->f0x58_32;
    a1->f0x6c_32 = a2->f0x5c_32;
    a1->f0x70_64 = a2->f0x60_64;
    a1->f0x78_32 = a2->f0x68_32;
    if (!v3) {
        a1->f0x80_32 = 0;
        v6 = a2->f0x70_32;
        if (v6 != 0) {
            if (a1->f0x7c_32 < v6) {
                a1->f0x7c_32 = v6;
            }
            memcpy(((char *)((void *)a1)) + 132, ((char *)((void *)a2)) + 116, v6);
            a1->f0x80_32 = v6;
        }
    }
    v7 = a2->f0x84_64;
    a1->f0x9a_64 = a2->f0x8a_64;
    a1->f0x94_64 = v7;
    v8 = sub_1416b1350(((struct s_1416b1350_0 *)(a1)), a3);
    a1->f0x8_32 = v8;
    return 1;
}

int32_t sub_1416b1350(struct s_1416b1350_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    struct class_146472650 *v2;
    v256_t v3;
    bool v5;
    uint32_t v6, v8;
    uint64_t v9;

    v1 = ((char *)((void *)a1)) + 16;
    if ((uint8_t)sub_141435b20(((struct s_141435b20_0 *)(v1))) == 0) {
        return 0;
    }
    v2 = (struct class_146472650 *)sub_1416b14d0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(v256_u *)v1;
    v4 = ((char *)((void *)v2)) + 48;
    *(v256_u *)(((char *)((void *)v2)) + 64) = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)v4 = v3;
    v2->f0x60_16 = a1->f0x40_16;
    v5 = v1 == v4;
    if (!v5) {
        v2->f0x6c_32 = 0;
        v6 = a1->f0x4c_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x50_64;
            sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)v2)) + 104)), v6);
            memcpy(((void *)(v2->f0x70_64)), v7, (uint64_t)v6 << 2);
            v2->f0x6c_32 = v6;
        }
    }
    v2->f0x78_32 = a1->f0x58_32;
    v2->f0x7c_64 = a1->f0x5c_64;
    v2->f0x84_32 = a1->f0x64_32;
    v2->f0x88_32 = a1->f0x68_32;
    v2->f0x8c_32 = a1->f0x6c_32;
    v2->f0x90_64 = a1->f0x70_64;
    v2->f0x98_32 = a1->f0x78_32;
    if (!v5) {
        v2->f0xa0_32 = 0;
        v8 = a1->f0x80_32;
        if (v8 != 0) {
            if (v2->f0x9c_32 < v8) {
                v2->f0x9c_32 = v8;
            }
            memcpy(((char *)((void *)v2)) + 164, ((char *)((void *)a1)) + 132, v8);
            v2->f0xa0_32 = v8;
        }
    }
    v9 = a1->f0x94_64;
    v2->f0xba_64 = a1->f0x9a_64;
    v2->f0xb4_64 = v9;
    sub_1416b1510(v2, ((struct s_140060340_1 *)(a1)));
    return v2->f0x20_32;
}

struct class_146472650 *sub_1416b14d0(uint32_t a1)
{
    struct class_146472650 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = (struct class_146472650 *)sub_1416b15b0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v1;
}

void sub_1416b1510(struct class_146472650 *a1, struct s_1416b1510_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    ((struct class_146472510 *)((struct class_146472510 *)a1))->vf2();
    v1 = a1->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2->f0x38_32;
    v3 = (uint64_t)v2 << 2;
    v4 = (void *)sub_144f97130(v3);
    if (v2 != 0 && v4 != NULL) {
        memset(v4, (__clobbered_rdx & 0xffffffffffffff00) | 255, v3);
    }
    a1->f0xd0_64 = (uint64_t)v4;
    a1->f0x58_32 = v2;
    return;
}

void class_146472510::vf2()
{
    uint64_t local_18;

    this->f0x1c_32 = 1;
    QueryPerformanceCounter(&local_18);
    this->f0x8_64 = local_18;
    return;
}

struct class_146472650 *sub_1416b15b0(int32_t a1)
{
    struct class_146472650 *v1;
    uint16_t v2;
    void *v3, *v7, *v9;
    uint64_t v4, v5, v6;
    uint32_t v8;
    uint64_t local_38;

    v1 = (struct class_146472650 *)sub_144f97130(240);
    ((struct class_146472510 *)((struct class_146472510 *)v1))->ctor();
    v1->vt = ((struct class_146472650_vtbl *)((void *)&g_146472650));
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)v1)) + 48)));
    sub_1435ebd60(((struct s_14267f800_32 *)(((char *)((void *)v1)) + 208)));
    v2 = *(uint16_u *)&g_14ab5ce90;
    v3 = *(ptr_u *)&g_14ab5ce88;
    v1->f0x2c_8 = 1;
    local_38 = (uint64_t)v1;
    v1->f0x28_32 = a1;
    if (v2 != 0) {
        v4 = 0;
        while (*(int32_u *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)) + 40) >= a1) {
            v4 = v4 + 1;
            if (v2 == v4) {
                v5 = v2;
                v4 = v2;
                goto L_b6;
            }
        }
        sub_1435eeb90((uint32_t)v4, &local_38);
        v5 = *(uint16_u *)&g_14ab5ce90;
        if (v4 != v5) goto L_b9;
        v3 = *(ptr_u *)&g_14ab5ce88;
    } else {
        v5 = 0;
        v4 = 0;
    }
L_b6:
    if ((uint16_t)v5 == *(uint16_u *)&g_14ab5ce92) {
        v6 = (uint64_t)(uint32_t)v4 << 3;
        v7 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v7, v3, v6);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        *(uint16_u *)&g_14ab5ce92 = (uint32_t)v4 + 16;
        *(ptr_u *)&g_14ab5ce88 = v7;
        v5 = *(uint16_u *)&g_14ab5ce90;
        v3 = v7;
    }
    *(uint16_u *)&g_14ab5ce90 = v5 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v5 << 3)) = v1;
L_b9:
    v8 = *(uint32_u *)&g_14ab5cee0;
    v1->f0x20_32 = v8;
    v9 = (void *)(uint64_t)v1->vt;
    *(uint32_u *)&g_14ab5cee0 = v8 + 1;
    ((struct class_146472650_vtbl *)v9)->vf2(v1);
    return v1;
}

int32_t sub_1416b1700(struct s_1416b1700_0 *a1, struct s_1416b1700_1 *a2)
{
    uint32_t v1, v11, v13, v16, v22, v28, v29, v32, v37, v42, v44, v49, v52, v56, v59, v64, v66, v71,
        v79, v84, v86, v91, v94, v98, v107, v119, v120, v124, v130, v134, v139, v143, v147, v154, v166;
    uint64_t v2, v4, v9, v10, v12, v15, v17, v18, v23, v24, v34, v38, v45, v53, v58, v60, v67, v68, v75,
        v76, v77, v78, v80, v87, v93, v95, v100, v102, v104, v109, v113, v121, v135, v136, v137, v138,
        v140, v148, v151, v156, v160;
    void *v3, *v5, *v7, *v33, *v35, *v36, *v103, *v105, *v106, *v108, *v126, *v132, *v145, *v146, *v149,
        *v150, *v152, *v153, *v155;
    struct s_1416b1700_32 *v6, *v74;
    bool v8, v65, v72, v99, v125, v131;
    struct s_1416b1700_33 *v14;
    struct s_144eb5460_1 *v19;
    struct s_1416b1700_34 *v20;
    uint16_t v21, v27, v31, v41, v48, v55, v63, v70, v83, v90, v97, v123, v129, v142;
    struct s_144eb5460_2 *v25;
    struct s_1416b1700_35 *v26;
    struct s_1416b1700_36 *v30;
    struct s_14509a740_1 *v39;
    struct s_1416b1700_37 *v40;
    uint8_t v43, v50, v57, v85, v92, v144;
    struct s_14509a740_2 *v46;
    struct s_1416b1700_38 *v47;
    struct s_144eb5520_2 *v51;
    struct s_1416b1700_39 *v54;
    struct s_1451b4f30_2 *v61;
    struct s_1416b1700_40 *v62;
    struct s_1416b1700_41 *v69;
    uint128_t v73, v101, v110, v111, v114, v115, v116, v127, v133, v157, v158, v161, v162, v163;
    struct s_1451b4f30_2 *v81;
    struct s_1416b1700_42 *v82;
    struct s_1451b4f30_2 *v88;
    struct s_1416b1700_43 *v89;
    struct s_1416b1700_44 *v96;
    int32_t v112, v159;
    float v117, v118, v164, v165;
    struct s_1416b1700_47 *v122;
    struct s_1416b1700_45 *v128;
    struct s_1416b1700_46 *v141;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    if (a2->f0x8_8 != 1) {
        return 0;
    }
    v1 = a2->f0xc_32;
    if ((int32_t)v1 < 1) {
        v2 = (int32_t)v1;
        return v2;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (int64_t)(int32_t)v1 << 2;
    v5 = (void *)sub_144f97130(v4);
    if (v5 != NULL) {
        memset(v5, (__clobbered_rdx & 0xffffffffffffff00) | 255, v4);
    }
    a1->f0x68_64 = (uint64_t)v5;
    a1->f0x70_64 = sub_144f97130((int64_t)(int32_t)v1);
    v6 = (struct s_1416b1700_32 *)sub_144f97130(v4 + ((int64_t)(int32_t)v1 << 3));
    a1->f0x78_64 = (uint64_t)v6;
    a1->f0x80_64 = sub_144f97130(v4);
    local_98 = (int32_t)v1;
    v7 = (void *)a2->f0x0_64;
    v8 = v1 == 1;
    if (!v8) {
        if (a1->f0x5c_32 == 0) {
            v9 = v1 - 2;
            v10 = v1 - 1;
            v11 = *(uint32_u *)(((char *)(v7)) + (v9 << 2));
            v12 = v10 << 2;
            v13 = *(uint32_u *)(((char *)(v7)) + v12);
            local_90 = v9;
            v14 = (struct s_1416b1700_33 *)sub_1451b69f0(v3, v11, v13);
            if (v1 < 3) {
                v15 = 0xffffffff;
            } else {
                v15 = *(uint32_u *)(((char *)(v7)) + v4 - 12);
            }
            if (v14 == NULL) {
                v16 = 0xffffffff;
            } else {
                v16 = v14->f0x14_32;
            }
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            v17 = sub_140ec6200(v3, v15, v11, v13, v16, ((uint64_t)(&local_78)), 1, 0);
            v18 = (uint64_t)v11 & 0xffff;
            if (v18 == 0xffff) {
                v19 = NULL;
            } else if ((uint32_t)v18 > 4799) {
                v19 = NULL;
            } else {
                v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v18 << 3) + 3120)));
                if (v20 == NULL) {
                    v19 = NULL;
                } else {
                    v21 = v20->f0x8_16;
                    if (((v20->f0x48_16 != 0) | (v21 != 0)) != 1) {
                        v19 = NULL;
                    } else {
                        v22 = v11 >> 16;
                        if (v22 >= v21) {
                            v19 = NULL;
                        } else {
                            v19 = (struct s_144eb5460_1 *)((uint64_t)v22 * 52 + v20->f0x0_64);
                        }
                    }
                }
            }
            v23 = (uint64_t)v13 & 0xffff;
            if (v23 == 0xffff) {
                v24 = local_90;
                v25 = NULL;
            } else {
                v24 = local_90;
                if ((uint32_t)v23 > 4799) {
                    v25 = NULL;
                } else {
                    v26 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v23 << 3) + 3120)));
                    if (v26 == NULL) {
                        v25 = NULL;
                    } else {
                        v27 = v26->f0x8_16;
                        if (((v26->f0x48_16 != 0) | (v27 != 0)) != 1) {
                            v25 = NULL;
                        } else {
                            v28 = v13 >> 16;
                            if (v28 >= v27) {
                                v25 = NULL;
                            } else {
                                v25 = (struct s_144eb5460_2 *)((uint64_t)v28 * 52 + v26->f0x0_64);
                            }
                        }
                    }
                }
            }
            v29 = v16 & 0xffff;
            if (v29 != 0xffff && v29 <= 4799) {
                v30 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v29 << 3) + 3120)));
                if (v30 != NULL) {
                    v31 = v30->f0x8_16;
                    if (((v30->f0x48_16 != 0) | (v31 != 0)) == 1) {
                        v32 = v16 >> 16;
                        if (v32 < v31 && v19 != NULL && v25 != NULL) {
                            v33 = (void *)v30->f0x0_64;
                            if (v33 != NULL) {
                                v17 = sub_144eb5460(v3, v19, v25, ((struct s_14006a390_1 *)(((char *)(v33)) + (uint64_t)v32 * 52)), (uint8_t)v17, 1);
                            }
                        }
                    }
                }
            }
            *(uint8_t *)(a1->f0x70_64 + v10) = v17;
            v34 = v24;
            for (;;) {
                v35 = (void *)a2->f0x0_64;
                v36 = ((char *)(v35)) + (v34 << 2);
                v37 = *(uint32_u *)v36;
                v38 = (uint64_t)v37 & 0xffff;
                if (v38 == 0xffff) {
                    v39 = NULL;
                } else if ((uint32_t)v38 > 4799) {
                    v39 = NULL;
                } else {
                    v40 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v38 << 3) + 3120)));
                    if (v40 == NULL) {
                        v39 = NULL;
                    } else {
                        v41 = v40->f0x8_16;
                        v42 = v37 >> 16;
                        v43 = v40->f0x48_16 != 0;
                        if (v42 >= v41) {
                            v39 = NULL;
                        } else if (((v41 != 0) | v43) == 0) {
                            v39 = NULL;
                        } else {
                            v39 = (struct s_14509a740_1 *)((uint64_t)v42 * 52 + v40->f0x0_64);
                        }
                    }
                }
                v44 = *(uint32_u *)(((char *)(v36)) + 4);
                v45 = (uint64_t)v44 & 0xffff;
                if (v45 == 0xffff) {
                    v46 = NULL;
                } else if ((uint32_t)v45 > 4799) {
                    v46 = NULL;
                } else {
                    v47 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v45 << 3) + 3120)));
                    if (v47 == NULL) {
                        v46 = NULL;
                    } else {
                        v48 = v47->f0x8_16;
                        v49 = v44 >> 16;
                        v50 = v47->f0x48_16 != 0;
                        if (v49 >= v48) {
                            v46 = NULL;
                        } else if (((v48 != 0) | v50) == 0) {
                            v46 = NULL;
                        } else {
                            v46 = (struct s_14509a740_2 *)((uint64_t)v49 * 52 + v47->f0x0_64);
                        }
                    }
                }
                if ((int32_t)v24 <= (int32_t)v34) {
                    v51 = NULL;
                } else {
                    v52 = *(uint32_u *)(((char *)(v36)) + 8);
                    v53 = (uint64_t)v52 & 0xffff;
                    if (v53 == 0xffff) {
                        v51 = NULL;
                    } else if ((uint32_t)v53 > 4799) {
                        v51 = NULL;
                    } else {
                        v54 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v53 << 3) + 3120)));
                        if (v54 == NULL) {
                            v51 = NULL;
                        } else {
                            v55 = v54->f0x8_16;
                            v56 = v52 >> 16;
                            v57 = v54->f0x48_16 != 0;
                            if (v56 >= v55) {
                                v51 = NULL;
                            } else if (((v55 != 0) | v57) == 0) {
                                v51 = NULL;
                            } else {
                                v51 = (struct s_144eb5520_2 *)((uint64_t)v56 * 52 + v54->f0x0_64);
                            }
                        }
                    }
                }
                if (v39 == NULL || v46 == NULL) break;
                v58 = sub_14509a740(v3, v39, v46, v51, *(uint8_t *)(a1->f0x70_64 + v34 + 1), 1);
                *(uint8_t *)(a1->f0x70_64 + v34) = v58;
                if ((int32_t)v34 <= 0) {
                    v35 = (void *)a2->f0x0_64;
                    break;
                }
                v34 = v34 - 1;
            }
            v59 = *(uint32_u *)v35;
            v60 = (uint64_t)v59 & 0xffff;
            if (v60 == 0xffff) {
                v61 = NULL;
            } else if ((uint32_t)v60 > 4799) {
                v61 = NULL;
            } else {
                v62 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v60 << 3) + 3120)));
                if (v62 == NULL) {
                    v61 = NULL;
                } else {
                    v63 = v62->f0x8_16;
                    v64 = v59 >> 16;
                    v65 = v62->f0x48_16 != 0;
                    if (v64 >= v63 || ((v63 != 0) | v65) == 0) {
                        v61 = NULL;
                    } else {
                        v61 = (struct s_1451b4f30_2 *)((uint64_t)v64 * 52 + v62->f0x0_64);
                    }
                }
            }
            v66 = *(uint32_u *)(((char *)(v35)) + 4);
            v67 = (uint64_t)v66 & 0xffff;
            if (v67 == 0xffff) {
                v68 = 0;
            } else if ((uint32_t)v67 > 4799) {
                v68 = 0;
            } else {
                v69 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v3)) + (v67 << 3) + 3120)));
                if (v69 == NULL) {
                    v68 = 0;
                } else {
                    v70 = v69->f0x8_16;
                    v71 = v66 >> 16;
                    v72 = v69->f0x48_16 != 0;
                    if (v71 >= v70 || ((v70 != 0) | v72) == 0) {
                        v68 = 0;
                    } else {
                        v68 = (uint64_t)v71 * 52 + v69->f0x0_64;
                    }
                }
            }
            if (v61 == NULL) {
                return 0;
            }
            sub_1451b4f30(((void *)(*(uint64_u *)&g_14a9e88c0)), ((struct s_140006c10_32 *)(&local_88)), 0, v61, v68, 0, (float)(int32_t)*(int8_t *)a1->f0x70_64, 0x3f000000);
            v73 = local_88;
            v74 = (struct s_1416b1700_32 *)a1->f0x78_64;
            v74->f0x0_64 = v73;
            v74->f0x8_32 = (uint32_t)(v73 >> 64);
            *(uint32_u *)a1->f0x68_64 = *(uint32_u *)a2->f0x0_64;
            v75 = 1;
            v76 = 5;
            do {
                v77 = v75 << 2;
                v78 = a2->f0x0_64 + v77;
                v79 = *(uint32_u *)(v78 - 4);
                v80 = (uint64_t)v79 & 0xffff;
                if (v80 == 0xffff) {
                    v81 = NULL;
                } else if ((uint32_t)v80 > 4799) {
                    v81 = NULL;
                } else {
                    v82 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v80 << 3) + 3120)));
                    if (v82 == NULL) {
                        v81 = NULL;
                    } else {
                        v83 = v82->f0x8_16;
                        v84 = v79 >> 16;
                        v85 = v82->f0x48_16 != 0;
                        if (v84 >= v83) {
                            v81 = NULL;
                        } else if (((v83 != 0) | v85) == 0) {
                            v81 = NULL;
                        } else {
                            v81 = (struct s_1451b4f30_2 *)((uint64_t)v84 * 52 + v82->f0x0_64);
                        }
                    }
                }
                v86 = *(uint32_u *)v78;
                v87 = (uint64_t)v86 & 0xffff;
                if (v87 == 0xffff) {
                    v88 = NULL;
                } else if ((uint32_t)v87 > 4799) {
                    v88 = NULL;
                } else {
                    v89 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v87 << 3) + 3120)));
                    if (v89 == NULL) {
                        v88 = NULL;
                    } else {
                        v90 = v89->f0x8_16;
                        v91 = v86 >> 16;
                        v92 = v89->f0x48_16 != 0;
                        if (v91 >= v90) {
                            v88 = NULL;
                        } else if (((v90 != 0) | v92) == 0) {
                            v88 = NULL;
                        } else {
                            v88 = (struct s_1451b4f30_2 *)((uint64_t)v91 * 52 + v89->f0x0_64);
                        }
                    }
                }
                if (v75 >= v10) {
                    v93 = 0;
                } else {
                    v94 = *(uint32_u *)(v78 + 4);
                    v95 = (uint64_t)v94 & 0xffff;
                    if (v95 == 0xffff) {
                        v93 = 0;
                    } else if ((uint32_t)v95 > 4799) {
                        v93 = 0;
                    } else {
                        v96 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v3)) + (v95 << 3) + 3120)));
                        if (v96 == NULL) {
                            v93 = 0;
                        } else {
                            v97 = v96->f0x8_16;
                            v98 = v94 >> 16;
                            v99 = v96->f0x48_16 != 0;
                            if (v98 >= v97) {
                                v93 = 0;
                            } else if (((v97 != 0) | v99) == 0) {
                                v93 = 0;
                            } else {
                                v93 = (uint64_t)v98 * 52 + v96->f0x0_64;
                            }
                        }
                    }
                }
                if (v88 == NULL) {
                    return 0;
                }
                v100 = a1->f0x70_64 + v75;
                sub_1451b4f30(((void *)(*(uint64_u *)&g_14a9e88c0)), ((struct s_140006c10_32 *)(&local_88)), v81, v88, v93, *(uint8_t *)(v100 - 1), (float)(int32_t)*(int8_t *)v100, 0x3f000000);
                v101 = local_88;
                v102 = a1->f0x78_64 + (v76 << 2);
                *(uint64_u *)(v102 - 8) = v101;
                *(uint32_u *)v102 = (uint32_t)(v101 >> 64);
                *(uint32_u *)(a1->f0x68_64 + v77) = *(uint32_u *)(a2->f0x0_64 + v77);
                v75 = v75 + 1;
                v76 = v76 + 3;
            } while (local_98 != v75);
            v103 = (void *)a1->f0x80_64;
            v104 = local_90;
            v2 = local_98;
            *(uint32_u *)(((char *)(v103)) + v12) = 0;
            v105 = ((char *)(v103)) + (v104 << 2);
            v106 = (void *)(a1->f0x78_64 + v104 * 12 + 16);
            v107 = *(uint32_u *)(((char *)(v105)) + 4);
            for (;;) {
                v108 = ((char *)(v106)) - 12;
                v109 = *(uint64_u *)v108;
                v110 = *(uint32_u *)(((char *)(v106)) - 16);
                v111 = *(uint32_u *)(((char *)(v106)) - 4);
                v112 = (uint32_t)v10 - 1;
                v113 = *(uint64_u *)v106;
                v114 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v110, v109, 64, 64), (uint128_t)v109, 0, 2, 5, 7), v110, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v111, v113, 64, 64), (uint128_t)v113, 0, 2, 5, 7), v111, 0, 1, 2, 4));
                v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)));
                v118 = as_f32(rsqrtss(as_u32(v117)));
                v119 = v107 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v117) & as_u32(f32_fma(f32_fma(-0.5f, v118 * v118 * v117, 0.5f), v118, v118) * v117)));
                *(uint32_u *)v105 = v119;
                if (v112 <= 0) {
                    return v2;
                }
                v106 = v108;
                v10 = (uint32_t)v112;
                v107 = v119;
                v105 = ((char *)(v105)) - 4;
            }
        }
    }
    v120 = *(uint32_u *)v7;
    v121 = (uint16_t)v120;
    if (v8) {
        v2 = local_98;
        if ((uint16_t)v120 == 0xffff || (uint16_t)v120 > 4799) {
            return v2;
        }
        v122 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v121 << 3) + 3120)));
        if (v122 == NULL) {
            return v2;
        }
        v123 = v122->f0x8_16;
        v124 = v120 >> 16;
        v125 = v122->f0x48_16 != 0;
        if (v124 >= v123) {
            return v2;
        }
        if (((v123 != 0) | v125) != 0) {
            v126 = (void *)v122->f0x0_64;
            if (v126 != NULL) {
                *(uint32_u *)v5 = v120;
                v127 = *(uint128_u *)(((char *)(v126)) + (uint64_t)v124 * 52);
                v6->f0x0_64 = v127;
                v6->f0x8_32 = (uint32_t)(v127 >> 64);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v127, v127, 0, 1, 6, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    return 0;
                }
            }
        }
    } else {
        if ((uint16_t)v120 == 0xffff || (uint16_t)v120 > 4799) {
            return 0;
        }
        v128 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v121 << 3) + 3120)));
        if (v128 == NULL) {
            return 0;
        }
        v129 = v128->f0x8_16;
        v130 = v120 >> 16;
        v131 = v128->f0x48_16 != 0;
        if (v130 >= v129) {
            return 0;
        }
        if (((v129 != 0) | v131) == 0) {
            return 0;
        }
        v132 = (void *)v128->f0x0_64;
        if (v132 == NULL) {
            return 0;
        }
        v133 = *(uint128_u *)(((char *)(v132)) + (uint64_t)v130 * 52);
        v134 = local_98;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v133 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            return 0;
        }
        v135 = v134 - 1;
        v136 = 0;
        v137 = 2;
        do {
            v138 = v136 << 2;
            v139 = *(uint32_u *)(a2->f0x0_64 + v138 + 4);
            v140 = (uint64_t)v139 & 0xffff;
            if (v140 == 0xffff || (uint32_t)v140 > 4799) {
                return 0;
            }
            v141 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v140 << 3) + 3120)));
            if (v141 == NULL) {
                return 0;
            }
            v142 = v141->f0x8_16;
            v143 = v139 >> 16;
            v144 = v141->f0x48_16 != 0;
            if (v143 >= v142 || ((v142 != 0) | v144) == 0) {
                return 0;
            }
            v145 = (void *)v141->f0x0_64;
            if (v145 == NULL) {
                return 0;
            }
            v146 = ((char *)((void *)v6)) + (v137 << 2);
            *(uint64_u *)(((char *)(v146)) - 8) = v133;
            v147 = v_shuffle64x2(v133, v133, 1, 2);
            *(uint32_u *)v146 = v147;
            *(uint32_u *)(a1->f0x68_64 + v138) = v120;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v145)) + (uint64_t)v143 * 52) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                return 0;
            }
            v136 = v136 + 1;
            v148 = v135 << 2;
            *(uint32_u *)(a1->f0x68_64 + v148) = v120;
            v6 = (struct s_1416b1700_32 *)a1->f0x78_64;
            v149 = ((char *)((void *)v6)) + v135 * 12;
            *(uint64_u *)v149 = v133;
            *(uint32_u *)(((char *)(v149)) + 8) = v147;
            v137 = v137 + 3;
        } while (v135 != v136);
        v2 = local_98;
        v150 = (void *)a1->f0x80_64;
        v151 = (uint32_t)(v2 - 2);
        *(uint32_u *)(((char *)(v150)) + v148) = 0;
        v152 = ((char *)(v150)) + (v151 << 2);
        v153 = ((char *)((void *)v6)) + v151 * 12 + 16;
        v154 = *(uint32_u *)(((char *)(v152)) + 4);
        do {
            v155 = ((char *)(v153)) - 12;
            v156 = *(uint64_u *)v155;
            v157 = *(uint32_u *)(((char *)(v153)) - 16);
            v158 = *(uint32_u *)(((char *)(v153)) - 4);
            v159 = (uint32_t)v135 - 1;
            v160 = *(uint64_u *)v153;
            v161 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v157, v156, 64, 64), (uint128_t)v156, 0, 2, 5, 7), v157, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v158, v160, 64, 64), (uint128_t)v160, 0, 2, 5, 7), v158, 0, 1, 2, 4));
            v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v164 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)));
            v165 = as_f32(rsqrtss(as_u32(v164)));
            v166 = v154 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v164) & as_u32(f32_fma(f32_fma(-0.5f, v165 * v165 * v164, 0.5f), v165, v165) * v164)));
            *(uint32_u *)v152 = v166;
            v153 = v155;
            v135 = (uint32_t)v159;
            v154 = v166;
            v152 = ((char *)(v152)) - 4;
        } while (v159 > 0);
    }
    return v2;
}
