#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427c0400.h"
#include "unsorted/140035cc0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a40.h"
#include "unsorted/140039c50.h"
#include "unsorted/1400400b0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1402a8610.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/1408dfb60.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140c5d9b0.h"
#include "unsorted/140d75460.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141b78840.h"
#include "unsorted/141d47da0.h"
#include "unsorted/141e3b3b0.h"
#include "unsorted/141fab480.h"
#include "unsorted/141fab500.h"
#include "unsorted/142493550.h"
#include "unsorted/14276b500.h"
#include "unsorted/14276de20.h"
#include "unsorted/1427a5830.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da2360.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144ee02a0.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/144faf600.h"
#include "unsorted/145177640.h"
#include "unsorted/1455b21b0.h"
#include "unsorted/1455b21c0.h"
#include "unsorted/1455b21e0.h"
#include "unsorted/1455b2210.h"
#include "unsorted/1455b2220.h"
#include "unsorted/1455b22e0.h"
#include "unsorted/1455cc260.h"

void sub_1427c0400(void)
{
    struct s_1427c0400_32 *v1;
    uint16_t v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_0 *v4;
    uint32_t v5, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60, v64, v68, v72, v76, v80, v84, v88,
        v92, v96, v100, v104, v108, v112, v116, v120, v124, v128, v132, v136, v140, v144, v148;
    void *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v26, *v29, *v34, *v37, *v42, *v45, *v50, *v53, *v58, *v61, *v66, *v69, *v74, *v77, *v82,
        *v85, *v90, *v93, *v98, *v101, *v106, *v109, *v114, *v117, *v121, *v125, *v129, *v134, *v137,
        *v141, *v145, *v149;
    uint64_t v7, v25, v27, v30, v31, v33, v35, v38, v39, v41, v43, v46, v47, v49, v51, v54, v55, v57,
        v59, v62, v63, v65, v67, v70, v71, v73, v75, v78, v79, v81, v83, v86, v87, v89, v91, v94, v95,
        v97, v99, v102, v103, v105, v107, v110, v111, v113, v115, v118, v119, v122, v123, v126, v127,
        v130, v131, v133, v135, v138, v139, v142, v143, v146, v147, v150, v151;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (struct s_1427c0400_32 *)sub_141adcc20("ped_skinning_cs", 0);
    *(ptr_u *)&g_1478a9a00 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_1478a9a08 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x9d6bb3b4);
    *(uint8_t *)&g_1478a9a09 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x2fb45bdf);
    *(uint8_t *)&g_1478a9a0a = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x6f45777c);
    *(uint16_u *)&g_1478a9a20 = (uint16_t)sub_1408e8930(0x8e51b80f, 3);
    sub_1415ddf70(&g_1478a9a28, 0x2688a559, 1, 2);
    sub_1415ddf70(&g_1478a9a30, 0x372e00c, 2, 1);
    sub_1415ddf70(&g_1478a9a38, 0x5cd285e0, 1, 2);
    sub_1415ddf70(&g_1478a9a40, 0x3df45a62, 2, 1);
    sub_1415ddf70(&g_1478a9a48, 0xa21784a7, 1, 2);
    *(uint32_u *)&g_148562630 = 0x3450b596;
    *(uint64_u *)&g_148562648 = 0x3400000003;
    *(uint16_u *)&g_148562634 = (uint16_t)sub_1408e8930(0xf5a5281c, 1);
    *(uint16_u *)&g_148562636 = (uint16_t)sub_1408e8930(0x3450b596, 0);
    v3 = (struct s_1406eb740_0 *)sub_141d47da0(0x340003, 0x640000, 4, 42, 136, 39, 0);
    *(ptr_u *)&g_148562638 = v3;
    *(uint64_u *)local_40 = 0xffffffff00000000;
    *(uint32_u *)&local_40[8] = 0;
    *(uint64_u *)&g_148562640 = sub_1406eb740(v3, local_40, 0);
    *(uint32_u *)&g_148562654 = 0;
    *(uint32_u *)&g_148562650 = 0x1900000;
    *(uint32_u *)&g_148562658 = 0x580d0575;
    *(uint64_u *)&g_148562670 = 0x3600000003;
    *(uint16_u *)&g_14856265c = (uint16_t)sub_1408e8930(0xa3a23411, 1);
    *(uint16_u *)&g_14856265e = (uint16_t)sub_1408e8930(0x580d0575, 0);
    v4 = (struct s_1406eb740_0 *)sub_141d47da0(0x360003, 0xc80000, 4, 42, 136, 39, 0);
    *(uint64_u *)local_40 = 0xffffffff00000000;
    *(ptr_u *)&g_148562660 = v4;
    *(uint32_u *)&local_40[8] = 0;
    *(uint64_u *)&g_148562668 = sub_1406eb740(v4, local_40, 0);
    *(uint32_u *)&g_14856267c = 0;
    *(uint8_t *)&g_1478a9b88 = 0;
    *(uint32_u *)&g_148562678 = 0x3200000;
    *(uint64_u *)&g_1478a9a50 = 0;
    *(uint64_u *)&g_1478a9a58 = 0;
    *(uint64_u *)&g_1478a9a60 = 0;
    *(uint64_u *)&g_1478a9a68 = 0;
    *(uint64_u *)&g_1478a9a70 = 0;
    *(uint64_u *)&g_1478a9a78 = 0;
    *(uint64_u *)&g_1478a9a80 = 0;
    *(uint64_u *)&g_1478a9a88 = 0;
    *(uint64_u *)&g_1478a9a90 = 0;
    *(uint64_u *)&g_1478a9a98 = 0;
    *(uint64_u *)&g_1478a9aa0 = 0;
    *(uint64_u *)&g_1478a9aa8 = 0;
    *(uint64_u *)&g_1478a9ab0 = 0;
    *(uint8_t *)&g_1478a9b89 = 0;
    *(uint64_u *)&g_1478a9ab8 = 0;
    *(uint64_u *)&g_1478a9ac0 = 0;
    *(uint64_u *)&g_1478a9ac8 = 0;
    *(uint64_u *)&g_1478a9ad0 = 0;
    *(uint64_u *)&g_1478a9ad8 = 0;
    *(uint64_u *)&g_1478a9ae0 = 0;
    *(uint64_u *)&g_1478a9ae8 = 0;
    *(uint64_u *)&g_1478a9af0 = 0;
    *(uint64_u *)&g_1478a9af8 = 0;
    *(uint64_u *)&g_1478a9b00 = 0;
    *(uint64_u *)&g_1478a9b08 = 0;
    *(uint64_u *)&g_1478a9b10 = 0;
    *(uint64_u *)&g_1478a9b18 = 0;
    *(uint8_t *)&g_1478a9b8a = 0;
    *(uint64_u *)&g_1478a9b20 = 0;
    *(uint64_u *)&g_1478a9b28 = 0;
    *(uint64_u *)&g_1478a9b30 = 0;
    *(uint64_u *)&g_1478a9b38 = 0;
    *(uint64_u *)&g_1478a9b40 = 0;
    *(uint64_u *)&g_1478a9b48 = 0;
    *(uint64_u *)&g_1478a9b50 = 0;
    *(uint64_u *)&g_1478a9b58 = 0;
    *(uint64_u *)&g_1478a9b60 = 0;
    *(uint64_u *)&g_1478a9b68 = 0;
    *(uint64_u *)&g_1478a9b70 = 0;
    *(uint64_u *)&g_1478a9b78 = 0;
    *(uint64_u *)&g_1478a9b80 = 0;
    *(uint32_u *)&g_1478a9b9c = 0;
    v5 = *(uint32_u *)&g_1478a9a10;
    *(uint32_u *)&g_1478a9b98 = *(uint32_u *)&g_148562650 + 0x3200000;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1478a9a18;
        v7 = 0;
        do {
            v8 = v6 + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v8 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v8 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v8 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v8 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v8 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v8 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v8 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v8 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v8 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v8 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v8 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v8 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v8 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v8 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v8 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 144;
        } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 7) != v7);
    }
    *(uint32_u *)&g_1478a9a14 = 0;
    local_44 = 0;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v24 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v25 = v24 >> 4;
        v26 = *(ptr_u *)local_40;
        v27 = v24 & 0xf;
    } else {
        v26 = *(ptr_u *)local_40;
        v27 = v24 & 0xf;
        v25 = v24 >> 4;
        *(uint32_u *)(v26 + v25 * 144 + (v27 << 3) + 16) = 0;
    }
    *(uint8_t *)(v26 + v25 * 144 + (v27 << 3) + 20) = 0;
    local_48 = 0;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v28 = *(uint32_u *)&local_40[12];
    v29 = *(ptr_u *)local_40;
    v30 = v28 & 0xf;
    v31 = v28 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v29 + v31 * 144 + (v30 << 3) + 16) = 0;
    }
    *(uint8_t *)(v29 + v31 * 144 + (v30 << 3) + 20) = 0;
    local_44 = 4;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v32 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v33 = v32 >> 4;
        v34 = *(ptr_u *)local_40;
        v35 = v32 & 0xf;
    } else {
        v34 = *(ptr_u *)local_40;
        v35 = v32 & 0xf;
        v33 = v32 >> 4;
        *(uint32_u *)(v34 + v33 * 144 + (v35 << 3) + 16) = 4;
    }
    *(uint8_t *)(v34 + v33 * 144 + (v35 << 3) + 20) = 1;
    local_48 = 4;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v36 = *(uint32_u *)&local_40[12];
    v37 = *(ptr_u *)local_40;
    v38 = v36 & 0xf;
    v39 = v36 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v37 + v39 * 144 + (v38 << 3) + 16) = 4;
    }
    *(uint8_t *)(v37 + v39 * 144 + (v38 << 3) + 20) = 1;
    local_44 = 32;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v40 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v41 = v40 >> 4;
        v42 = *(ptr_u *)local_40;
        v43 = v40 & 0xf;
    } else {
        v42 = *(ptr_u *)local_40;
        v43 = v40 & 0xf;
        v41 = v40 >> 4;
        *(uint32_u *)(v42 + v41 * 144 + (v43 << 3) + 16) = 32;
    }
    *(uint8_t *)(v42 + v41 * 144 + (v43 << 3) + 20) = 2;
    local_48 = 32;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v44 = *(uint32_u *)&local_40[12];
    v45 = *(ptr_u *)local_40;
    v46 = v44 & 0xf;
    v47 = v44 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v45 + v47 * 144 + (v46 << 3) + 16) = 32;
    }
    *(uint8_t *)(v45 + v47 * 144 + (v46 << 3) + 20) = 2;
    local_44 = 17;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v48 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v49 = v48 >> 4;
        v50 = *(ptr_u *)local_40;
        v51 = v48 & 0xf;
    } else {
        v50 = *(ptr_u *)local_40;
        v51 = v48 & 0xf;
        v49 = v48 >> 4;
        *(uint32_u *)(v50 + v49 * 144 + (v51 << 3) + 16) = 17;
    }
    *(uint8_t *)(v50 + v49 * 144 + (v51 << 3) + 20) = 3;
    local_48 = 17;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v52 = *(uint32_u *)&local_40[12];
    v53 = *(ptr_u *)local_40;
    v54 = v52 & 0xf;
    v55 = v52 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v53 + v55 * 144 + (v54 << 3) + 16) = 17;
    }
    *(uint8_t *)(v53 + v55 * 144 + (v54 << 3) + 20) = 3;
    local_44 = 21;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v56 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v57 = v56 >> 4;
        v58 = *(ptr_u *)local_40;
        v59 = v56 & 0xf;
    } else {
        v58 = *(ptr_u *)local_40;
        v59 = v56 & 0xf;
        v57 = v56 >> 4;
        *(uint32_u *)(v58 + v57 * 144 + (v59 << 3) + 16) = 21;
    }
    *(uint8_t *)(v58 + v57 * 144 + (v59 << 3) + 20) = 4;
    local_48 = 21;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v60 = *(uint32_u *)&local_40[12];
    v61 = *(ptr_u *)local_40;
    v62 = v60 & 0xf;
    v63 = v60 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v61 + v63 * 144 + (v62 << 3) + 16) = 21;
    }
    *(uint8_t *)(v61 + v63 * 144 + (v62 << 3) + 20) = 4;
    local_44 = 19;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v64 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v65 = v64 >> 4;
        v66 = *(ptr_u *)local_40;
        v67 = v64 & 0xf;
    } else {
        v66 = *(ptr_u *)local_40;
        v67 = v64 & 0xf;
        v65 = v64 >> 4;
        *(uint32_u *)(v66 + v65 * 144 + (v67 << 3) + 16) = 19;
    }
    *(uint8_t *)(v66 + v65 * 144 + (v67 << 3) + 20) = 5;
    local_48 = 19;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v68 = *(uint32_u *)&local_40[12];
    v69 = *(ptr_u *)local_40;
    v70 = v68 & 0xf;
    v71 = v68 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v69 + v71 * 144 + (v70 << 3) + 16) = 19;
    }
    *(uint8_t *)(v69 + v71 * 144 + (v70 << 3) + 20) = 5;
    local_44 = 23;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v72 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v73 = v72 >> 4;
        v74 = *(ptr_u *)local_40;
        v75 = v72 & 0xf;
    } else {
        v74 = *(ptr_u *)local_40;
        v75 = v72 & 0xf;
        v73 = v72 >> 4;
        *(uint32_u *)(v74 + v73 * 144 + (v75 << 3) + 16) = 23;
    }
    *(uint8_t *)(v74 + v73 * 144 + (v75 << 3) + 20) = 6;
    local_48 = 23;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v76 = *(uint32_u *)&local_40[12];
    v77 = *(ptr_u *)local_40;
    v78 = v76 & 0xf;
    v79 = v76 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v77 + v79 * 144 + (v78 << 3) + 16) = 23;
    }
    *(uint8_t *)(v77 + v79 * 144 + (v78 << 3) + 20) = 6;
    local_44 = 25;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v80 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v81 = v80 >> 4;
        v82 = *(ptr_u *)local_40;
        v83 = v80 & 0xf;
    } else {
        v82 = *(ptr_u *)local_40;
        v83 = v80 & 0xf;
        v81 = v80 >> 4;
        *(uint32_u *)(v82 + v81 * 144 + (v83 << 3) + 16) = 25;
    }
    *(uint8_t *)(v82 + v81 * 144 + (v83 << 3) + 20) = 7;
    local_48 = 25;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v84 = *(uint32_u *)&local_40[12];
    v85 = *(ptr_u *)local_40;
    v86 = v84 & 0xf;
    v87 = v84 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v85 + v87 * 144 + (v86 << 3) + 16) = 25;
    }
    *(uint8_t *)(v85 + v87 * 144 + (v86 << 3) + 20) = 7;
    local_44 = 29;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v88 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v89 = v88 >> 4;
        v90 = *(ptr_u *)local_40;
        v91 = v88 & 0xf;
    } else {
        v90 = *(ptr_u *)local_40;
        v91 = v88 & 0xf;
        v89 = v88 >> 4;
        *(uint32_u *)(v90 + v89 * 144 + (v91 << 3) + 16) = 29;
    }
    *(uint8_t *)(v90 + v89 * 144 + (v91 << 3) + 20) = 8;
    local_48 = 29;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v92 = *(uint32_u *)&local_40[12];
    v93 = *(ptr_u *)local_40;
    v94 = v92 & 0xf;
    v95 = v92 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v93 + v95 * 144 + (v94 << 3) + 16) = 29;
    }
    *(uint8_t *)(v93 + v95 * 144 + (v94 << 3) + 20) = 8;
    local_44 = 27;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v96 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v97 = v96 >> 4;
        v98 = *(ptr_u *)local_40;
        v99 = v96 & 0xf;
    } else {
        v98 = *(ptr_u *)local_40;
        v99 = v96 & 0xf;
        v97 = v96 >> 4;
        *(uint32_u *)(v98 + v97 * 144 + (v99 << 3) + 16) = 27;
    }
    *(uint8_t *)(v98 + v97 * 144 + (v99 << 3) + 20) = 9;
    local_48 = 27;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v100 = *(uint32_u *)&local_40[12];
    v101 = *(ptr_u *)local_40;
    v102 = v100 & 0xf;
    v103 = v100 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v101 + v103 * 144 + (v102 << 3) + 16) = 27;
    }
    *(uint8_t *)(v101 + v103 * 144 + (v102 << 3) + 20) = 9;
    local_44 = 31;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v104 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v105 = v104 >> 4;
        v106 = *(ptr_u *)local_40;
        v107 = v104 & 0xf;
    } else {
        v106 = *(ptr_u *)local_40;
        v107 = v104 & 0xf;
        v105 = v104 >> 4;
        *(uint32_u *)(v106 + v105 * 144 + (v107 << 3) + 16) = 31;
    }
    *(uint8_t *)(v106 + v105 * 144 + (v107 << 3) + 20) = 10;
    local_48 = 31;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v108 = *(uint32_u *)&local_40[12];
    v109 = *(ptr_u *)local_40;
    v110 = v108 & 0xf;
    v111 = v108 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v109 + v111 * 144 + (v110 << 3) + 16) = 31;
    }
    *(uint8_t *)(v109 + v111 * 144 + (v110 << 3) + 20) = 10;
    local_44 = 115;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v112 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v113 = v112 >> 4;
        v114 = *(ptr_u *)local_40;
        v115 = v112 & 0xf;
    } else {
        v114 = *(ptr_u *)local_40;
        v115 = v112 & 0xf;
        v113 = v112 >> 4;
        *(uint32_u *)(v114 + v113 * 144 + (v115 << 3) + 16) = 115;
    }
    *(uint8_t *)(v114 + v113 * 144 + (v115 << 3) + 20) = 11;
    local_48 = 115;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v116 = *(uint32_u *)&local_40[12];
    v117 = *(ptr_u *)local_40;
    v118 = v116 & 0xf;
    v119 = v116 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v117 + v119 * 144 + (v118 << 3) + 16) = 115;
    }
    *(uint8_t *)(v117 + v119 * 144 + (v118 << 3) + 20) = 11;
    local_48 = 114;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v120 = *(uint32_u *)&local_40[12];
    v121 = *(ptr_u *)local_40;
    v122 = v120 & 0xf;
    v123 = v120 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v121 + v123 * 144 + (v122 << 3) + 16) = 114;
    }
    *(uint8_t *)(v121 + v123 * 144 + (v122 << 3) + 20) = 11;
    local_48 = 113;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v124 = *(uint32_u *)&local_40[12];
    v125 = *(ptr_u *)local_40;
    v126 = v124 & 0xf;
    v127 = v124 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v125 + v127 * 144 + (v126 << 3) + 16) = 113;
    }
    *(uint8_t *)(v125 + v127 * 144 + (v126 << 3) + 20) = 11;
    local_48 = 112;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v128 = *(uint32_u *)&local_40[12];
    v129 = *(ptr_u *)local_40;
    v130 = v128 & 0xf;
    v131 = v128 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v129 + v131 * 144 + (v130 << 3) + 16) = 112;
    }
    *(uint8_t *)(v129 + v131 * 144 + (v130 << 3) + 20) = 11;
    local_44 = 123;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_44);
    v132 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v133 = v132 >> 4;
        v134 = *(ptr_u *)local_40;
        v135 = v132 & 0xf;
    } else {
        v134 = *(ptr_u *)local_40;
        v135 = v132 & 0xf;
        v133 = v132 >> 4;
        *(uint32_u *)(v134 + v133 * 144 + (v135 << 3) + 16) = 123;
    }
    *(uint8_t *)(v134 + v133 * 144 + (v135 << 3) + 20) = 12;
    local_48 = 123;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v136 = *(uint32_u *)&local_40[12];
    v137 = *(ptr_u *)local_40;
    v138 = v136 & 0xf;
    v139 = v136 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v137 + v139 * 144 + (v138 << 3) + 16) = 123;
    }
    *(uint8_t *)(v137 + v139 * 144 + (v138 << 3) + 20) = 12;
    local_48 = 122;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v140 = *(uint32_u *)&local_40[12];
    v141 = *(ptr_u *)local_40;
    v142 = v140 & 0xf;
    v143 = v140 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v141 + v143 * 144 + (v142 << 3) + 16) = 122;
    }
    *(uint8_t *)(v141 + v143 * 144 + (v142 << 3) + 20) = 12;
    local_48 = 121;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v144 = *(uint32_u *)&local_40[12];
    v145 = *(ptr_u *)local_40;
    v146 = v144 & 0xf;
    v147 = v144 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v145 + v147 * 144 + (v146 << 3) + 16) = 121;
    }
    *(uint8_t *)(v145 + v147 * 144 + (v146 << 3) + 20) = 12;
    local_48 = 120;
    sub_141e3b3b0(&g_1478a9a10, local_40, &local_48);
    v148 = *(uint32_u *)&local_40[12];
    v149 = *(ptr_u *)local_40;
    v150 = v148 & 0xf;
    v151 = v148 >> 4;
    if (*(uint8_t *)&local_40[16] == 1) {
        *(uint32_u *)(v149 + v151 * 144 + (v150 << 3) + 16) = 120;
    }
    *(uint8_t *)(v149 + v151 * 144 + (v150 << 3) + 20) = 12;
    return;
}

