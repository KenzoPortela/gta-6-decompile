#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d97c70.h"
#include "unsorted/140180fe0.h"

void sub_144d97c70(void *a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    void *v1, *v5, *v32, *v43, *v49, *v50, *v58, *v59, *v79, *v97;
    uint32_t v2, v3, v10, v12, v16, v17, v22, v23, v26, v27, v29, v30, v41, v42, v44, v45, v48, v51, v52,
        v53, v54, v56, v57, v60, v61, v63, v65, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v96;
    uint64_t v4, v11, v13, v24, v25, v36, v37, v46, v47, v55, v62, v66, v74;
    int32_t v6, v7, v8, v14, v18, v19, v20, v28, v31, v33, v34, v35, v38, v39, v40, v64, v93;
    bool v9, v15, v21, v95;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14abcc310;
    local_a4 = a3;
    v2 = a7;
    v3 = a5;
    v4 = a2;
    local_44 = 2;
    v5 = (void *)VCALL(v1, 10)(v1, v4 << 2, &local_44);
    v6 = v2 << 8;
    v7 = v6 / (int32_t)a2;
    v8 = v6 % (int32_t)a2;
    local_bc = a2;
    v9 = v8 < 1;
    v10 = (v9 ? a2 : 0) + v8;
    v11 = (v2 << 7) / a2;
    v12 = v10 - a2;
    v13 = 0;
    do {
        v14 = v12 + v10;
        *(uint32_u *)(v5 + (v13 << 2)) = v11 - 128;
        v15 = v14 > 0;
        v13 = v13 + 1;
        v11 = v15 + ((uint32_t)v11 + (v7 - (uint32_t)v9));
        v12 = v14 - (v15 ? local_bc : 0);
    } while (v4 != v13);
    v16 = a8;
    v17 = local_a4;
    v18 = v16 << 8;
    v19 = v18 / (int32_t)v17;
    v20 = v18 % (int32_t)v17;
    v21 = v20 < 1;
    v22 = v2 - 1;
    v23 = (v21 ? v17 : 0) + v20;
    local_8c = v23;
    local_88 = v19 - (uint32_t)v21;
    v24 = (v16 << 7) / v17;
    local_7c = v22;
    local_58 = v4;
    local_60 = (uint64_t)v5;
    local_90 = v16 - 1;
    local_a0 = v3;
    local_50 = v22 * a10;
    local_78 = a4;
    v25 = v23 - v17;
    v26 = 0;
    do {
        v27 = a9;
        local_70 = v24;
        v28 = (uint32_t)v24 - 128;
        local_80 = v25;
        local_84 = v26;
        v29 = local_bc;
        local_68 = (uint64_t)a1;
        v30 = (uint8_t)v28;
        v31 = v28 >> 8;
        local_b4 = v30;
        v32 = (void *)a6;
        v33 = v31 + 1;
        v34 = a8;
        local_98 = (int32_t)(v31 < 0 ? 0 : v31 * v27) + (uint64_t)v32;
        v35 = v33 >= v34 ? local_90 : (uint32_t)v33;
        local_b8 = 256 - v30;
        v36 = (int32_t)(v35 * v27) + (uint64_t)v32;
        v37 = 0;
        for (;;) {
            v38 = *(uint32_u *)(v5 + (v37 << 2));
            if (v38 <= -1) goto continue_144d97e4b;
            local_b0 = v36;
            if ((int32_t)v37 < (int32_t)local_bc) {
                v37 = (uint32_t)v37;
                for (;;) {
                    v39 = *(uint32_u *)(v5 + (v37 << 2));
                    v40 = v39 >> 8;
                    if (v40 >= (int32_t)local_7c) break;
                    v41 = a10;
                    v42 = local_b8;
                    v43 = (void *)local_98;
                    v44 = (uint8_t)v39;
                    v45 = v42 * v44;
                    v46 = (int32_t)((v40 + 1) * v41);
                    v47 = (int32_t)(v40 * v41);
                    v48 = 256 - v44;
                    v49 = v43 + v47;
                    v50 = v43 + v46;
                    v51 = v42 * v48;
                    v52 = local_b4;
                    v53 = v48 * v52;
                    v54 = v44 * v52;
                    v4 = local_58;
                    v55 = local_b0 + v46;
                    v56 = *(uint8_t *)(v55 + 1) * v54 + 0x8000 + (*(uint8_t *)(local_b0 + v47 + 1) * v53 + *(uint8_t *)(v49 + 1) * v51 + *(uint8_t *)(v50 + 1) * v45);
                    v57 = *(uint8_t *)(v55 + 2) * v54 + 0x8000 + (*(uint8_t *)(local_b0 + v47 + 2) * v53 + *(uint8_t *)(v49 + 2) * v51 + *(uint8_t *)(v50 + 2) * v45);
                    *(uint8_t *)a1 = (uint8_t)((*(uint8_t *)v55 * v54 + 0x8000 + (*(uint8_t *)(local_b0 + v47) * v53 + *(uint8_t *)v49 * v51 + *(uint8_t *)v50 * v45)) >> 16);
                    *(uint8_t *)(a1 + 1) = (uint8_t)(v56 >> 16);
                    *(uint8_t *)(a1 + 2) = (uint8_t)(v57 >> 16);
                    *(uint8_t *)(a1 + 3) = 255;
                    v5 = (void *)local_60;
                    if (v29 == 1) goto break_b15;
                    v37 = v37 + 1;
                    a1 = a1 + local_a0;
                    v29 = v29 - 1;
                }
            }
            if ((int32_t)v37 >= (int32_t)local_bc) break;
            v58 = v5 + ((uint64_t)(uint32_t)v37 << 2);
            v59 = a1 + 3;
            for (;;) {
                v60 = *(uint8_t *)v58;
                v61 = local_b8;
                v62 = local_50;
                v63 = local_b4;
                v64 = (uint32_t)v37 + 1;
                v65 = 256 - v60;
                v66 = local_98 + v62;
                v67 = *(uint8_t *)v66;
                v68 = v61 * v60;
                v69 = v60 * v63;
                v70 = v61 * v65;
                v71 = v65 * v63;
                v72 = *(uint8_t *)(v66 + 1);
                v73 = *(uint8_t *)(v66 + 2);
                v74 = local_b0 + v62;
                v75 = *(uint8_t *)v74;
                v76 = *(uint8_t *)(v74 + 1);
                v77 = *(uint8_t *)(v74 + 2);
                *(uint8_t *)(v59 - 3) = (uint8_t)((v75 * v69 + v71 * v75 + (v67 * v68 + v70 * v67) + 0x8000) >> 16);
                *(uint8_t *)(v59 - 2) = (uint8_t)((v76 * v69 + v71 * v76 + (v72 * v68 + v70 * v72) + 0x8000) >> 16);
                *(uint8_t *)(v59 - 1) = (uint8_t)((v69 * v77 + v71 * v77 + (v68 * v73 + v70 * v73) + 0x8000) >> 16);
                *(uint8_t *)v59 = 255;
                if (v64 >= (int32_t)local_bc) goto break_b15;
                v58 = v58 + 4;
                v37 = (uint32_t)v64;
                v59 = v59 + local_a0;
            }
        continue_144d97e4b:
            v78 = local_b8;
            v79 = (void *)local_98;
            v80 = (uint8_t)v38;
            v37 = v37 + 1;
            v81 = 256 - v80;
            v82 = *(uint8_t *)v79;
            v83 = v78 * v80;
            v84 = v78 * v81;
            v85 = *(uint8_t *)(v79 + 1);
            v86 = *(uint8_t *)(v79 + 2);
            v87 = local_b4;
            v88 = v81 * v87;
            v89 = v80 * v87;
            v90 = *(uint8_t *)(v36 + 2);
            v91 = *(uint8_t *)v36;
            v92 = *(uint8_t *)(v36 + 1);
            *(uint8_t *)a1 = (uint8_t)((v91 * v89 + v88 * v91 + (v82 * v83 + v84 * v82) + 0x8000) >> 16);
            *(uint8_t *)(a1 + 1) = (uint8_t)((v92 * v89 + v88 * v92 + (v85 * v83 + v84 * v85) + 0x8000) >> 16);
            *(uint8_t *)(a1 + 2) = (uint8_t)((v89 * v90 + v88 * v90 + (v83 * v86 + v84 * v86) + 0x8000) >> 16);
            *(uint8_t *)(a1 + 3) = 255;
            if (v4 == v37) break;
            v29 = v29 - 1;
            a1 = a1 + local_a0;
        }
    break_b15:
        v93 = local_80 + local_8c;
        v94 = local_a4;
        v95 = v93 > 0;
        v25 = v93 - (v95 ? v94 : 0);
        v96 = local_84 + 1;
        v24 = (uint32_t)local_70 + local_88 + v95;
        v26 = v96;
        a1 = (void *)(local_68 + local_78);
    } while (v26 != v94);
    v97 = *(ptr_u *)&g_14abcc310;
    VCALL(v97, 12)(v97, v5, v95, v25);
    return;
}
