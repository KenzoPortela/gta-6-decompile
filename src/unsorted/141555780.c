#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141555780.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"

void sub_141555780(uint32_t a1)
{
    uint64_t local_c;
    uint32_t local_4;
    uint8_t ret_addr[8];

    local_c = 0x100000001;
    local_4 = a1;
    sub_1415557b0(&local_4, ret_addr);
    return;
}

void sub_1415557b0(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v10, v14, v19, v20, v22, v23, v24, v27, v31, v32, v37, v39, v41, v49, v51,
        v53;
    bool v3, v8, v15, v21, v33, v38, v43, v47, v50, v55, v59;
    uint64_t v4, v5, v7, v11, v12, v13, v16, v28, v30, v34, v36, v48;
    void *v17, *v18, *v25, *v26, *v29, *v35;
    int64_t v40, v42, v44, v45, v46, v52, v54, v56, v57, v58;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1492e1360;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492e1360;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492e1360 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(&g_1492e1360); return;
            }
            v5 = *(uint32_u *)&g_1492e1334;
            v6 = *(uint32_u *)&g_1492e1330;
            v7 = v4 >> 2;
            v8 = (uint32_t)(v4 >> 2) == 0;
            if (v8) {
                v9 = v6;
            } else {
                for (;;) {
                    v10 = v5 + v7;
                    if (v10 > v6) {
                        v11 = *(uint64_u *)&g_1492e1338;
                        v12 = v6;
                        v13 = v11 + ((uint64_t)v6 << 2);
                        goto L_b26;
                    }
                    v14 = *(uint32_u *)&g_1492e1334;
                    v15 = (uint32_t)v5 == v14;
                    *(uint32_u *)&g_1492e1334 = v15 ? v10 : v14;
                    v16 = v15 ? v5 : (uint64_t)v14;
                    if ((uint32_t)v5 != v14) {
                        v5 = v16;
                    } else {
                        break;
                    }
                }
                v5 = (uint32_t)v16;
                v17 = (void *)((v5 << 2) + *(uint64_u *)&g_1492e1338);
                v18 = a1;
                do {
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = *(uint32_u *)v18;
                    }
                    v18 = v18 + 4;
                    v17 = v17 + 4;
                } while (v18 != a2);
                v9 = *(uint32_u *)&g_1492e1330;
            }
            v11 = *(uint64_u *)&g_1492e1338;
            v12 = v9;
            v13 = v11 + (v5 << 2);
        L_b26:
            sub_140323580(&g_1492e1360);
            if (v13 != v11 + (v12 << 2)) {
                return;
            }
            v19 = *(uint32_u *)&g_1492e1360;
            for (;;) {
                if ((v19 & 0x10000ff) == 0) {
                    v20 = *(uint32_u *)&g_1492e1360;
                    v21 = v19 == v20;
                    *(uint32_u *)&g_1492e1360 = v21 ? v19 | 0x1000000 : v20;
                    if (v19 != v20) {
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = *(uint32_u *)&g_1492e1330;
                    v23 = *(uint32_u *)&g_1492e1334 + (uint32_t)(v4 >> 2);
                    if (v22 >= v23) {
                        v24 = v22;
                    } else {
                        if (v23 < 9) {
                            v25 = (void *)&g_1492e1340;
                        } else {
                            v25 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                        }
                        v26 = *(ptr_u *)&g_1492e1338;
                        if (*(uint32_u *)&g_1492e1334 != 0) {
                            v27 = *(uint32_u *)&g_1492e1334;
                            if (v27 != 0) {
                                v28 = 0;
                                do {
                                    v29 = v25 + v28;
                                    if (v29 != NULL) {
                                        *(uint32_u *)v29 = *(uint32_u *)(v26 + v28);
                                    }
                                    v28 = v28 + 4;
                                } while ((uint64_t)v27 << 2 != v28);
                                v26 = *(ptr_u *)&g_1492e1338;
                            }
                        }
                        if (((v26 == NULL) | ((void *)v26 == &g_1492e1340)) == 0) {
                            sub_144d9c130(v26);
                        }
                        *(ptr_u *)&g_1492e1338 = v25;
                        *(uint32_u *)&g_1492e1330 = v23;
                        v24 = v23;
                    }
                    if (v8) {
                        sub_140465670(&g_1492e1360); return;
                    }
                    v30 = *(uint32_u *)&g_1492e1334;
                    for (;;) {
                        v31 = v30 + v7;
                        if (v31 > v24) {
                            sub_140465670(&g_1492e1360); return;
                        }
                        v32 = *(uint32_u *)&g_1492e1334;
                        v33 = (uint32_t)v30 == v32;
                        *(uint32_u *)&g_1492e1334 = v33 ? v31 : v32;
                        v34 = v33 ? v30 : (uint64_t)v32;
                        if ((uint32_t)v30 != v32) {
                            v30 = v34;
                        } else {
                            break;
                        }
                    }
                    v35 = (void *)(((uint64_t)(uint32_t)v34 << 2) + *(uint64_u *)&g_1492e1338);
                    do {
                        if (v35 != NULL) {
                            *(uint32_u *)v35 = *(uint32_u *)a1;
                        }
                        a1 = a1 + 4;
                        v35 = v35 + 4;
                    } while (a1 != a2);
                    sub_140465670(&g_1492e1360); return;
                }
                v36 = v19;
                v37 = *(uint32_u *)&g_1492e1360;
                v38 = v19 == v37;
                *(uint32_u *)&g_1492e1360 = v38 ? v19 + 0x10000 : v37;
                if (v19 != v37) {
                    v19 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)&g_1492e1370 >> 7) & 0xffffff;
                if (v39 != 0) {
                    v40 = *(uint64_u *)&g_1492e1370;
                    v41 = v39;
                    for (;;) {
                        if (v40 < 4294967296) {
                            pause();
                            v40 = *(uint64_u *)&g_1492e1370;
                        } else {
                            v42 = *(uint64_u *)&g_1492e1370;
                            v43 = v40 == v42;
                            *(uint64_u *)&g_1492e1370 = v43 ? v40 + -4294967296 : v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b46;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = *(uint64_u *)&g_1492e1370;
                do {
                    local_48 = v45;
                    for (; v45 <= 4294967295; v45 = local_48) {
                        if ((uint8_t)sub_140006180(&g_1492e1370, 1, &local_48) != 0) goto L_b46;
                    }
                    v46 = *(uint64_u *)&g_1492e1370;
                    v47 = v45 == v46;
                    *(uint64_u *)&g_1492e1370 = v47 ? v45 + -4294967296 : v46;
                    v45 = v47 ? v45 : v46;
                } while (local_48 != (uint64_t)v45);
            L_b46:
                v19 = v36;
            }
        } else {
            v48 = v1;
            v49 = *(uint32_u *)&g_1492e1360;
            v50 = v1 == v49;
            *(uint32_u *)&g_1492e1360 = v50 ? v1 + 256 : v49;
            if (v1 != v49) {
                v1 = v50 ? v48 : (uint64_t)v49;
                continue;
            }
            v51 = ((uint32_t)*(uint64_u *)&g_1492e1368 >> 7) & 0xffffff;
            v52 = *(uint64_u *)&g_1492e1368;
            v53 = v51;
            while (v53 != 0) {
                if (v52 < 4294967296) {
                    pause();
                    v52 = *(uint64_u *)&g_1492e1368;
                } else {
                    v54 = *(uint64_u *)&g_1492e1368;
                    v55 = v52 == v54;
                    *(uint64_u *)&g_1492e1368 = v55 ? v52 + -4294967296 : v54;
                    v56 = v55 ? v52 : v54;
                    if (v52 == v56) goto L_b16;
                    v52 = v56;
                }
                v53 = v53 - 1;
            }
            v57 = *(uint64_u *)&g_1492e1368;
            do {
                local_48 = v57;
                for (; v57 <= 4294967295; v57 = local_48) {
                    if ((uint8_t)sub_140006180(&g_1492e1368, 1, &local_48) != 0) goto L_b16;
                }
                v58 = *(uint64_u *)&g_1492e1368;
                v59 = v57 == v58;
                *(uint64_u *)&g_1492e1368 = v59 ? v57 + -4294967296 : v58;
                v57 = v59 ? v57 : v58;
            } while (local_48 != (uint64_t)v57);
        L_b16:
            v1 = v48;
        }
    }
}