uint64_t sub_1427c1500(void)
{
    sub_141b78860(*(uint64_u *)&g_148562640);
    *(uint64_u *)&g_148562640 = 0;
    sub_144faf600(*(uint64_u *)&g_148562638);
    *(uint64_u *)&g_148562638 = 0;
    sub_141b78860(*(uint64_u *)&g_148562668);
    *(uint64_u *)&g_148562668 = 0;
    sub_144faf600(*(uint64_u *)&g_148562660);
    *(uint64_u *)&g_148562660 = 0;
    sub_1424957b0(&g_1478a9a30);
    sub_1424957b0(&g_1478a9a28);
    sub_1424957b0(&g_1478a9a40);
    sub_1424957b0(&g_1478a9a38);
    return sub_1424957b0(&g_1478a9a48);
}

void sub_1427c15a0(struct class_14646e7e0 *a1, void *a2, struct s_1427c15a0_2 *a3, uint64_t a4)
{
    uint8_t v1, v11, v13, v15, v21, v33, v36, v37, v41, v46, v47, v91, v102, v104, v106, v112;
    int32_t v2, v16;
    float v3, v32;
    struct class_14646e7e0 *v4;
    struct s_1427c15a0_32 *v5;
    struct s_1427c15a0_33 *v6;
    uint32_t v7, v8, v14, v18, v20, v22, v24, v27, v30, v31, v48, v49, v50, v52, v53, v54, v56, v69, v70,
        v71, v72, v73, v74, v78, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v93, v94, v101;
    uint64_t v9, v10, v12, v17, v19, v23, v26, v29, v35, v40, v43, v51, v57, v75, v76, v77, v79, v82,
        v95, v108, v109, v110, v111;
    void *v25, *v34, *v62, *v63, *v97;
    struct class_14646e7e0 *v28;
    struct s_1427c15a0_35 *v38;
    struct s_1427c15a0_36 *v39;
    bool v42, v55, v92, v98, v99, v100;
    struct s_1427c15a0_37 *v44;
    uint16_t v45, v60;
    struct s_1427c15a0_38 *v58, *v59, *v96;
    struct s_1427c15a0_39 *v61;
    struct s_1427c15a0_40 *v64;
    struct s_1427c15a0_41 *v65;
    struct s_1427c15a0_42 *v66;
    struct s_1427c15a0_43 *v67;
    struct s_1427c15a0_44 *v68;
    struct s_1427c15a0_51 *v103;
    struct s_1427c15a0_52 *v105;
    struct s_1427c15a0_53 *v107;
    uint8_t local_173;
    uint8_t local_172[12];
    uint8_t local_166;
    uint8_t local_165[149];
    uint8_t local_d0[48];
    uint64_t local_a0;

    v1 = *(uint8_t *)&g_1478a9bc2;
    *(ptr_u *)&local_165[45] = a1;
    if (v1 != 0) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&local_165[45] + 192);
    *(uint32_u *)&local_165[85] = v2;
    if (v2 < 0) {
        return;
    }
    v3 = a3->f0x98_f32;
    v4 = *(ptr_u *)&local_165[45];
    v5 = (struct s_1427c15a0_32 *)sub_144ee02a0(v4);
    v6 = (struct s_1427c15a0_33 *)v4->vt->vf36(v4, a2, a3, a4);
    v7 = v5->f0x34_32;
    v8 = v5->f0x44_32;
    v9 = (uint64_t)v5 + 40;
    *(ptr_u *)&local_165[133] = v5;
    *(ptr_u *)&local_165[117] = a2;
    *(ptr_u *)&local_165[53] = v6;
    *(uint32_u *)&local_165[81] = v7;
    v10 = v5->f0x38_64 == 0 ? v9 : (v5->f0x40_32 == 0 ? v9 : (v8 == -1 ? v9 : (uint64_t)&v5->f0x38_64));
    v11 = v5->f0xcc_8;
    *(uint32_u *)&local_165[77] = *(uint32_u *)(v10 + 12);
    local_173 = v11;
    v12 = (uint32_t)((v10 & 0xffffffffffffff00) | v11);
    do {
        if ((uint8_t)sub_1455b21b0((uint8_t)v12) == 0) goto continue_b81;
        v13 = local_173;
        v14 = *(uint8_t *)(a2 + 1);
        *(uint64_u *)&local_d0[16] = (uint8_t)v12;
        *(uint32_u *)&local_165[73] = v14;
        v15 = (uint8_t)v12 != v13;
        *(uint8_t *)&local_172[10] = v15;
        if ((v15 & !((v14 >> ((uint32_t)(uint8_t)v12 & 0x1f)) & 1)) != 0) goto continue_b81;
        v16 = v6->f0x380_32;
        if (v16 < 0) {
            v17 = 0;
        } else {
            v17 = sub_145177640(v6->f0x10_64, (uint32_t)v16, (int64_t)v16 * 80 + v6->f0x30_64, (uint8_t)v12);
        }
        v18 = *(uint32_u *)((void *)v6 + ((uint64_t)(uint8_t)v17 << 2) + 200);
        if ((~v18 & 0x3fffff) != 0) {
            *(uint64_u *)&local_165[125] = *(uint64_u *)sub_144da24a0(&g_14875a080, v18);
        } else {
            *(uint64_u *)&local_165[125] = 0;
        }
        v19 = sub_144ed9020(v6->f0xd8_16);
        v20 = v6->f0x1c_32;
        *(uint64_u *)&local_d0[8] = v19;
        if (v20 == 0) goto continue_b81;
        *(uint32_u *)&local_172[2] = v12;
        v21 = local_173;
        *(uint32_u *)&local_165[21] = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
        *(uint8_t *)&local_172[9] = ((uint8_t)v12 == 3) & ((uint8_t)v12 == v13);
        v22 = (uint8_t)v12 == v21;
        *(uint32_u *)&local_165[65] = (uint8_t)v12 != v21 ? (uint32_t)0 : 12;
        *(uint32_u *)&local_165[69] = v22 << 3;
        *(uint32_u *)&local_165[61] = v22 << 4;
        v23 = 0;
        v24 = v20;
        do {
            v25 = (void *)v6 + (v23 >> 5 << 2);
            if ((*(uint32_u *)(v25 + 908) >> ((uint32_t)v23 & 0x1f)) & 1) goto continue_b78;
            v26 = v6->f0x10_64 + (v23 << 4);
            v27 = ((uint32_t)*(uint8_t *)(v26 + 11) >> 1) & 7;
            if (v27 != 0 && (*(uint32_u *)&local_165[21] & v27) == 0) goto continue_b78;
            v28 = *(ptr_u *)&local_165[45];
            *(uint32_u *)&local_165[1] = 0;
            v29 = v28->f0x300_64 + (v23 << 7);
            v30 = *(uint32_u *)(v29 + 116);
            *(uint32_u *)&local_165[113] = v30;
            if (v3 > 0.0f) {
                v31 = *(uint32_u *)(v29 + 120);
                v32 = 0.003921569f * (float)(int32_t)(uint32_t)(uint8_t)(v31 >> 8);
                if (v30 != 0 || v32 > 0.0f) {
                    *(uint32_u *)&local_165[1] = (((uint32_t)*(uint8_t *)(v29 + 97) & 1) << 24) | ((((uint32_t)f64_to_i64_trunc(255.0 * (double)(0.003921569f * (float)(int32_t)((v31 >> 16) & 0xff))) & 0xff) << 16) | ((uint16_t)((uint32_t)f64_to_i64_trunc(255.0 * (double)v32) << 8) | ((uint32_t)f64_to_i64_trunc(255.0 * (double)(0.003921569f * (float)(int32_t)(v31 & 0xff))) & 0xff)));
                }
            }
            v33 = *(uint32_u *)&local_172[2];
            v34 = (void *)(v23 * 80 + v6->f0x30_64);
            *(uint32_u *)&local_165[109] = *(uint16_u *)((v23 << 3) + *(uint64_u *)(*(uint64_u *)&local_165[133] + 8) + (*(uint64_u *)&local_d0[16] << 1));
            sub_1402a8970(v34, v33, local_d0, &local_a0, local_165, &local_166);
            v35 = *(uint64_u *)local_d0;
            if (v35 != 0) {
                v36 = local_166;
                v37 = *(uint8_t *)local_165;
                *(uint8_t *)&local_172[1] = 1;
                if (v36 == 0) {
                    *(uint8_t *)&local_172[1] = (v37 == 0) & (v35 == *(uint64_u *)(v34 + 24));
                }
                v38 = *(ptr_u *)(v35 + ((uint64_t)v37 << 3) + 80);
                if (v38->f0x8_16 != 0) {
                    v39 = *(ptr_u *)v38->f0x0_64;
                    if (v39->f0x14_16 != 0 || (v39->f0x35_8 & 1) != 0) {
                        v40 = *(uint64_u *)v26;
                        v41 = *(uint8_t *)&local_172[2];
                        *(ptr_u *)&local_165[37] = v39;
                        *(uint8_t *)&local_172[8] = v37;
                        v42 = (*(uint32_u *)(v25 + 888) & ((uint32_t)1 << ((uint8_t)v23 & 0x1f))) != 0;
                        v43 = sub_1455b2210();
                        if (*(uint8_t *)(a2 + 2) == 1 || (*(uint32_u *)&local_165[73] & *(uint32_u *)&local_165[21]) != 0) {
                            *(uint8_t *)local_172 = 1;
                        } else {
                            *(uint8_t *)local_172 = 0;
                        }
                        v44 = *(ptr_u *)&local_165[37];
                        v45 = v44->f0x36_16;
                        if (v45 != 0) {
                            v46 = *(uint8_t *)&local_172[1];
                            v47 = v42 & v46;
                            v48 = (uint8_t)v43 & *(uint8_t *)&local_172[9];
                            *(uint8_t *)&local_172[7] = v47;
                            v49 = ((v41 != 0) | (uint8_t)v43) == 0 ? 0x20000000 : v48 << 28;
                            v50 = (uint8_t)*(uint32_u *)&local_172[2] != local_173 ? v49 : v49 + 0x40000000;
                            v51 = v47 != 0 ? *(uint64_u *)&local_d0[8] : 0;
                            *(uint32_u *)&local_165[93] = v50;
                            *(uint64_u *)&local_d0[32] = v51;
                            v52 = *(uint32_u *)&local_165[1];
                            *(uint64_u *)&local_d0[24] = v42 ? *(uint64_u *)&local_165[125] : 0;
                            *(uint8_t *)&local_172[11] = (v52 != 0) & v46 & (v3 > 0.0f);
                            v53 = v50 & 0x30000000;
                            v54 = v50 & 0x20000000;
                            *(uint32_u *)&local_165[89] = ((uint32_t)v47 << 6) | ((uint32_t)v42 << 5);
                            *(uint32_u *)&local_165[105] = v53;
                            v55 = v53 == 0x10000000;
                            v56 = v55 ? *(uint32_u *)&local_165[69] : (v54 == 0 ? *(uint32_u *)&local_165[65] : *(uint32_u *)&local_165[61]);
                            *(uint32_u *)&local_165[97] = v55 ? 4 : (uint32_t)(((uint64_t)(v54 >> 29) << 2) + 8);
                            *(uint32_u *)&local_165[101] = v56;
                            v57 = 0;
                            v58 = NULL;
                            v59 = NULL;
                            v60 = v45;
                            do {
                                v61 = (struct s_1427c15a0_39 *)local_a0;
                                if (v61 != NULL) {
                                    v62 = *(ptr_u *)*(uint64_u *)(v61->f0x10_64 + ((uint64_t)*(uint16_u *)(v44->f0x20_64 + (v57 << 1)) << 3));
                                    if (*(uint8_t *)(v62 + 3111) == 0 && *(uint8_t *)(v62 + 3119) == 0 && *(uint8_t *)(v62 + 3115) == 0 && *(uint8_t *)(v62 + 3123) == 0 && *(uint8_t *)(v62 + 3127) != 1) goto continue_b63;
                                }
                                v63 = (void *)v44->f0x8_64;
                                *(ptr_u *)&local_165[13] = v58;
                                *(uint64_u *)&local_165[5] = v57;
                                v64 = *(ptr_u *)(v63 + (v57 << 3));
                                v65 = (struct s_1427c15a0_41 *)sub_1455cc260(v63, (uint32_t)v57);
                                v66 = (struct s_1427c15a0_42 *)v64->f0x8_64;
                                v67 = (struct s_1427c15a0_43 *)v64->f0x40_64;
                                v68 = *(ptr_u *)&local_165[53];
                                v69 = v65->f0x138_32;
                                if (v67 == NULL) {
                                    *(uint32_u *)&local_165[33] = 0;
                                } else {
                                    *(uint32_u *)&local_165[33] = (uint32_t)sub_144da2350((uint32_t)v67->f0x8_64 & 0x7fff);
                                }
                                v70 = v69 >> 10;
                                v71 = *(uint32_u *)&local_165[97] * v70;
                                v72 = *(uint32_u *)&local_165[101] * v70;
                                v73 = (uint32_t)sub_1427c2090(local_172, (uint32_t)(v71 + (uint64_t)v72 + 32), (uint32_t)((*(uint32_u *)&local_165[105] != 0x10000000 ? 0 : v70 << 3) + (uint64_t)(v71 + v72) + 32));
                                if (v73 == -1) {
                                    return;
                                }
                                *(ptr_u *)&local_d0[40] = v64;
                                *(ptr_u *)&local_165[141] = v59;
                                v58 = (struct s_1427c15a0_38 *)sub_144e333d0(144, 0, 8, 0);
                                if (v58 != NULL) {
                                    *(v256_u *)&v58->f0x70_32 = v256(0, 0, 0, 0);
                                    *(v256_u *)&v58->f0x60_32 = v256(0, 0, 0, 0);
                                    *(v256_u *)&v58->f0x40_64 = v256(0, 0, 0, 0);
                                    *(v256_u *)&v58->f0x20_32 = v256(0, 0, 0, 0);
                                    *(v256_u *)v58 = v256(0, 0, 0, 0);
                                }
                                v74 = v73 | *(uint32_u *)&local_165[93];
                                v75 = *(uint64_u *)&local_d0[32];
                                v76 = *(uint64_u *)&local_d0[24];
                                v58->f0x88_32 = v74;
                                v58->f0x84_32 = v70;
                                v58->f0x8_64 = v75;
                                v77 = *(uint64_u *)&local_165[45];
                                v58->f0x10_64 = v76;
                                v58->f0x18_64 = v77;
                                if (v68->f0x118_16 == 0) {
                                    v78 = 0;
                                } else {
                                    v78 = *(uint32_u *)(v68->f0x110_64 + (v23 << 2));
                                }
                                v58->f0x80_32 = v78;
                                *(uint32_u *)&local_165[29] = v78;
                                v79 = *(uint64_u *)&g_14a943aa0;
                                v58->f0x60_32 = (uint32_t)((*(uint64_u *)(v66->f0x28_64 + 24) - v79) >> 5);
                                v58->f0x64_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_165[133] + 32) + 24) - v79) >> 5);
                                v58->f0x20_32 = (uint32_t)sub_1455b21e0(v65, 0);
                                v58->f0x24_32 = (uint32_t)sub_1455b21e0(v65, 4);
                                v58->f0x28_32 = (uint32_t)sub_1455b21e0(v65, 26);
                                v58->f0x2c_32 = (uint32_t)sub_1455b21e0(v65, 20);
                                v58->f0x30_32 = (uint32_t)sub_1455b21e0(v65, 16);
                                v80 = (uint32_t)sub_1455b21e0(v65, 21);
                                *(uint32_u *)&local_165[25] = v80;
                                v58->f0x34_32 = v80;
                                v58->f0x38_32 = (uint32_t)sub_1455b21e0(v65, 17);
                                v81 = (uint32_t)sub_1455b21e0(v65, 33);
                                v58->f0x3c_32 = v81;
                                v82 = sub_1455b21e0(v65, 25);
                                v83 = *(uint32_u *)&local_165[1];
                                v84 = *(uint32_u *)&local_165[113];
                                v58->f0x70_32 = v82;
                                v85 = *(uint32_u *)&local_165[81];
                                v58->f0x74_32 = v83;
                                v58->f0x78_32 = v84;
                                v86 = *(uint32_u *)&local_165[77];
                                v58->f0x48_32 = v85;
                                v87 = *(uint32_u *)&local_165[109];
                                v58->f0x4c_32 = v86;
                                v88 = *(uint32_u *)&local_165[85];
                                v58->f0x50_32 = v87;
                                v58->f0x5c_32 = v88;
                                v89 = *(uint32_u *)&local_165[33];
                                v58->f0x40_64 = v40;
                                v58->f0x58_32 = v70;
                                v58->f0x54_32 = v74;
                                if (v89 == 0) {
                                    v90 = 0;
                                } else {
                                    v90 = (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_d0[40] + 64) + 40) + 24) - v79) >> 5;
                                }
                                v91 = *(uint8_t *)&local_172[1];
                                v58->f0x68_32 = v90;
                                v58->f0x6c_32 = v89;
                                if (v91 == 0) {
                                    v92 = *(uint32_u *)&local_165[29] != 0;
                                    v93 = 0;
                                    v94 = (uint32_t)v92 << 2;
                                    v57 = *(uint64_u *)&local_165[5];
                                    v95 = v92;
                                    v96 = *(ptr_u *)&local_165[141];
                                    v97 = *(ptr_u *)&local_165[13];
                                } else {
                                    v96 = *(ptr_u *)&local_165[141];
                                    v98 = *(uint32_u *)&local_165[29] != 0;
                                    v95 = (v82 & 0xffffffffffffff00) | (uint8_t)v98;
                                    if (*(uint8_t *)&local_172[11] == 0) {
                                        v99 = *(uint32_u *)&local_165[25] != 0;
                                        if (v81 == 0) {
                                            v97 = *(ptr_u *)&local_165[13];
                                            v57 = *(uint64_u *)&local_165[5];
                                            v94 = v99 + ((uint64_t)v98 << 2);
                                            if (v99) {
                                                v93 = 16;
                                                goto L_b57;
                                            }
                                            v93 = 0;
                                            goto L_b57;
                                        }
                                        v94 = v99 + ((uint64_t)v98 << 2) + 2;
                                    } else {
                                        v100 = *(uint32_u *)&local_165[25] != 0;
                                        if (v81 == 0) {
                                            v97 = *(ptr_u *)&local_165[13];
                                            v57 = *(uint64_u *)&local_165[5];
                                            v94 = v100 + ((uint64_t)v98 << 2);
                                            if ((uint32_t)v82 != 0) {
                                                v94 = v94 | 8;
                                            }
                                            if (v100) {
                                                v93 = 16;
                                                goto L_b57;
                                            }
                                            v93 = 0;
                                            goto L_b57;
                                        }
                                        v94 = v100 + ((uint64_t)v98 << 2) + ((uint64_t)((uint32_t)v82 != 0) << 3) + 2;
                                    }
                                    v57 = *(uint64_u *)&local_165[5];
                                    v97 = *(ptr_u *)&local_165[13];
                                    v93 = 16;
                                }
                            L_b57:
                                v101 = v93 | *(uint32_u *)&local_165[89] | v94;
                                v102 = *(uint32_u *)&local_172[2];
                                v58->f0x7c_32 = v101;
                                if (v102 == local_173) {
                                    v58->f0x8c_8 = 0;
                                    v95 = sub_1455b2220(v101);
                                } else {
                                    v58->f0x8c_8 = 1;
                                }
                                v58->f0x8d_8 = v95;
                                v58->f0x8e_8 = (uint8_t)sub_144db6ef0((uint32_t)v57);
                                if (v97 != NULL) {
                                    *(ptr_u *)v97 = v58;
                                }
                                v44 = *(ptr_u *)&local_165[37];
                                v60 = v44->f0x36_16;
                                v59 = v96 == NULL ? v58 : v96;
                            continue_b63:
                                v57 = v57 + 1;
                            } while (v57 < v60);
                            if (v59 != NULL) {
                                v103 = (struct s_1427c15a0_51 *)sub_144e333d0(32, 0, 8, 0);
                                if (v103 != NULL) {
                                    sub_1455b22e0(v103);
                                }
                                v103->f0x8_64 = (uint64_t)v59;
                                v104 = *(uint8_t *)&local_172[7];
                                v105 = *(ptr_u *)&local_165[117];
                                v103->f0x10_64 = *(uint64_u *)local_d0;
                                v103->f0x18_8 = *(uint8_t *)&local_172[8];
                                v103->f0x19_8 = *(uint32_u *)&local_172[2];
                                v103->f0x1a_8 = *(uint8_t *)local_172;
                                v106 = (v103->f0x1b_8 & 0xfe) + *(uint8_t *)&local_172[10];
                                v103->f0x1b_8 = v106;
                                v107 = *(ptr_u *)&local_165[53];
                                v103->f0x1b_8 = (uint8_t)((v105->f0x3_8 & ~*(uint8_t *)&g_1478a9bc1) == 0 ? 0 : (*(uint8_t *)&g_1478a9bd0 == 0 ? 0 : (uint32_t)(uint8_t)((v104 ^ 1) << 1))) | (v106 & 0xfd);
                                v103->f0x0_64 = 0;
                                sub_1455b21c0(v107->f0x48_64, (uint32_t)v23, v103);
                                if (v104 != 0) {
                                    v108 = 2;
                                } else {
                                    v108 = (v103->f0x1b_8 & 2) == 0;
                                }
                                v109 = v59->f0x8d_8;
                                *(uint8_t *)(g_1478a9b88 + v108) = 1;
                                v110 = v108 * 104 + (uint64_t)g_1478a9a50 + (v109 << 3);
                                v111 = *(uint64_u *)v110;
                                *(ptr_u *)v110 = v59;
                                v58->f0x0_64 = v111;
                            }
                        }
                        v6 = *(ptr_u *)&local_165[53];
                        v24 = v6->f0x1c_32;
                        a2 = *(ptr_u *)&local_165[117];
                    }
                }
            }
            v12 = *(uint32_u *)&local_172[2];
        continue_b78:
            v23 = v23 + 1;
        } while (v23 < v24);
    continue_b81:
        v112 = (uint8_t)v12 + 1;
        v12 = (v12 & 0xffffffffffffff00) | v112;
    } while (((v112 < 4) | (v112 == local_173)) != 0);
    return;
}

