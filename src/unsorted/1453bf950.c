#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bf950.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140773210.h"
#include "unsorted/1453bfe70.h"

__regs_t class_146636e50__vf9(struct class_146636e50 *self, struct s_1453bf950_1 *a2, struct s_1453bf950_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r11;
    uint128_t xmm1;
    uint128_t xmm0;
    void *v1, *v10, *v60;
    uint8_t v2, v11, v12, v13, v18, v24, v31, v36, v38, v43, v51, v53, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v79;
    uint32_t v3, v4, v7, v9, v14, v15, v17, v23, v25, v35, v40, v41, v42, v44, v45, v46, v47, v48, v49,
        v50, v52, v54, v58, v80, v81, v82, v83, v84, v85, v86, v88, v92;
    uint64_t v5, v6, v8, v16, v19, v20, v21, v22, v26, v27, v28, v29, v30, v32, v33, v34, v37, v39, v61,
        v62, v63, v77, v78, v87;
    bool v55;
    struct s_1453bf950_1 *v56;
    int32_t v57, v59, v89, v90, v91;
    float v93;
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = (void *)self->f0x10_64;
    v2 = self->f0x18_8;
    *(ptr_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = 0xffffffffffffffff;
    *(ptr_u *)&local_70[32] = a2;
    if (a2->f0x34_8 == 0) {
        v3 = *(uint32_u *)(g_14617e0c8 + ((uint64_t)((v2 & 2) == 0) << 2));
        a2->f0x30_32 = v3;
        a2->f0x14_64 = 0;
        v4 = a2->f0x0_32;
        if (v4 != 0) {
            a2->f0x1c_32 = (v4 >> 7) & 0xf;
            v5 = v4 & 7;
            v6 = v4 >> 11;
            v7 = (v4 >> 3) & 0xf;
        } else {
            a2->f0x1c_32 = (uint32_t)*(uint8_t *)v1 >> 4;
            v5 = 0;
            v6 = 1;
            v7 = (uint32_t)*(uint8_t *)v1 & 0xf;
        }
        *(uint32_u *)&local_70[24] = v5;
        *(uint64_u *)&local_70[16] = v6;
        a2->f0x20_32 = v7;
        a2->f0xc_64 = 0;
        a2->f0x2c_32 = 0;
        a2->f0x24_64 = 0;
        a2->f0x34_8 = 1;
        v8 = 0;
        xmm0 = v3;
    } else {
        v9 = a2->f0x0_32;
        v6 = v9 >> 11;
        *(uint64_u *)&local_70[16] = v6;
        v8 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
        v5 = v9 & 7;
    }
    v10 = v1 + v6;
    v11 = *(uint8_t *)v10;
    if (((uint32_t)v11 >> ((uint32_t)((uint8_t)v5 ^ 7) & 0x1f)) & 1) {
        if ((uint32_t)v5 > 6) {
            v6 = v6 + 1;
            *(uint64_u *)&local_70[16] = v6;
            v12 = *(uint8_t *)(v10 + 1);
            v13 = 0;
            v14 = 1;
            v15 = v12;
            v16 = (v8 & 0xffffffffffffff00) | v12;
            r11 = v6;
        } else {
            v17 = v5 + 1;
            if (v17 == 7) {
                v6 = v6 + 1;
                *(uint64_u *)&local_70[16] = v6;
                v13 = 7;
                v14 = 0;
                v15 = v11;
                v16 = (v8 & 0xffffffffffffff00) | *(uint8_t *)(v10 + 1);
                r11 = v6;
            } else {
                v13 = v17;
                v14 = (uint32_t)v5 + 2;
                v15 = v11;
                v16 = (v8 & 0xffffffffffffff00) | v11;
            }
        }
        v18 = v13 ^ 7;
        v19 = v14;
        if ((v15 >> ((uint32_t)v18 & 0x1f)) & 1) {
            v20 = *(int32_u *)(g_1467694f4 + (v19 << 2)) + (uint64_t)g_1467694f4;
            switch (v19) {
            case 0:
                v21 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 >> 4);
                v22 = 4;
                v16 = (v21 & 0xffffffffffffff00) | *(uint8_t *)(v1 + v6);
                v23 = v22 + 1;
                *(uint32_u *)&local_70[24] = v23;
                v24 = v21;
                v25 = (uint32_t)v22 ^ 7;
                v26 = v23;
                goto L_b23;
            case 1:
                v27 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 >> 3);
                v28 = 5;
                v29 = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 0xf);
                break;
            case 2:
                v30 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 >> 2);
                v28 = 6;
                v29 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 0xf);
                break;
            case 3:
                v6 = v6 + 1;
                *(uint32_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[16] = v6;
                v24 = ((uint8_t)v16 >> 1) & 0xf;
                v25 = 0;
                v26 = 0;
                goto L_b23;
            case 4:
                v6 = v6 + 1;
                *(uint64_u *)&local_70[16] = v6;
                v29 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 0xf);
                v28 = 0;
                break;
            case 5:
                v31 = *(uint8_t *)(v1 + v6 + 1);
                v6 = v6 + 1;
                *(uint64_u *)&local_70[16] = v6;
                v32 = (v16 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v16 << 1) | (v31 >> 7));
                v33 = 1;
                v34 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 & 0xf);
                v16 = (v34 & 0xffffffffffffff00) | *(uint8_t *)(v1 + v6);
                v35 = v33 + 1;
                *(uint32_u *)&local_70[24] = v35;
                v24 = v34;
                v25 = (uint32_t)v33 ^ 7;
                v26 = v35;
                goto L_b23;
            case 6:
                v36 = *(uint8_t *)(v1 + v6 + 1);
                v6 = v6 + 1;
                *(uint64_u *)&local_70[16] = v6;
                v37 = (v16 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v16 << 2) | (v36 >> 6));
                v28 = 2;
                v29 = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 & 0xf);
                break;
            case 7:
                v38 = *(uint8_t *)(v1 + v6 + 1);
                v6 = v6 + 1;
                *(uint64_u *)&local_70[16] = v6;
                v39 = (v16 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v16 << 3) | (v38 >> 5));
                v28 = 3;
                v29 = (v39 & 0xffffffffffffff00) | ((uint8_t)v39 & 0xf);
                break;
            default:
                __indirect_jump(__undef64(),   v1,   v6,   v16,   a2,   v20,   g_1467694f4,   v18,   r11,   a3);
            }
            v16 = (v29 & 0xffffffffffffff00) | *(uint8_t *)(v1 + v6);
            v40 = v28 + 1;
            *(uint32_u *)&local_70[24] = v40;
            v24 = v29;
            v25 = (uint32_t)v28 ^ 7;
            v26 = v40;
        L_b23:
            v41 = (uint32_t)v24 + 2;
            if (((uint32_t)(uint8_t)v16 >> (v25 & 0x1f)) & 1) {
                v42 = (uint32_t)sub_1453bfe70(local_70, v41);
                v43 = v24 & 0x1f;
                v44 = shl32(2, v43);
                v45 = shl32(0xfffffffc, v43);
                v46 = v42 & v44;
                v47 = (uint32_t)sub_1453bfe70(local_70, v41);
                v48 = v44 & v47;
                v49 = (v46 != 0 ? v45 : v46) | v42;
                v50 = (v48 != 0 ? v45 : v48) | v47;
            } else {
                v51 = *(uint8_t *)(v1 + v6);
                *(uint32_u *)&local_70[24] = v26 + 1;
                if ((uint32_t)v26 == 7) {
                    *(uint32_u *)&local_70[24] = 0;
                    *(uint64_u *)&local_70[16] = v6 + 1;
                }
                v52 = (uint32_t)sub_1453bfe70(local_70, v41);
                v53 = v24 & 0x1f;
                v54 = (shl32(0xfffffffc, v53) & ((int32_t)(lshr32(v52, v53) << 30) >> 31)) | v52;
                v55 = ((uint32_t)v51 >> ((uint32_t)((uint8_t)v26 ^ 7) & 0x1f)) & 1;
                v49 = v55 ? 0 : v54;
                v50 = v55 ? v54 : 0;
            }
            v56 = *(ptr_u *)&local_70[32];
            v57 = v49 + v56->f0xc_32;
            v58 = v50 + v56->f0x10_32;
            v56->f0xc_32 = v57;
            v56->f0x10_32 = v58;
            a3->f0x0_f32 = (float)v57 * a2->f0x30_f32;
            v59 = v58;
            v60 = (void *)a2 + 48;
            v61 = 4;
            v62 = 1;
        } else {
            *(ptr_u *)&local_70[40] = a3;
            v63 = *(int32_u *)(g_146769514 + (v19 << 2)) + (uint64_t)g_146769514;
            switch (v19) {
            case 0:
                *(uint32_u *)&local_70[24] = 4;
                v64 = (uint8_t)v16 >> 4;
                break;
            case 1:
                *(uint32_u *)&local_70[24] = 5;
                v65 = (uint8_t)v16 >> 3;
                v64 = v65 & 0xf;
                break;
            case 2:
                *(uint32_u *)&local_70[24] = 6;
                v66 = (uint8_t)v16 >> 2;
                v64 = v66 & 0xf;
                break;
            case 3:
                *(uint32_u *)&local_70[24] = 7;
                v67 = (uint8_t)v16 >> 1;
                v64 = v67 & 0xf;
                break;
            case 4:
                *(uint32_u *)&local_70[24] = 0;
                v64 = (uint8_t)v16 & 0xf;
                *(uint64_u *)&local_70[16] = v6 + 1;
                break;
            case 5:
                v68 = *(uint8_t *)(v1 + v6 + 1);
                *(uint32_u *)&local_70[24] = 1;
                v69 = (uint8_t)v16 << 1;
                v70 = v68 >> 7;
                v64 = (v69 | v70) & 0xf;
                *(uint64_u *)&local_70[16] = v6 + 1;
                break;
            case 6:
                v71 = *(uint8_t *)(v1 + v6 + 1);
                *(uint32_u *)&local_70[24] = 2;
                v72 = (uint8_t)v16 << 2;
                v73 = v71 >> 6;
                v64 = (v72 | v73) & 0xf;
                *(uint64_u *)&local_70[16] = v6 + 1;
                break;
            case 7:
                v74 = *(uint8_t *)(v1 + v6 + 1);
                *(uint32_u *)&local_70[24] = 3;
                v75 = (uint8_t)v16 << 3;
                v76 = v74 >> 5;
                v64 = (v75 | v76) & 0xf;
                *(uint64_u *)&local_70[16] = v6 + 1;
                break;
            default:
                __indirect_jump(__undef64(),   v1,   v6,   v16,   a2,   v63,   g_146769514,   v18,   r11,   a3);
            }
            v77 = (uint64_t)v64 + 2;
            v78 = sub_1453bfe70(local_70, v77);
            v79 = v64 & 0x1f;
            v80 = shl32(2, v79);
            v81 = shl32(0xfffffffc, v79);
            v82 = v80 & (uint32_t)v78;
            v83 = (uint32_t)sub_1453bfe70(local_70, v77);
            v84 = v83 & v80;
            v85 = (uint32_t)sub_1453bfe70(local_70, v77);
            v86 = v85 & v80;
            v87 = sub_1453bfe70(local_70, v77);
            v56 = *(ptr_u *)&local_70[32];
            v88 = v80 & (uint32_t)v87;
            a3 = *(ptr_u *)&local_70[40];
            v89 = ((v82 != 0 ? v81 : v82) | (uint32_t)v78) + v56->f0xc_32;
            v90 = ((v84 != 0 ? v81 : v84) | v83) + v56->f0x10_32;
            v91 = ((v86 != 0 ? v81 : v86) | v85) + v89;
            v92 = ((v88 != 0 ? v81 : v88) | (uint32_t)v87) + v90;
            v56->f0xc_32 = v91;
            v56->f0x10_32 = v92;
            a3->f0x0_f32 = (float)v89 * a2->f0x30_f32;
            a3->f0x4_f32 = (float)v90 * a2->f0x30_f32;
            a3->f0x8_f32 = (float)v91 * a2->f0x30_f32;
            v59 = v92;
            v60 = (void *)a2 + 48;
            v61 = 12;
            v62 = 2;
        }
        v93 = (float)v59 * *(float_u *)v60;
        *(float_u *)((void *)a3 + v61) = v93;
        v6 = *(uint64_u *)&local_70[16];
        v5 = *(uint32_u *)&local_70[24];
        xmm0 = insert128(xmm1, as_u32(v93), 0, 32);
    } else {
        v56 = a2;
        v62 = 0;
    }
    v56->f0x0_32 = ((uint32_t)v5 & 7) | (uint32_t)((((v56->f0x1c_32 & 0xf) << 7) | ((uint32_t)v6 << 11)) + ((uint64_t)(v56->f0x20_32 & 0xf) << 3));
    return __regs(  v62,   xmm0);
}
