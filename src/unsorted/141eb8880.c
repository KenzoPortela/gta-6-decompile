#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb8880.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400c6bb0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404b2270.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/141b37510.h"
#include "unsorted/141b45050.h"
#include "unsorted/141f94230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b7230.h"
#include "unsorted/145b28110.h"
#include "unsorted/145c70a60.h"
#include "unsorted/145cbed70.h"
#include "unsorted/145cbef10.h"
#include "unsorted/145cbefc0.h"
#include "unsorted/145cbf0c0.h"

void sub_141eb8880(void)
{
    uint32_t v1, v2, v55, v58, v61, v64, v67, v70, v72, v74;
    bool v3, v71, v76, v80;
    uint128_t v4, v5, v9, v10, v12, v14, v16, v19, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40,
        v42, v44, v46, v48, v50, v51;
    uint64_t v6, v7, v8, v11, v13, v15, v17, v18, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41,
        v43, v45, v47, v49, v52, v53, v56, v69;
    void *v54, *v57, *v59, *v60, *v62, *v63, *v65, *v66, *v68;
    int64_t v73, v75, v77, v78, v79;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_141b37510(223, &g_14a9ec8f8, 3);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint128_t *)&g_14788f9b0;
                v5 = *(uint128_t *)&g_1492ab420;
                v6 = *(uint64_u *)&g_14788f9c0;
                v7 = *(uint64_u *)&g_1492ab430;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = v7 | v6;
                    v9 = v5 | v4;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v10 = *(uint128_t *)&g_1492ab440;
                        v11 = *(uint64_u *)&g_1492ab450;
                        v12 = v9 | v10;
                        v13 = v8 | v11;
                        goto L_b21;
                    }
                    sub_1455db994();
                    v14 = *(uint128_t *)&g_1492ab440;
                    v15 = *(uint64_u *)&g_1492ab450;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v12 = v9 | v14;
                        v13 = v8 | v15;
                        v16 = *(uint128_t *)&g_14788f9d0;
                        v17 = *(uint64_u *)&g_14788f9e0;
                        goto L_b22;
                    }
                    sub_1455db994();
                    v18 = v8 | v15;
                    v19 = v9 | v14;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v20 = *(uint128_t *)&g_14788f9d0;
                        v21 = *(uint64_u *)&g_14788f9e0;
                        v22 = v19 | v20;
                        v23 = v18 | v21;
                        goto L_b23;
                    }
                    sub_1455db994();
                    v24 = *(uint128_t *)&g_14788f9d0;
                    v25 = *(uint64_u *)&g_14788f9e0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v22 = v19 | v24;
                        v23 = v18 | v25;
                        goto L_b23;
                    }
                    sub_1455db994();
                    v23 = v18 | v25;
                    v22 = v19 | v24;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v26 = *(uint128_t *)&g_14788f9f0;
                        v27 = *(uint64_u *)&g_14788fa00;
                        goto L_b24;
                    }
                    sub_1455db994();
                    v28 = *(uint128_t *)&g_14788f9f0;
                    v29 = *(uint64_u *)&g_14788fa00;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v30 = v22 | v28;
                        v31 = v23 | v29;
                        goto L_b25;
                    }
                    sub_1455db994();
                    v31 = v23 | v29;
                    v30 = v22 | v28;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v32 = *(uint128_t *)&g_14788fa10;
                        v33 = *(uint64_u *)&g_14788fa20;
                        goto L_b26;
                    }
                    sub_1455db994();
                    v34 = *(uint128_t *)&g_14788fa10;
                    v35 = *(uint64_u *)&g_14788fa20;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v36 = v30 | v34;
                        v37 = v31 | v35;
                        goto L_b27;
                    }
                    sub_1455db994();
                    v37 = v31 | v35;
                    v36 = v30 | v34;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v38 = *(uint128_t *)&g_14788fa30;
                        v39 = *(uint64_u *)&g_14788fa40;
                        goto L_b28;
                    }
                    sub_1455db994();
                    v40 = *(uint128_t *)&g_14788fa30;
                    v41 = *(uint64_u *)&g_14788fa40;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v42 = v36 | v40;
                        v43 = v37 | v41;
                        goto L_b29;
                    }
                    sub_1455db994();
                    v43 = v37 | v41;
                    v42 = v36 | v40;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v44 = *(uint128_t *)&g_14788fa50;
                        v45 = *(uint64_u *)&g_14788fa60;
                        goto L_b30;
                    }
                    sub_1455db994();
                    v44 = *(uint128_t *)&g_14788fa50;
                    v45 = *(uint64_u *)&g_14788fa60;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b30;
                    sub_1455db994();
                    goto L_b30;
                }
                v46 = v5 | v4;
                v47 = v7 | v6;
                v48 = *(uint128_t *)&g_1492ab440;
                v49 = *(uint64_u *)&g_1492ab450;
            } else {
                v50 = *(uint128_t *)&g_1492ab420;
                v51 = *(uint128_t *)&g_14788f9b0;
                v52 = *(uint64_u *)&g_1492ab430;
                v53 = *(uint64_u *)&g_14788f9c0;
                v46 = v50 | v51;
                v47 = v52 | v53;
                v48 = *(uint128_t *)&g_1492ab440;
                v49 = *(uint64_u *)&g_1492ab450;
            }
            v12 = v46 | v48;
            v13 = v47 | v49;
        L_b21:
            v16 = *(uint128_t *)&g_14788f9d0;
            v17 = *(uint64_u *)&g_14788f9e0;
        L_b22:
            v22 = v12 | v16;
            v23 = v13 | v17;
        L_b23:
            v26 = *(uint128_t *)&g_14788f9f0;
            v27 = *(uint64_u *)&g_14788fa00;
        L_b24:
            v30 = v22 | v26;
            v31 = v23 | v27;
        L_b25:
            v32 = *(uint128_t *)&g_14788fa10;
            v33 = *(uint64_u *)&g_14788fa20;
        L_b26:
            v36 = v30 | v32;
            v37 = v31 | v33;
        L_b27:
            v38 = *(uint128_t *)&g_14788fa30;
            v39 = *(uint64_u *)&g_14788fa40;
        L_b28:
            v42 = v36 | v38;
            v43 = v37 | v39;
        L_b29:
            v44 = *(uint128_t *)&g_14788fa50;
            v45 = *(uint64_u *)&g_14788fa60;
        L_b30:
            *(uint128_t *)&g_1476d4770 = v42 | v44;
            *(uint64_u *)&g_1476d4780 = v43 | v45;
            sub_145c70a60();
            if (*(uint32_u *)&g_14a9ec900 * 1392 < 6400) {
                sub_145cbed70(64);
            }
            if (*(uint32_u *)&g_1476d47d8 < 64) {
                sub_145cbef10(64);
            }
            if (*(uint32_u *)&g_1476d47e8 < 64) {
                sub_1457b7230(&g_1476d47e8, 64);
            }
            if (*(uint32_u *)&g_1476d47f8 < 64) {
                sub_145b28450(&g_1476d47f8, 64);
            }
            if (*(uint32_u *)&g_1476d4808 < 64) {
                sub_145cbefc0(&g_1476d4808, 64);
            }
            if (*(uint32_u *)&g_1476d4838 <= 63) {
                v54 = (void *)sub_144d9c140(2, 128);
                v55 = *(uint32_u *)&g_1476d483c;
                if (v55 != 0) {
                    memcpy(v54, *(uint64_u *)&g_1476d4840, (uint64_t)v55 << 1);
                }
                v56 = *(uint64_u *)&g_1476d4840;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(ptr_u *)&g_1476d4840 = v54;
                *(uint32_u *)&g_1476d4838 = 64;
            }
            if (*(uint32_u *)&g_1476d4848 <= 63) {
                v57 = (void *)sub_144d9c140(8, 512);
                v58 = *(uint32_u *)&g_1476d484c;
                v59 = *(ptr_u *)&g_1476d4850;
                if (v58 != 0) {
                    memcpy(v57, v59, (uint64_t)v58 << 3);
                }
                if (v59 != NULL) {
                    sub_144d9c130(v59);
                }
                *(ptr_u *)&g_1476d4850 = v57;
                *(uint32_u *)&g_1476d4848 = 64;
            }
            if (*(uint32_u *)&g_1476d4858 <= 63) {
                v60 = (void *)sub_144d9c140(2, 128);
                v61 = *(uint32_u *)&g_1476d485c;
                v62 = *(ptr_u *)&g_1476d4860;
                if (v61 != 0) {
                    memcpy(v60, v62, (uint64_t)v61 << 1);
                }
                if (v62 != NULL) {
                    sub_144d9c130(v62);
                }
                *(ptr_u *)&g_1476d4860 = v60;
                *(uint32_u *)&g_1476d4858 = 64;
            }
            if (*(uint32_u *)&g_1476d4868 <= 63) {
                v63 = (void *)sub_144d9c140(2, 128);
                v64 = *(uint32_u *)&g_1476d486c;
                v65 = *(ptr_u *)&g_1476d4870;
                if (v64 != 0) {
                    memcpy(v63, v65, (uint64_t)v64 << 1);
                }
                if (v65 != NULL) {
                    sub_144d9c130(v65);
                }
                *(ptr_u *)&g_1476d4870 = v63;
                *(uint32_u *)&g_1476d4868 = 64;
            }
            if (*(uint32_u *)&g_1476d4878 <= 63) {
                v66 = (void *)sub_144d9c140(2, 128);
                v67 = *(uint32_u *)&g_1476d487c;
                v68 = *(ptr_u *)&g_1476d4880;
                if (v67 != 0) {
                    memcpy(v66, v68, (uint64_t)v67 << 1);
                }
                if (v68 != NULL) {
                    sub_144d9c130(v68);
                }
                *(ptr_u *)&g_1476d4880 = v66;
                *(uint32_u *)&g_1476d4878 = 64;
            }
            sub_141f94230();
            sub_145cbf0c0();
            sub_140465670(&g_14a9ec910); return;
        }
        v69 = v1;
        v70 = *(uint32_u *)&g_14a9ec910;
        v71 = v1 == v70;
        *(uint32_u *)&g_14a9ec910 = v71 ? v1 + 0x10000 : v70;
        if (v1 != v70) {
            v1 = v71 ? v69 : (uint64_t)v70;
            continue;
        }
        v72 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v73 = *(uint64_u *)&g_14a9ec920;
        v74 = v72;
        while (v74 != 0) {
            if (v73 < 4294967296) {
                pause();
                v73 = *(uint64_u *)&g_14a9ec920;
            } else {
                v75 = *(uint64_u *)&g_14a9ec920;
                v76 = v73 == v75;
                *(uint64_u *)&g_14a9ec920 = v76 ? v73 + -4294967296 : v75;
                v77 = v76 ? v73 : v75;
                if (v73 == v77) {
                    v1 = v69;
                    goto continue_b1;
                }
                v73 = v77;
            }
            v74 = v74 - 1;
        }
        v78 = *(uint64_u *)&g_14a9ec920;
        do {
            local_50 = v78;
            for (; v78 <= 4294967295; v78 = local_50) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_50) != 0) {
                    v1 = v69;
                    goto continue_b1;
                }
            }
            v79 = *(uint64_u *)&g_14a9ec920;
            v80 = v78 == v79;
            *(uint64_u *)&g_14a9ec920 = v80 ? v78 + -4294967296 : v79;
            v78 = v80 ? v78 : v79;
        } while (local_50 != (uint64_t)v78);
        v1 = v69;
    }
}
