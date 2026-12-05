#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dbbf50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140009590.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/140500e50.h"
#include "unsorted/140639030.h"
#include "unsorted/1407d21b0.h"
#include "unsorted/1407d2970.h"
#include "unsorted/140cef7e0.h"
#include "unsorted/140d30dc0.h"
#include "unsorted/140d9eca0.h"
#include "unsorted/140ed9aa0.h"
#include "unsorted/140f6afb0.h"
#include "unsorted/1429249b0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/1455db8cc.h"

void sub_144dbbf50(uint8_t a1)
{
    uint16_t v1, v33, v38, v43, v47, v55, v60, v65, v70, v76, v81, v85, v90, v95, v100, v105, v110, v115,
        v119, v123, v127, v132, v137, v143;
    uint64_t v2, v31, v32, v35, v36, v37, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52, v54, v57,
        v58, v59, v61, v62, v63, v64, v66, v67, v72, v73, v74, v77, v78, v79, v82, v83, v84, v86, v87,
        v88, v91, v92, v93, v96, v97, v98, v101, v102, v103, v106, v107, v108, v111, v112, v113, v116,
        v117, v118, v120, v121, v122, v124, v125, v126, v128, v129, v130, v133, v134, v135, v138, v139,
        v140, v142, v145, v146;
    struct s_144dbbf50_35 *v3, *v30, *v144;
    struct s_144dbbf50_37 *v4;
    struct s_144dbbf50_65 *v5;
    struct s_144dbbf50_67 *v6;
    struct s_144dbbf50_68 *v7;
    struct s_144dbbf50_70 *v8;
    struct s_144dbbf50_71 *v9;
    struct s_144dbbf50_74 *v10;
    struct s_144dbbf50_75 *v11;
    struct s_144dbbf50_78 *v12;
    struct s_144dbbf50_79 *v13;
    struct s_144dbbf50_82 *v14, *v17, *v19, *v21;
    struct s_144dbbf50_83 *v15;
    struct s_144dbbf50_86 *v16;
    struct s_144dbbf50_89 *v18;
    struct s_144dbbf50_92 *v20;
    struct s_144dbbf50_93 *v22;
    struct s_144dbbf50_94 *v23;
    void *v24, *v26, *v131, *v136;
    struct s_144dbbf50_95 *v25;
    struct s_144dbbf50_96 *v27;
    struct s_144e6cf90_0 *v28;
    struct s_144dbbf50_97 *v29;
    struct s_144dbbf50_38 *v34;
    struct s_144dbbf50_39 *v39;
    uint8_t v51;
    struct s_144dbbf50_44 *v53;
    struct s_144dbbf50_45 *v56;
    struct s_144dbbf50_46 *v68, *v69, *v75;
    bool v71;
    struct s_144dbbf50_47 *v80;
    struct s_144dbbf50_50 *v89;
    struct s_144dbbf50_51 *v94;
    struct s_144dbbf50_52 *v99;
    struct s_144dbbf50_53 *v104;
    struct s_144dbbf50_54 *v109;
    struct s_144dbbf50_55 *v114;
    struct s_144e6cf90_0 *v141;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147b9a27c;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = *(ptr_u *)(sub_144dbcd60(0) + 40);
    if (a1 != 0) {
        if (v4 != NULL) {
            v5 = (struct s_144dbbf50_65 *)v4->f0x8_64;
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v4->f0x16_16;
                *(uint32_u *)local_38 = v4->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v5, local_38, 257);
            }
        }
        v6 = *(ptr_u *)(sub_144dbcd60(1) + 40);
        if (v6 != NULL) {
            v7 = (struct s_144dbbf50_68 *)v6->f0x8_64;
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v6->f0x16_16;
                *(uint32_u *)local_38 = v6->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v7, local_38, 257);
            }
        }
        v8 = *(ptr_u *)(sub_144dbcd60(2) + 40);
        if (v8 != NULL) {
            v9 = (struct s_144dbbf50_71 *)v8->f0x8_64;
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v8->f0x16_16;
                *(uint32_u *)local_38 = v8->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v9, local_38, 257);
            }
        }
        v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d020 + 8) + 40);
        if (v10 != NULL) {
            v11 = (struct s_144dbbf50_75 *)v10->f0x8_64;
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v10->f0x16_16;
                *(uint32_u *)local_38 = v10->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v11, local_38, 257);
            }
        }
        v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d0b0 + 8) + 40);
        if (v12 != NULL) {
            v13 = (struct s_144dbbf50_79 *)v12->f0x8_64;
            if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v12->f0x16_16;
                *(uint32_u *)local_38 = v12->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v13, local_38, 257);
            }
        }
        v14 = *(ptr_u *)(*(uint64_u *)&g_147b99660 + 8);
        v15 = *(ptr_u *)(*(uint64_u *)&g_147b99560 + 8);
        if (v14 != NULL) {
            if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v14, local_38, 257);
            }
        }
        if (v15 != NULL) {
            if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v15, local_38, 257);
            }
        }
        v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d030 + 8) + 40);
        if (v16 != NULL) {
            v17 = (struct s_144dbbf50_82 *)v16->f0x8_64;
            if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v16->f0x16_16;
                *(uint32_u *)local_38 = v16->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v17, local_38, 257);
            }
        }
        v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d0c0 + 8) + 40);
        if (v18 != NULL) {
            v19 = (struct s_144dbbf50_82 *)v18->f0x8_64;
            if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v18->f0x16_16;
                *(uint32_u *)local_38 = v18->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v19, local_38, 257);
            }
        }
        v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d150 + 8) + 40);
        if (v20 != NULL) {
            v21 = (struct s_144dbbf50_82 *)v20->f0x8_64;
            if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v20->f0x16_16;
                *(uint32_u *)local_38 = v20->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v21, local_38, 257);
            }
        }
        v22 = (struct s_144dbbf50_93 *)sub_14000a040(&g_14a6fc7e0, 0, 1);
        if (v22 != NULL) {
            if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v22, local_38, 257);
            }
        }
        v23 = (struct s_144dbbf50_94 *)sub_144dbcdb0();
        if (v23 != NULL) {
            if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v23, local_38, 259);
            }
        }
        v24 = *(ptr_u *)&g_14a9228d0;
        v25 = *(ptr_u *)(v24 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v24 + 8);
        if (v25 != NULL) {
            if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v25, local_38, 257);
            }
        }
        v26 = *(ptr_u *)&g_14a9228e0;
        v27 = *(ptr_u *)(v26 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v26 + 8);
        if (v27 != NULL) {
            if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v3, 0, v27, local_38, 257);
            }
        }
        v28 = *(ptr_u *)&g_147b9a2e0;
        v29 = *(ptr_u *)((void *)v28 + ((uint64_t)(uint32_t)sub_144e6cf90(v28) << 3));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v29 != NULL) {
            if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v30 = *(ptr_u *)v2;
                v30->f0x121a4_8 = 1;
                *(uint32_u *)local_38 = 0xffffffff;
                *(uint16_u *)&local_38[4] = 0xffff;
                sub_144dbce00(v30, 0, v29, local_38, 263);
            }
        }
    } else {
        if (v1 != 0) {
            v31 = (uint32_t)v1 >> 2;
            v32 = (uint64_t)v3 + (v31 << 3) + 64;
            if (*(uint64_u *)v32 != (uint64_t)v4) {
                *(ptr_u *)v32 = v4;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
                sub_144d9dcb0(v3, v1, 0);
                *(uint16_u *)((void *)v3 + (v31 << 1) + 0x6200) = 0;
            }
        }
        v33 = *(uint16_u *)&g_147b9a27e;
        v34 = (struct s_144dbbf50_38 *)sub_144dbcd60(1);
        if (v33 != 0) {
            v35 = v34->f0x28_64;
            v36 = (uint32_t)v33 >> 2;
            v37 = (uint64_t)v3 + (v36 << 3) + 64;
            if (*(uint64_u *)v37 != v35) {
                *(uint64_u *)v37 = v35;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                sub_144d9dcb0(v3, v33, 0);
                *(uint16_u *)((void *)v3 + (v36 << 1) + 0x6200) = 0;
            }
        }
        v38 = *(uint16_u *)&g_147b9a280;
        v39 = (struct s_144dbbf50_39 *)sub_144dbcd60(2);
        if (v38 != 0) {
            v40 = v39->f0x28_64;
            v41 = (uint32_t)v38 >> 2;
            v42 = (uint64_t)v3 + (v41 << 3) + 64;
            if (*(uint64_u *)v42 != v40) {
                *(uint64_u *)v42 = v40;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                sub_144d9dcb0(v3, v38, 0);
                *(uint16_u *)((void *)v3 + (v41 << 1) + 0x6200) = 0;
            }
        }
        v43 = *(uint16_u *)&g_147b9a28c;
        if (v43 != 0) {
            v44 = (uint32_t)v43 >> 2;
            v45 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d020 + 8) + 40);
            v46 = (uint64_t)v3 + (v44 << 3) + 64;
            if (*(uint64_u *)v46 != v45) {
                *(uint64_u *)v46 = v45;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v43 & 3));
                sub_144d9dcb0(v3, v43, 0);
                *(uint16_u *)((void *)v3 + (v44 << 1) + 0x6200) = 0;
            }
        }
        v47 = *(uint16_u *)&g_147b9a28e;
        if (v47 != 0) {
            v48 = (uint32_t)v47 >> 2;
            v49 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d0b0 + 8) + 40);
            v50 = (uint64_t)v3 + (v48 << 3) + 64;
            if (*(uint64_u *)v50 != v49) {
                *(uint64_u *)v50 = v49;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
                sub_144d9dcb0(v3, v47, 0);
                *(uint16_u *)((void *)v3 + (v48 << 1) + 0x6200) = 0;
            }
        }
        if ((uint8_t)sub_144dbcd50() == 0) {
            v51 = 0;
        } else {
            v51 = *(uint32_u *)&g_14a91d728;
        }
        v52 = sub_144dbcd50();
        v53 = *(ptr_u *)((uint8_t)v52 == 0 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_147b99660 + 8);
        v54 = sub_144dbcd50();
        v55 = *(uint16_u *)&g_147b9a284;
        v56 = *(ptr_u *)((uint8_t)v54 == 0 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_147b99560 + 8);
        if (v55 != 0) {
            v57 = v53->f0x28_64;
            v58 = (uint32_t)v55 >> 2;
            v59 = (uint64_t)v3 + (v58 << 3) + 64;
            if (*(uint64_u *)v59 != v57) {
                *(uint64_u *)v59 = v57;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v55 & 3));
                sub_144d9dcb0(v3, v55, 0);
                *(uint16_u *)((void *)v3 + (v58 << 1) + 0x6200) = 0;
            }
        }
        v60 = *(uint16_u *)&g_147b9a286;
        if (v60 != 0) {
            v61 = v56->f0x28_64;
            v62 = (uint32_t)v60 >> 2;
            v63 = (uint64_t)v3 + (v62 << 3) + 64;
            if (*(uint64_u *)v63 != v61) {
                *(uint64_u *)v63 = v61;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v60 & 3));
                sub_144d9dcb0(v3, v60, 0);
                *(uint16_u *)((void *)v3 + (v62 << 1) + 0x6200) = 0;
            }
        }
        v64 = sub_1400095a0(1);
        v65 = *(uint16_u *)&g_147b9a288;
        if (v65 != 0) {
            v66 = (uint32_t)v65 >> 2;
            v67 = (uint64_t)v3 + (v66 << 3) + 64;
            if (*(uint64_u *)v67 != v64) {
                *(uint64_u *)v67 = v64;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
                sub_144d9dcb0(v3, v65, 0);
                *(uint16_u *)((void *)v3 + (v66 << 1) + 0x6200) = 0;
            }
        }
        v68 = (struct s_144dbbf50_46 *)sub_14000a040(&g_14a6fc7e0, 0, 1);
        v69 = *(ptr_u *)&g_14a958670;
        v70 = *(uint16_u *)&g_147b9a28a;
        v71 = (v51 & 4) == 0;
        if (v70 != 0) {
            v72 = *(uint64_u *)((v71 ? (uint64_t)v69 : (uint64_t)v68) + 40);
            v73 = (uint32_t)v70 >> 2;
            v74 = (uint64_t)v3 + (v73 << 3) + 64;
            if (*(uint64_u *)v74 != v72) {
                *(uint64_u *)v74 = v72;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
                sub_144d9dcb0(v3, v70, 0);
                *(uint16_u *)((void *)v3 + (v73 << 1) + 0x6200) = 0;
                v69 = *(ptr_u *)&g_14a958670;
            }
        }
        v75 = (struct s_144dbbf50_46 *)sub_140009590();
        v76 = *(uint16_u *)&g_147b9a29a;
        if (v76 != 0) {
            v77 = *(uint64_u *)((v71 ? (uint64_t)v69 : (uint64_t)v75) + 40);
            v78 = (uint32_t)v76 >> 2;
            v79 = (uint64_t)v3 + (v78 << 3) + 64;
            if (*(uint64_u *)v79 != v77) {
                *(uint64_u *)v79 = v77;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v76 & 3));
                sub_144d9dcb0(v3, v76, 0);
                *(uint16_u *)((void *)v3 + (v78 << 1) + 0x6200) = 0;
            }
        }
        v80 = (struct s_144dbbf50_47 *)sub_144dbcdb0();
        v81 = *(uint16_u *)&g_147b9a2d0;
        if (v81 != 0) {
            v82 = v80->f0x28_64;
            v83 = (uint32_t)v81 >> 2;
            v84 = (uint64_t)v3 + (v83 << 3) + 64;
            if (*(uint64_u *)v84 != v82) {
                *(uint64_u *)v84 = v82;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v81 & 3));
                sub_144d9dcb0(v3, v81, 0);
                *(uint16_u *)((void *)v3 + (v83 << 1) + 0x6200) = 0;
            }
        }
        v85 = *(uint16_u *)&g_147b9a282;
        if (v85 != 0) {
            v86 = (uint32_t)v85 >> 2;
            v87 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d418 + 8) + 40);
            v88 = (uint64_t)v3 + (v86 << 3) + 64;
            if (*(uint64_u *)v88 != v87) {
                *(uint64_u *)v88 = v87;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v85 & 3));
                sub_144d9dcb0(v3, v85, 0);
                *(uint16_u *)((void *)v3 + (v86 << 1) + 0x6200) = 0;
            }
        }
        v89 = (struct s_144dbbf50_50 *)sub_144dbcda0();
        v90 = *(uint16_u *)&g_147b9a29c;
        if (v90 != 0) {
            v91 = v89->f0x28_64;
            v92 = (uint32_t)v90 >> 2;
            v93 = (uint64_t)v3 + (v92 << 3) + 64;
            if (*(uint64_u *)v93 != v91) {
                *(uint64_u *)v93 = v91;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v90 & 3));
                sub_144d9dcb0(v3, v90, 0);
                *(uint16_u *)((void *)v3 + (v92 << 1) + 0x6200) = 0;
            }
        }
        v94 = (struct s_144dbbf50_51 *)sub_144dbcd80(0);
        v95 = *(uint16_u *)&g_147b9a290;
        if (v95 != 0) {
            v96 = v94->f0x28_64;
            v97 = (uint32_t)v95 >> 2;
            v98 = (uint64_t)v3 + (v97 << 3) + 64;
            if (*(uint64_u *)v98 != v96) {
                *(uint64_u *)v98 = v96;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v95 & 3));
                sub_144d9dcb0(v3, v95, 0);
                *(uint16_u *)((void *)v3 + (v97 << 1) + 0x6200) = 0;
            }
        }
        v99 = (struct s_144dbbf50_52 *)sub_144dbcd80(1);
        v100 = *(uint16_u *)&g_147b9a292;
        if (v100 != 0) {
            v101 = v99->f0x28_64;
            v102 = (uint32_t)v100 >> 2;
            v103 = (uint64_t)v3 + (v102 << 3) + 64;
            if (*(uint64_u *)v103 != v101) {
                *(uint64_u *)v103 = v101;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v100 & 3));
                sub_144d9dcb0(v3, v100, 0);
                *(uint16_u *)((void *)v3 + (v102 << 1) + 0x6200) = 0;
            }
        }
        v104 = (struct s_144dbbf50_53 *)sub_144dbcd80(2);
        v105 = *(uint16_u *)&g_147b9a294;
        if (v105 != 0) {
            v106 = v104->f0x28_64;
            v107 = (uint32_t)v105 >> 2;
            v108 = (uint64_t)v3 + (v107 << 3) + 64;
            if (*(uint64_u *)v108 != v106) {
                *(uint64_u *)v108 = v106;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v105 & 3));
                sub_144d9dcb0(v3, v105, 0);
                *(uint16_u *)((void *)v3 + (v107 << 1) + 0x6200) = 0;
            }
        }
        if ((v51 & 2) != 0) {
            v109 = (struct s_144dbbf50_54 *)sub_144dbcde0(1);
        } else {
            v109 = *(ptr_u *)&g_14a958670;
        }
        v110 = *(uint16_u *)&g_147b9a296;
        if (v110 != 0) {
            v111 = v109->f0x28_64;
            v112 = (uint32_t)v110 >> 2;
            v113 = (uint64_t)v3 + (v112 << 3) + 64;
            if (*(uint64_u *)v113 != v111) {
                *(uint64_u *)v113 = v111;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v110 & 3));
                sub_144d9dcb0(v3, v110, 0);
                *(uint16_u *)((void *)v3 + (v112 << 1) + 0x6200) = 0;
            }
        }
        if ((v51 & 1) != 0) {
            v114 = (struct s_144dbbf50_55 *)sub_144dbcde0(0);
        } else {
            v114 = *(ptr_u *)&g_14a958670;
        }
        v115 = *(uint16_u *)&g_147b9a298;
        if (v115 != 0) {
            v116 = v114->f0x28_64;
            v117 = (uint32_t)v115 >> 2;
            v118 = (uint64_t)v3 + (v117 << 3) + 64;
            if (*(uint64_u *)v118 != v116) {
                *(uint64_u *)v118 = v116;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v115 & 3));
                sub_144d9dcb0(v3, v115, 0);
                *(uint16_u *)((void *)v3 + (v117 << 1) + 0x6200) = 0;
            }
        }
        v119 = *(uint16_u *)&g_147b9a2a2;
        if (v119 != 0) {
            v120 = (uint32_t)v119 >> 2;
            v121 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d030 + 8) + 40);
            v122 = (uint64_t)v3 + (v120 << 3) + 64;
            if (*(uint64_u *)v122 != v121) {
                *(uint64_u *)v122 = v121;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v119 & 3));
                sub_144d9dcb0(v3, v119, 0);
                *(uint16_u *)((void *)v3 + (v120 << 1) + 0x6200) = 0;
            }
        }
        v123 = *(uint16_u *)&g_147b9a2a4;
        if (v123 != 0) {
            v124 = (uint32_t)v123 >> 2;
            v125 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d0c0 + 8) + 40);
            v126 = (uint64_t)v3 + (v124 << 3) + 64;
            if (*(uint64_u *)v126 != v125) {
                *(uint64_u *)v126 = v125;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v123 & 3));
                sub_144d9dcb0(v3, v123, 0);
                *(uint16_u *)((void *)v3 + (v124 << 1) + 0x6200) = 0;
            }
        }
        v127 = *(uint16_u *)&g_147b9a2a6;
        if (v127 != 0) {
            v128 = (uint32_t)v127 >> 2;
            v129 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a91d150 + 8) + 40);
            v130 = (uint64_t)v3 + (v128 << 3) + 64;
            if (*(uint64_u *)v130 != v129) {
                *(uint64_u *)v130 = v129;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v127 & 3));
                sub_144d9dcb0(v3, v127, 0);
                *(uint16_u *)((void *)v3 + (v128 << 1) + 0x6200) = 0;
            }
        }
        v131 = *(ptr_u *)&g_14a9228d0;
        v132 = *(uint16_u *)&g_147b9a29e;
        if (v132 != 0) {
            v133 = (uint32_t)v132 >> 2;
            v134 = *(uint64_u *)(*(uint64_u *)(v131 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v131 + 8) + 40);
            v135 = (uint64_t)v3 + (v133 << 3) + 64;
            if (*(uint64_u *)v135 != v134) {
                *(uint64_u *)v135 = v134;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v132 & 3));
                sub_144d9dcb0(v3, v132, 0);
                *(uint16_u *)((void *)v3 + (v133 << 1) + 0x6200) = 0;
            }
        }
        v136 = *(ptr_u *)&g_14a9228e0;
        v137 = *(uint16_u *)&g_147b9a2a0;
        if (v137 != 0) {
            v138 = (uint32_t)v137 >> 2;
            v139 = *(uint64_u *)(*(uint64_u *)(v136 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v136 + 8) + 40);
            v140 = (uint64_t)v3 + (v138 << 3) + 64;
            if (*(uint64_u *)v140 != v139) {
                *(uint64_u *)v140 = v139;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v137 & 3));
                sub_144d9dcb0(v3, v137, 0);
                *(uint16_u *)((void *)v3 + (v138 << 1) + 0x6200) = 0;
            }
        }
        v141 = *(ptr_u *)&g_147b9a2e0;
        v142 = *(uint64_u *)((void *)v141 + ((uint64_t)(uint32_t)sub_144e6cf90(v141) << 3));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v143 = *(uint16_u *)&g_147b9a2d4;
        if (v143 != 0) {
            v144 = *(ptr_u *)v2;
            v145 = (uint32_t)v143 >> 2;
            v146 = (uint64_t)v144 + (v145 << 3) + 0x5540;
            if (*(uint64_u *)v146 != v142) {
                *(uint64_u *)v146 = v142;
                v144->f0x20_64 = v144->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v143 & 3));
                sub_144da8e20(v144, v143, 0);
                *(uint16_u *)((void *)v144 + (v145 << 1) + 0x70c0) = 0;
            }
        }
    }
    return;
}

int8_t sub_144dbcd50(void)
{
    return *(uint8_t *)&g_1476aaab6 & *(uint8_t *)&g_1476aaab4;
}

void *sub_144dbcd60(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(g_1476b4390 + ((uint64_t)a1 << 3)) + 8);
}

void *sub_144dbcd80(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(g_1476b4400 + ((uint64_t)a1 << 3)) + 8);
}

void *sub_144dbcda0(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_1476b4448 + 8);
}

void *sub_144dbcdb0(void)
{
    return *(ptr_u *)(*(uint8_t *)&g_1476b4592 != 0 ? *(uint64_u *)&g_1476b4508 + 8 : (uint64_t)&g_14a958670);
}

void *sub_144dbcde0(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(g_1476b4470 + ((uint64_t)a1 << 3)) + 8);
}
