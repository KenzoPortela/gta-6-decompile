#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142589bd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005570.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140c52380.h"
#include "unsorted/141b9ec40.h"
#include "unsorted/141da50c0.h"
#include "unsorted/141da51a0.h"
#include "unsorted/141e0a110.h"
#include "unsorted/141e218e0.h"
#include "unsorted/141e780c0.h"
#include "unsorted/141ecc5c0.h"
#include "unsorted/141f8a940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/1455ae6e0.h"
#include "unsorted/1459bc3a0.h"
#include "unsorted/145b90fa0.h"

void sub_142589bd0(void *a1)
{
    void *v1, *v3, *v5, *v6, *v12, *v16, *v18, *v19, *v48, *v50, *v83, *v85, *v86, *v92, *v94, *v112,
        *v123, *v128, *v129, *v130, *v131;
    uint16_t v2, v9, v21, v33, v34, v47, v82;
    uint64_t v4, v7, v10, v11, v15, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35,
        v36, v37, v38, v39, v40, v41, v42, v44, v46, v49, v51, v53, v55, v57, v59, v60, v62, v64, v66,
        v68, v70, v72, v74, v76, v78, v80, v84, v87, v89, v95, v97, v100, v101, v102, v103, v104, v105,
        v106, v107, v111, v116, v124, v125, v127, v132, v133, v134;
    int32_t v8, v13, v14;
    uint32_t v43, v45, v52, v54, v56, v58, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v88,
        v90, v91, v93, v96, v98, v99, v108, v109, v110, v122, v126;
    uint128_t v113, v115, v119, v121;
    v256_t v114, v117, v118, v120;
    uint8_t local_4c8[32];
    uint8_t local_4a8[1084];
    uint8_t local_68[16];

    v1 = (void *)sub_144fb5bf0(a1, 0xffffffff);
    v2 = *(uint16_u *)&g_14764a748;
    if (v2 == 0) {
        sub_144fb0750(v1); return;
    }
    v3 = *(ptr_u *)&g_14764a740;
    v4 = (uint32_t)v2 << 3;
    if (v1 == NULL) {
        v5 = v3;
        while (*(uint64_u *)v5 != 0) {
            if (v4 == 8) {
                sub_144fb0750(v1); return;
            }
            v5 = v5 + 8;
            v4 = v4 - 8;
        }
    } else {
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)v5;
            if (v6 == v1) break;
            if (v6 != NULL) {
                if ((uint32_t)strcmp(v6, v1) == 0) break;
            }
            if (v4 == 8) {
                sub_144fb0750(v1); return;
            }
            v5 = v5 + 8;
            v4 = v4 - 8;
        }
    }
    v7 = (uint64_t)v5 - (uint64_t)v3;
    sub_144fb0750(v1);
    if ((uint32_t)(~v7 >> 3) == 0) {
        return;
    }
    v8 = (uint32_t)*(uint16_u *)&g_14764a748 - 1;
    if (v8 <= (uint16_t)(v7 >> 3)) {
        v9 = v8;
    } else {
        v10 = (uint16_t)(v7 >> 3);
        v11 = v10 << 3;
        do {
            v12 = (void *)(*(uint64_u *)&g_14764a740 + v11);
            sub_140c1b970(v12, *(uint64_u *)(v12 + 8));
            v13 = (uint32_t)v10 + 1;
            v14 = (uint32_t)*(uint16_u *)&g_14764a748 - 1;
            v11 = v11 + 8;
            v10 = (uint32_t)v13;
        } while (v14 > v13);
        v9 = v14;
    }
    *(uint16_u *)&g_14764a748 = v9;
    if (v9 != 0) {
        v15 = (uint32_t)v9 << 3;
        v16 = (void *)sub_144d9c140(8, v15);
        v17 = 0;
        do {
            v18 = v16 + v17;
            if (v18 != NULL) {
                *(uint64_u *)v18 = 0;
            }
            v17 = v17 + 8;
        } while (v15 != v17);
        v19 = *(ptr_u *)&g_14764a740;
        v20 = 0;
        do {
            sub_140c1b970(v16 + v20, *(uint64_u *)(v19 + v20));
            v20 = v20 + 8;
        } while ((uint64_t)v9 << 3 != v20);
    } else {
        v16 = NULL;
    }
    sub_1459bc3a0(&g_14764a740);
    memset(local_4a8, 0, 1088);
    v21 = *(uint16_u *)&g_14a9e8c0a;
    *(uint8_t *)&local_4a8[640] = 1;
    *(uint8_t *)&local_4a8[664] = 1;
    *(uint8_t *)&local_4a8[688] = 1;
    *(uint8_t *)&local_4a8[712] = 1;
    *(uint8_t *)&local_4a8[736] = 1;
    *(uint128_u *)&local_4a8[760] = 0;
    *(uint8_t *)&local_4a8[776] = 1;
    *(uint8_t *)&local_4a8[800] = 1;
    *(uint8_t *)&local_4a8[824] = 1;
    *(uint8_t *)&local_4a8[848] = 1;
    *(uint8_t *)&local_4a8[872] = 1;
    *(uint8_t *)&local_4a8[896] = 1;
    *(uint8_t *)&local_4a8[920] = 1;
    *(uint8_t *)&local_4a8[944] = 1;
    *(uint8_t *)&local_4a8[968] = 1;
    *(uint8_t *)&local_4a8[992] = 1;
    *(uint8_t *)&local_4a8[1016] = 1;
    *(uint8_t *)&local_4a8[1040] = 1;
    *(uint8_t *)&local_4a8[1064] = 1;
    *(uint128_u *)local_68 = 0;
    if (v21 != 0) {
        v22 = *(uint64_u *)g_14a9e8c00;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    *(uint64_u *)g_14a9e8c00 = 0;
    *(uint32_u *)&g_14a9e8c08 = 0;
    *(uint64_u *)local_4a8 = 0;
    *(uint32_u *)&local_4a8[8] = 0;
    if (*(uint16_u *)&g_14a9e8c1a != 0) {
        v23 = *(uint64_u *)&g_14a9e8c10;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    *(uint64_u *)&g_14a9e8c10 = 0;
    *(uint32_u *)&g_14a9e8c18 = 0;
    *(uint64_u *)&local_4a8[16] = 0;
    *(uint32_u *)&local_4a8[24] = 0;
    if (*(uint16_u *)&g_14a9e8c2a != 0) {
        v24 = *(uint64_u *)&g_14a9e8c20;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    *(uint64_u *)&g_14a9e8c20 = 0;
    *(uint32_u *)&g_14a9e8c28 = 0;
    *(uint64_u *)&local_4a8[32] = 0;
    *(uint32_u *)&local_4a8[40] = 0;
    if (*(uint16_u *)&g_14a9e8c3a != 0) {
        v25 = *(uint64_u *)&g_14a9e8c30;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    *(uint64_u *)&g_14a9e8c30 = 0;
    *(uint32_u *)&g_14a9e8c38 = 0;
    *(uint64_u *)&local_4a8[48] = 0;
    *(uint32_u *)&local_4a8[56] = 0;
    if (*(uint16_u *)&g_14a9e8c4a != 0) {
        v26 = *(uint64_u *)&g_14a9e8c40;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    *(uint64_u *)&g_14a9e8c40 = 0;
    *(uint32_u *)&g_14a9e8c48 = 0;
    *(uint64_u *)&local_4a8[64] = 0;
    *(uint32_u *)&local_4a8[72] = 0;
    if (*(uint16_u *)&g_14a9e8c5a != 0) {
        v27 = *(uint64_u *)&g_14a9e8c50;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    *(uint64_u *)&g_14a9e8c50 = 0;
    *(uint32_u *)&g_14a9e8c58 = 0;
    *(uint64_u *)&local_4a8[80] = 0;
    *(uint32_u *)&local_4a8[88] = 0;
    if (*(uint16_u *)&g_14a9e8c6a != 0) {
        v28 = *(uint64_u *)&g_14a9e8c60;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    *(uint64_u *)&g_14a9e8c60 = 0;
    *(uint32_u *)&g_14a9e8c68 = 0;
    *(uint64_u *)&local_4a8[96] = 0;
    *(uint32_u *)&local_4a8[104] = 0;
    if (*(uint16_u *)&g_14a9e8c7a != 0) {
        v29 = *(uint64_u *)&g_14a9e8c70;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    *(uint64_u *)&g_14a9e8c70 = 0;
    *(uint32_u *)&g_14a9e8c78 = 0;
    *(uint64_u *)&local_4a8[112] = 0;
    *(uint32_u *)&local_4a8[120] = 0;
    if (*(uint16_u *)&g_14a9e8c8a != 0) {
        v30 = *(uint64_u *)&g_14a9e8c80;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    *(uint64_u *)&g_14a9e8c80 = 0;
    *(uint32_u *)&g_14a9e8c88 = 0;
    *(uint64_u *)&local_4a8[128] = 0;
    *(uint32_u *)&local_4a8[136] = 0;
    if (*(uint16_u *)&g_14a9e8c9a != 0) {
        v31 = *(uint64_u *)&g_14a9e8c90;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    *(uint64_u *)&g_14a9e8c90 = 0;
    *(uint32_u *)&g_14a9e8c98 = 0;
    *(uint64_u *)&local_4a8[144] = 0;
    *(uint32_u *)&local_4a8[152] = 0;
    if (*(uint16_u *)&g_14a9e8caa != 0) {
        v32 = *(uint64_u *)&g_14a9e8ca0;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    *(uint64_u *)&g_14a9e8ca0 = 0;
    *(uint32_u *)&g_14a9e8ca8 = 0;
    *(uint64_u *)&local_4a8[160] = 0;
    *(uint32_u *)&local_4a8[168] = 0;
    v33 = *(uint16_u *)&g_14a9e8cba;
    if (v33 != 0) {
        sub_141da51a0(*(uint64_u *)&g_14a9e8cb0, v33);
    }
    *(uint64_u *)&g_14a9e8cb0 = 0;
    *(uint32_u *)&g_14a9e8cb8 = 0;
    *(uint64_u *)&local_4a8[176] = 0;
    *(uint32_u *)&local_4a8[184] = 0;
    v34 = *(uint16_u *)&g_14a9e8cca;
    if (v34 != 0) {
        sub_141da50c0(*(uint64_u *)&g_14a9e8cc0, v34);
    }
    *(uint64_u *)&g_14a9e8cc0 = 0;
    *(uint32_u *)&g_14a9e8cc8 = 0;
    *(uint64_u *)&local_4a8[192] = 0;
    *(uint32_u *)&local_4a8[200] = 0;
    if (*(uint16_u *)&g_14a9e8cda != 0) {
        v35 = *(uint64_u *)&g_14a9e8cd0;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    *(uint64_u *)&g_14a9e8cd0 = 0;
    *(uint32_u *)&g_14a9e8cd8 = 0;
    *(uint64_u *)&local_4a8[208] = 0;
    *(uint32_u *)&local_4a8[216] = 0;
    if (*(uint16_u *)&g_14a9e8cea != 0) {
        v36 = *(uint64_u *)&g_14a9e8ce0;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    *(uint64_u *)&g_14a9e8ce0 = 0;
    *(uint32_u *)&g_14a9e8ce8 = 0;
    *(uint64_u *)&local_4a8[224] = 0;
    *(uint32_u *)&local_4a8[232] = 0;
    v37 = 250;
    do {
        if (*(uint16_u *)(g_14a9e8c00 + v37) == 0) goto continue_b69;
        v38 = *(uint64_u *)(g_14a9e8bf6 + v37);
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    continue_b69:
        v39 = (uint64_t)local_4c8 + v37;
        v40 = v39 + 22;
        v41 = *(uint64_u *)v40;
        v42 = v39 + 30;
        v43 = *(uint32_u *)v42;
        *(uint64_u *)v40 = 0;
        *(uint32_u *)v42 = 0;
        *(uint64_u *)(g_14a9e8bf6 + v37) = v41;
        *(uint32_u *)(g_14a9e8bfe + v37) = v43;
        v37 = v37 + 16;
    } while (v37 != 634);
    if (*(uint16_u *)&g_14a9e8e7a != 0) {
        v44 = *(uint64_u *)&g_14a9e8e70;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    v45 = *(uint32_u *)&local_4a8[632];
    *(uint64_u *)&g_14a9e8e70 = 0;
    *(uint64_u *)&local_4a8[624] = 0;
    *(uint32_u *)&local_4a8[632] = 0;
    *(uint32_u *)&g_14a9e8e78 = v45;
    *(uint8_t *)&g_14a9e8e80 = 1;
    if (*(uint16_u *)&g_14a9e8e92 != 0) {
        v46 = *(uint64_u *)&g_14a9e8e88;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    *(uint64_u *)&g_14a9e8e88 = 0;
    *(uint32_u *)&g_14a9e8e90 = 0;
    *(uint64_u *)&local_4a8[648] = 0;
    *(uint32_u *)&local_4a8[656] = 0;
    *(uint8_t *)&g_14a9e8e98 = 1;
    *(uint8_t *)&local_4a8[640] = 1;
    v47 = *(uint16_u *)&g_14a9e8eaa;
    if (v47 != 0) {
        v48 = *(ptr_u *)&g_14a9e8ea0;
        v49 = 0;
        do {
            v50 = v48 + v49;
            if (*(uint16_u *)(v50 + 18) == 0) goto continue_b81;
            v51 = *(uint64_u *)(v50 + 8);
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
        continue_b81:
            v49 = v49 + 24;
        } while ((uint64_t)((uint32_t)v47 << 3) * 3 != v49);
        if (v48 != NULL) {
            sub_144d9c130(v48);
        }
    }
    v52 = *(uint32_u *)&local_4a8[680];
    *(uint64_u *)&g_14a9e8ea0 = 0;
    *(uint64_u *)&local_4a8[672] = 0;
    *(uint32_u *)&local_4a8[680] = 0;
    *(uint8_t *)&local_4a8[664] = 1;
    *(uint32_u *)&g_14a9e8ea8 = v52;
    *(uint8_t *)&g_14a9e8eb0 = 1;
    if (*(uint16_u *)&g_14a9e8ec2 != 0) {
        v53 = *(uint64_u *)&g_14a9e8eb8;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    v54 = *(uint32_u *)&local_4a8[704];
    *(uint64_u *)&g_14a9e8eb8 = 0;
    *(uint64_u *)&local_4a8[696] = 0;
    *(uint32_u *)&local_4a8[704] = 0;
    *(uint8_t *)&local_4a8[688] = 1;
    *(uint32_u *)&g_14a9e8ec0 = v54;
    *(uint8_t *)&g_14a9e8ec8 = 1;
    if (*(uint16_u *)&g_14a9e8eda != 0) {
        v55 = *(uint64_u *)&g_14a9e8ed0;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
    }
    v56 = *(uint32_u *)&local_4a8[728];
    *(uint64_u *)&g_14a9e8ed0 = 0;
    *(uint64_u *)&local_4a8[720] = 0;
    *(uint32_u *)&local_4a8[728] = 0;
    *(uint8_t *)&local_4a8[712] = 1;
    *(uint32_u *)&g_14a9e8ed8 = v56;
    *(uint8_t *)&g_14a9e8ee0 = 1;
    if (*(uint16_u *)&g_14a9e8ef2 != 0) {
        v57 = *(uint64_u *)&g_14a9e8ee8;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    v58 = *(uint32_u *)&local_4a8[752];
    *(uint64_u *)&g_14a9e8ee8 = 0;
    *(uint64_u *)&local_4a8[744] = 0;
    *(uint32_u *)&local_4a8[752] = 0;
    *(uint8_t *)&local_4a8[736] = 1;
    *(uint32_u *)&g_14a9e8ef0 = v58;
    sub_140005570(&g_14a9e8ef8);
    *(uint64_u *)&g_14a9e8ef8 = 0;
    *(uint32_u *)&local_4a8[764] = 0;
    v59 = *(uint64_u *)&g_14a9e8f00;
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    *(uint64_u *)&g_14a9e8f00 = 0;
    *(uint8_t *)&g_14a9e8f08 = 1;
    *(uint64_u *)&local_4a8[768] = 0;
    *(uint32_u *)&local_4a8[760] = 0;
    if (*(uint16_u *)&g_14a9e8f1a != 0) {
        v60 = *(uint64_u *)&g_14a9e8f10;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    v61 = *(uint32_u *)&local_4a8[792];
    *(uint64_u *)&g_14a9e8f10 = 0;
    *(uint64_u *)&local_4a8[784] = 0;
    *(uint32_u *)&local_4a8[792] = 0;
    *(uint8_t *)&local_4a8[776] = 1;
    *(uint32_u *)&g_14a9e8f18 = v61;
    *(uint8_t *)&g_14a9e8f20 = 1;
    if (*(uint16_u *)&g_14a9e8f32 != 0) {
        v62 = *(uint64_u *)&g_14a9e8f28;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    v63 = *(uint32_u *)&local_4a8[816];
    *(uint64_u *)&g_14a9e8f28 = 0;
    *(uint64_u *)&local_4a8[808] = 0;
    *(uint32_u *)&local_4a8[816] = 0;
    *(uint8_t *)&local_4a8[800] = 1;
    *(uint32_u *)&g_14a9e8f30 = v63;
    *(uint8_t *)&g_14a9e8f38 = 1;
    if (*(uint16_u *)&g_14a9e8f4a != 0) {
        v64 = *(uint64_u *)&g_14a9e8f40;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    }
    v65 = *(uint32_u *)&local_4a8[840];
    *(uint64_u *)&g_14a9e8f40 = 0;
    *(uint64_u *)&local_4a8[832] = 0;
    *(uint32_u *)&local_4a8[840] = 0;
    *(uint8_t *)&local_4a8[824] = 1;
    *(uint32_u *)&g_14a9e8f48 = v65;
    *(uint8_t *)&g_14a9e8f50 = 1;
    if (*(uint16_u *)&g_14a9e8f62 != 0) {
        v66 = *(uint64_u *)&g_14a9e8f58;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
    }
    v67 = *(uint32_u *)&local_4a8[864];
    *(uint64_u *)&g_14a9e8f58 = 0;
    *(uint64_u *)&local_4a8[856] = 0;
    *(uint32_u *)&local_4a8[864] = 0;
    *(uint8_t *)&local_4a8[848] = 1;
    *(uint32_u *)&g_14a9e8f60 = v67;
    *(uint8_t *)&g_14a9e8f68 = 1;
    if (*(uint16_u *)&g_14a9e8f7a != 0) {
        v68 = *(uint64_u *)&g_14a9e8f70;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
    }
    v69 = *(uint32_u *)&local_4a8[888];
    *(uint64_u *)&g_14a9e8f70 = 0;
    *(uint64_u *)&local_4a8[880] = 0;
    *(uint32_u *)&local_4a8[888] = 0;
    *(uint8_t *)&local_4a8[872] = 1;
    *(uint32_u *)&g_14a9e8f78 = v69;
    *(uint8_t *)&g_14a9e8f80 = 1;
    if (*(uint16_u *)&g_14a9e8f92 != 0) {
        v70 = *(uint64_u *)&g_14a9e8f88;
        if (v70 != 0) {
            sub_144d9c130(v70);
        }
    }
    v71 = *(uint32_u *)&local_4a8[912];
    *(uint64_u *)&g_14a9e8f88 = 0;
    *(uint64_u *)&local_4a8[904] = 0;
    *(uint32_u *)&local_4a8[912] = 0;
    *(uint8_t *)&local_4a8[896] = 1;
    *(uint32_u *)&g_14a9e8f90 = v71;
    *(uint8_t *)&g_14a9e8f98 = 1;
    if (*(uint16_u *)&g_14a9e8faa != 0) {
        v72 = *(uint64_u *)&g_14a9e8fa0;
        if (v72 != 0) {
            sub_144d9c130(v72);
        }
    }
    v73 = *(uint32_u *)&local_4a8[936];
    *(uint64_u *)&g_14a9e8fa0 = 0;
    *(uint64_u *)&local_4a8[928] = 0;
    *(uint32_u *)&local_4a8[936] = 0;
    *(uint8_t *)&local_4a8[920] = 1;
    *(uint32_u *)&g_14a9e8fa8 = v73;
    *(uint8_t *)&g_14a9e8fb0 = 1;
    if (*(uint16_u *)&g_14a9e8fc2 != 0) {
        v74 = *(uint64_u *)&g_14a9e8fb8;
        if (v74 != 0) {
            sub_144d9c130(v74);
        }
    }
    v75 = *(uint32_u *)&local_4a8[960];
    *(uint64_u *)&g_14a9e8fb8 = 0;
    *(uint64_u *)&local_4a8[952] = 0;
    *(uint32_u *)&local_4a8[960] = 0;
    *(uint8_t *)&local_4a8[944] = 1;
    *(uint32_u *)&g_14a9e8fc0 = v75;
    *(uint8_t *)&g_14a9e8fc8 = 1;
    if (*(uint16_u *)&g_14a9e8fda != 0) {
        v76 = *(uint64_u *)&g_14a9e8fd0;
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
    }
    v77 = *(uint32_u *)&local_4a8[984];
    *(uint64_u *)&g_14a9e8fd0 = 0;
    *(uint64_u *)&local_4a8[976] = 0;
    *(uint32_u *)&local_4a8[984] = 0;
    *(uint8_t *)&local_4a8[968] = 1;
    *(uint32_u *)&g_14a9e8fd8 = v77;
    *(uint8_t *)&g_14a9e8fe0 = 1;
    if (*(uint16_u *)&g_14a9e8ff2 != 0) {
        v78 = *(uint64_u *)&g_14a9e8fe8;
        if (v78 != 0) {
            sub_144d9c130(v78);
        }
    }
    v79 = *(uint32_u *)&local_4a8[1008];
    *(uint64_u *)&g_14a9e8fe8 = 0;
    *(uint64_u *)&local_4a8[1000] = 0;
    *(uint32_u *)&local_4a8[1008] = 0;
    *(uint8_t *)&local_4a8[992] = 1;
    *(uint32_u *)&g_14a9e8ff0 = v79;
    *(uint8_t *)&g_14a9e8ff8 = 1;
    if (*(uint16_u *)&g_14a9e900a != 0) {
        v80 = *(uint64_u *)&g_14a9e9000;
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
    }
    v81 = *(uint32_u *)&local_4a8[1032];
    *(uint64_u *)&g_14a9e9000 = 0;
    *(uint64_u *)&local_4a8[1024] = 0;
    *(uint32_u *)&local_4a8[1032] = 0;
    *(uint8_t *)&local_4a8[1016] = 1;
    *(uint32_u *)&g_14a9e9008 = v81;
    *(uint8_t *)&g_14a9e9010 = 1;
    v82 = *(uint16_u *)&g_14a9e9022;
    if (v82 != 0) {
        v83 = *(ptr_u *)&g_14a9e9018;
        v84 = 0;
        do {
            v85 = v83 + v84;
            *(uint32_u *)(v85 + 28) = 0;
            v86 = v85 + 32;
            v87 = *(uint64_u *)v86;
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
            *(uint32_u *)(v85 + 24) = 0;
            *(uint64_u *)v86 = 0;
            v84 = v84 + 72;
        } while ((uint64_t)((uint32_t)v82 << 3) * 9 != v84);
        if (v83 != NULL) {
            sub_144d9c130(v83);
        }
    }
    v88 = *(uint32_u *)&local_4a8[1056];
    *(uint64_u *)&g_14a9e9018 = 0;
    *(uint64_u *)&local_4a8[1048] = 0;
    *(uint32_u *)&local_4a8[1056] = 0;
    *(uint8_t *)&local_4a8[1040] = 1;
    *(uint32_u *)&g_14a9e9020 = v88;
    *(uint8_t *)&g_14a9e9028 = 1;
    if (*(uint16_u *)&g_14a9e903a != 0) {
        v89 = *(uint64_u *)&g_14a9e9030;
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
    }
    v90 = *(uint32_u *)&local_4a8[1080];
    *(uint64_u *)&g_14a9e9030 = 0;
    *(uint64_u *)&local_4a8[1072] = 0;
    *(uint32_u *)&local_4a8[1080] = 0;
    *(uint8_t *)&local_4a8[1064] = 1;
    *(uint32_u *)&g_14a9e9038 = v90;
    v91 = *(uint32_u *)&g_14a9e9044;
    v92 = (void *)(*(uint64_u *)&g_14a9e9048 + 32);
    v93 = v91;
    while (v93 != 0) {
        v94 = v92 - 32;
        if (*(uint64_u *)v94 == 0) goto continue_b134;
        *(uint64_u *)v94 = 0;
        *(uint32_u *)(v92 - 4) = 0;
        v95 = *(uint64_u *)v92;
        if (v95 != 0) {
            sub_144d9c130(v95);
        }
        *(uint32_u *)(v92 - 8) = 0;
        *(uint64_u *)v92 = 0;
        v96 = *(uint32_u *)&g_14a9e9044 - 1;
        *(uint32_u *)&g_14a9e9044 = v96;
        v93 = v96;
    continue_b134:
        v92 = v92 + 72;
    }
    if (*(uint32_u *)&g_14a9e9040 != 0) {
        v97 = *(uint64_u *)&g_14a9e9048;
        if (v97 != 0) {
            sub_144d9c130(v97);
        }
        *(uint64_u *)&g_14a9e9048 = 0;
        *(uint32_u *)&g_14a9e9040 = 0;
    }
    v98 = *(uint32_u *)&local_68[4];
    v99 = *(uint32_u *)local_68;
    if (((v99 == 0) & (v98 != 0)) != 1) {
        *(uint32_u *)&g_14a9e9040 = v99;
        *(uint32_u *)&g_14a9e9044 = v98;
        *(uint64_u *)local_68 = 0;
        v100 = *(uint64_u *)&g_14a9e9048;
        if (v100 != 0) {
            sub_144d9c130(v100);
        }
        *(uint64_u *)&g_14a9e9048 = 0;
        *(uint64_u *)&local_68[8] = 0;
        v101 = (uint64_t)local_68;
    } else {
        v102 = mulhi_u64((uint64_t)v98 * 100 + 74, 0x369d0369d0369d1) - 1;
        v103 = (v102 >> 1) | v102;
        v104 = (v103 >> 2) | v103;
        v105 = (v104 >> 4) | v104;
        v106 = (v105 >> 8) | v105;
        v107 = (v106 >> 16) | v106;
        v108 = (v107 >> 32) | v107;
        v109 = v108 + 1;
        if (v108 == -1) {
            v110 = v98;
        } else {
            v111 = *(uint64_u *)&g_14a9e9048;
            if (v111 != 0) {
                sub_144d9c130(v111);
            }
            *(uint64_u *)&g_14a9e9048 = 0;
            *(uint32_u *)&g_14a9e9040 = 0;
            v112 = (void *)sub_144d9c140(8, ((uint64_t)v109 << 3) + ((uint64_t)v109 << 6));
            *(ptr_u *)&g_14a9e9048 = v112;
            if (v112 == NULL) {
                __trap("bp");
            }
            v113 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
            *(uint32_u *)&g_14a9e9040 = v109;
            v114 = v_shuffle64x4(zext256_32(v108), zext256_32(v108), 0, 0, 0, 0);
            v115 = trunc128_256(v114) | u128(0x8000000000000000, 0x8000000000000000);
            v116 = 0;
            do {
                v117 = v_shuffle64x4(zext256_64(v116), zext256_64(v116), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v117) ^ u128(0x8000000000000000, 0x8000000000000000), v115) & 1) != 0) {
                    *(uint64_u *)v112 = 0;
                }
                v118 = or256(v117, v256(0x3, 0x2, 0x1, 0x0));
                v119 = v_sgt64x2(trunc128_256(v118) ^ u128(0x8000000000000000, 0x8000000000000000), v115);
                if (((uint8_t)((v_shuffle32x4(v119, v119, 2, 2, 2, 2) ^ v113) >> 32) & 1) != 0) {
                    *(uint64_u *)(v112 + 72) = 0;
                }
                v120 = v_sgt64x4(xor256(v118, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v114, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v121 = extract64_256(v120, 128);
                if (((uint8_t)((v_shuffle64x2(v121, v121, 0, 0) ^ v113) >> 64) & 1) != 0) {
                    *(uint64_u *)(v112 + 144) = 0;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v120, 128), extract128_256(v120, 128), 2, 2, 2, 2) ^ v113) >> 96) & 1) != 0) {
                    *(uint64_u *)(v112 + 216) = 0;
                }
                v116 = v116 + 4;
                v112 = v112 + 288;
            } while (v108 - (uint64_t)(v108 & 3) + 4 != v116);
            v122 = *(uint32_u *)local_68;
            if (v122 == 0) {
                v110 = v98;
            } else {
                v123 = NULL;
                do {
                    v124 = *(uint64_u *)v123;
                    if (v124 == 0) goto continue_b165;
                    v125 = *(uint64_u *)&g_14a9e9048;
                    v126 = *(uint32_u *)&g_14a9e9040 - 1;
                    v127 = (uint32_t)v124 & v126;
                    v128 = (void *)(v125 + v127 * 72);
                    if (*(uint64_u *)v128 != 0) {
                        do {
                            v127 = ((uint32_t)((v125 + 72 + v127 * 72 - v125) >> 3) * 0x38e38e39) & v126;
                            v128 = (void *)(v125 + v127 * 72);
                        } while (*(uint64_u *)v128 != 0);
                    }
                    *(uint64_u *)v128 = v124;
                    v129 = v128 + 24;
                    v130 = v123 + 24;
                    *(uint128_u *)(v128 + 8) = *(uint128_u *)(v123 + 8);
                    *(uint128_u *)v129 = 0;
                    sub_140c4eb90(v129, v130);
                    *(v256_u *)(v128 + 40) = *(v256_u *)(v123 + 40);
                    *(uint32_u *)(v123 + 28) = 0;
                    v131 = v123 + 32;
                    v132 = *(uint64_u *)v131;
                    if (v132 != 0) {
                        sub_144d9c130(v132);
                    }
                    *(uint32_u *)v130 = 0;
                    *(uint64_u *)v131 = 0;
                    *(uint64_u *)v123 = 0;
                continue_b165:
                    v123 = v123 + 72;
                } while ((uint64_t)v123 != ((uint64_t)v122 << 3) + ((uint64_t)v122 << 6));
                v110 = *(uint32_u *)&local_68[4];
            }
        }
        *(uint32_u *)&g_14a9e9044 = v110;
        v101 = (uint64_t)&local_68[4];
    }
    *(uint32_u *)v101 = 0;
    sub_145b90fa0(local_4a8);
    if (v9 == 0) {
        return;
    }
    v133 = 0;
    do {
        sub_141ecc5c0(*(uint64_u *)(v16 + (v133 << 3)));
        v133 = v133 + 1;
    } while (v9 != v133);
    v134 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v16 + v134));
        v134 = v134 + 8;
    } while ((uint32_t)v9 << 3 != v134);
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    return;
}

uint64_t sub_14258acb0(struct s_1455ae6e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14a9e9020;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e9018;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 72);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 72 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 72 && *(uint32_u *)v4 == a2) {
        return sub_1455ae6e0(a1, v4 + 8);
    }
    return 0;
}

uint64_t sub_14258ad20(struct s_1455ae6e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8;
    uint8_t v6, v7;

    v1 = *(uint32_u *)&g_14a9e9040;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a9e9048;
    v4 = v2 & (uint32_t)a2;
    v5 = *(uint64_u *)(v3 + v4 * 72);
    v6 = v5 != 0;
    if (((v5 != a2) & v6) != 1) {
        v7 = v6;
    } else {
        do {
            v4 = ((uint32_t)((v3 + 72 + v4 * 72 - v3) >> 3) * 0x38e38e39) & v2;
            v8 = *(uint64_u *)(v3 + v4 * 72);
            v7 = v8 != 0;
        } while (v8 != 0 && v8 != a2);
    }
    if (v7 != 0) {
        return sub_1455ae6e0(a1, v3 + v4 * 72 + 8);
    }
    return 0;
}
