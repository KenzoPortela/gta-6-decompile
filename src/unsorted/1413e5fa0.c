#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e5fa0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1408d8720.h"
#include "unsorted/1408d8770.h"
#include "unsorted/143d981e0.h"
#include "unsorted/143d9a3e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1413e5fa0(void *a1)
{
    return sub_1413e5fb0(a1);
}

uint64_t sub_1413e5fb0(void *a1)
{
    void *v1, *v18, *v28, *v39, *v49;
    uint64_t v2, v9, v10, v11, v16, v17, v19, v20, v23, v26, v27, v29, v30, v31, v32, v37, v38, v40, v41,
        v44, v47, v48, v50;
    uint32_t v3, v4, v5, v6, v7;
    uint128_t v8;
    uint16_t v12, v13, v14, v15, v21, v22, v24, v25, v33, v34, v35, v36, v42, v43, v45, v46;
    uint8_t local_58[42];

    if (a1 == NULL) {
        v1 = (void *)&g_14678d1bb;
    } else {
        sub_140004b40(&g_149844728);
        v2 = strlen(a1);
        v3 = *(uint32_u *)&g_14983e700;
        v4 = (uint32_t)v2 + 1;
        if (4096 - v3 < v4 || *(uint32_u *)&g_14983e704 >= 512) {
            *(uint32_u *)&g_14983e700 = 0;
            *(uint32_u *)&g_14983e704 = 0;
            v5 = 0;
        } else {
            v5 = v3;
        }
        v1 = (void *)&g_14983d700 + v5;
        memcpy(v1, a1, (int64_t)(int32_t)v4);
        sub_143d981e0(local_58);
        sub_143d9a490(local_58, v1, 0);
        v6 = *(uint32_u *)&g_14983e704;
        v7 = *(uint32_u *)&g_149844708;
        if (v6 >= v7) {
            v8 = *(uint128_u *)local_58;
            *(uint32_u *)&g_149844708 = v7 + 1;
            v9 = (int64_t)(int32_t)v7 * 48;
            v10 = v9 + (uint64_t)g_14983e708;
            *(uint128_u *)v10 = v8;
            if (v10 != (uint64_t)local_58) {
                v11 = v9 + (uint64_t)g_14983e720;
                v12 = *(uint16_u *)v11;
                v13 = *(uint16_u *)&local_58[24];
                if (v12 == v13 || *(uint16_u *)(g_14983e722 + v9) == 0) {
                    v14 = v12;
                    v15 = v13;
                } else {
                    v16 = *(uint64_u *)(g_14983e718 + v9);
                    if (v16 == 0) {
                        v14 = v12;
                        v15 = v13;
                    } else {
                        sub_144d9c130(v16);
                        v14 = *(uint16_u *)v11;
                        v15 = *(uint16_u *)&local_58[24];
                    }
                }
                if (v14 != v15) {
                    *(uint16_u *)v11 = v15;
                    *(uint16_u *)(g_14983e722 + v9) = v15;
                    if (v15 == 0) {
                        *(uint64_u *)(g_14983e718 + v9) = 0;
                        goto L_b34;
                    }
                    v17 = sub_144d9c140(8, (uint32_t)v15 << 4);
                    *(uint64_u *)(g_14983e718 + v9) = v17;
                    v15 = *(uint16_u *)v11;
                } else {
                    v17 = *(uint64_u *)(g_14983e718 + v9);
                }
                if (v15 != 0) {
                    v18 = *(ptr_u *)&local_58[16];
                    v19 = 0;
                    do {
                        *(uint128_u *)(v17 + v19) = *(uint128_u *)(v18 + v19);
                        v19 = v19 + 16;
                    } while ((uint32_t)v15 << 4 != v19);
                }
            L_b34:
                v20 = v9 + (uint64_t)g_14983e730;
                v21 = *(uint16_u *)v20;
                v22 = *(uint16_u *)&local_58[40];
                v23 = v9 + (uint64_t)g_14983e728;
                if (v21 == v22 || *(uint16_u *)(g_14983e732 + v9) == 0) {
                    v24 = v21;
                    v25 = v22;
                } else {
                    v26 = *(uint64_u *)v23;
                    if (v26 == 0) {
                        v24 = v21;
                        v25 = v22;
                    } else {
                        sub_144d9c130(v26);
                        v24 = *(uint16_u *)v20;
                        v25 = *(uint16_u *)&local_58[40];
                    }
                }
                if (v24 != v25) {
                    *(uint16_u *)v20 = v25;
                    *(uint16_u *)(g_14983e732 + v9) = v25;
                    if (v25 == 0) {
                        *(uint64_u *)v23 = 0;
                        goto L_b39;
                    }
                    v27 = sub_144d9c140(8, (uint32_t)v25 << 3);
                    *(uint64_u *)v23 = v27;
                    v25 = *(uint16_u *)v20;
                } else {
                    v27 = *(uint64_u *)v23;
                }
                if (v25 != 0) {
                    v28 = *(ptr_u *)&local_58[32];
                    v29 = 0;
                    for (;;) {
                        *(uint64_u *)(v27 + v29) = *(uint64_u *)(v28 + v29);
                        v29 = v29 + 8;
                        if ((uint32_t)v25 << 3 == v29) break;
                    }
                }
            }
        } else {
            sub_1408d8770(g_14983e708 + (uint64_t)v6 * 48);
            v30 = (uint64_t)*(uint32_u *)&g_14983e704 * 48;
            v31 = v30 + (uint64_t)g_14983e708;
            *(uint128_u *)v31 = *(uint128_u *)local_58;
            if (v31 != (uint64_t)local_58) {
                v32 = v30 + (uint64_t)g_14983e720;
                v33 = *(uint16_u *)v32;
                v34 = *(uint16_u *)&local_58[24];
                if (v33 == v34 || *(uint16_u *)(g_14983e722 + v30) == 0) {
                    v35 = v33;
                    v36 = v34;
                } else {
                    v37 = *(uint64_u *)(g_14983e718 + v30);
                    if (v37 == 0) {
                        v35 = v33;
                        v36 = v34;
                    } else {
                        sub_144d9c130(v37);
                        v35 = *(uint16_u *)v32;
                        v36 = *(uint16_u *)&local_58[24];
                    }
                }
                if (v35 != v36) {
                    *(uint16_u *)v32 = v36;
                    *(uint16_u *)(g_14983e722 + v30) = v36;
                    if (v36 == 0) {
                        *(uint64_u *)(g_14983e718 + v30) = 0;
                        goto L_b21;
                    }
                    v38 = sub_144d9c140(8, (uint32_t)v36 << 4);
                    *(uint64_u *)(g_14983e718 + v30) = v38;
                    v36 = *(uint16_u *)v32;
                } else {
                    v38 = *(uint64_u *)(g_14983e718 + v30);
                }
                if (v36 != 0) {
                    v39 = *(ptr_u *)&local_58[16];
                    v40 = 0;
                    do {
                        *(uint128_u *)(v38 + v40) = *(uint128_u *)(v39 + v40);
                        v40 = v40 + 16;
                    } while ((uint32_t)v36 << 4 != v40);
                }
            L_b21:
                v41 = v30 + (uint64_t)g_14983e730;
                v42 = *(uint16_u *)v41;
                v43 = *(uint16_u *)&local_58[40];
                v44 = v30 + (uint64_t)g_14983e728;
                if (v42 == v43 || *(uint16_u *)(g_14983e732 + v30) == 0) {
                    v45 = v42;
                    v46 = v43;
                } else {
                    v47 = *(uint64_u *)v44;
                    if (v47 == 0) {
                        v45 = v42;
                        v46 = v43;
                    } else {
                        sub_144d9c130(v47);
                        v45 = *(uint16_u *)v41;
                        v46 = *(uint16_u *)&local_58[40];
                    }
                }
                if (v45 != v46) {
                    *(uint16_u *)v41 = v46;
                    *(uint16_u *)(g_14983e732 + v30) = v46;
                    if (v46 == 0) {
                        *(uint64_u *)v44 = 0;
                        goto L_b39;
                    }
                    v48 = sub_144d9c140(8, (uint32_t)v46 << 3);
                    *(uint64_u *)v44 = v48;
                    v46 = *(uint16_u *)v41;
                } else {
                    v48 = *(uint64_u *)v44;
                }
                if (v46 != 0) {
                    v49 = *(ptr_u *)&local_58[32];
                    v50 = 0;
                    for (;;) {
                        *(uint64_u *)(v48 + v50) = *(uint64_u *)(v49 + v50);
                        v50 = v50 + 8;
                        if ((uint32_t)v46 << 3 == v50) break;
                    }
                }
            }
        }
    L_b39:
        *(uint32_u *)&g_14983e700 = *(uint32_u *)&g_14983e700 + v4;
        *(uint32_u *)&g_14983e704 = *(uint32_u *)&g_14983e704 + 1;
        sub_1408d8720(local_58);
        sub_144d9dab0(&g_149844728);
    }
    return (uint64_t)v1;
}