int32_t sub_1427c2090(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v2;

    v1 = (a2 + 15) & 0xfffffff0;
    *(uint32_u *)&g_1478a9b9c = *(uint32_u *)&g_1478a9b9c + ((a3 + 15) & 0xfffffff0);
    v2 = *(uint8_t *)a1;
    if (v2 == 0) {
        v3 = *(uint32_u *)&g_148562654;
        v4 = v3 + v1;
        *(uint32_u *)&g_148562654 = v4;
        if (v3 > 0xfffffef || v4 > *(uint32_u *)&g_148562650) {
            v5 = *(uint32_u *)&g_14856267c;
            v6 = v5 + v1;
            *(uint32_u *)&g_14856267c = v6;
            if (v5 > 0xfffffef || v6 > *(uint32_u *)&g_148562678) {
                return 0xffffffff;
            }
            if (*(uint8_t *)a1 >= 2) {
                *(uint8_t *)a1 = 1;
            }
            v7 = (v5 >> 4) | 0x1000000;
            return v7;
        }
        v8 = v3 >> 4;
        if (*(uint8_t *)a1 != 0) {
            *(uint8_t *)a1 = 0;
        }
    } else {
        if (v2 != 1) {
            return 0xffffffff;
        }
        v9 = *(uint32_u *)&g_14856267c;
        v10 = v9 + v1;
        *(uint32_u *)&g_14856267c = v10;
        if (v9 > 0xfffffef || v10 > *(uint32_u *)&g_148562678) {
            v11 = *(uint32_u *)&g_148562654;
            v12 = v11 + v1;
            *(uint32_u *)&g_148562654 = v12;
            if (v11 > 0xfffffef || v12 > *(uint32_u *)&g_148562650) {
                return 0xffffffff;
            }
            v7 = v11 >> 4;
            if (*(uint8_t *)a1 == 0) {
                return v7;
            }
            *(uint8_t *)a1 = 0;
            return v7;
        }
        if (*(uint8_t *)a1 >= 2) {
            *(uint8_t *)a1 = 1;
        }
        v8 = (v9 >> 4) | 0x1000000;
    }
    return v8;
}
