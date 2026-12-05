#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414db9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/141351b30.h"
#include "unsorted/141fcd6a0.h"

void sub_1414db9a0(struct s_1414db9a0_0 *a1)
{
    struct s_1414db9a0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_c;
    uint32_t local_4;
    uint8_t ret_addr[8];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x20_64 != 0 && a1->f0xc0_16 == 10 && (a1->f0x100_8 & 7) != 0) {
        v1 = *(ptr_u *)&g_14abbe2e8;
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
        local_c = 0x100000001;
        local_4 = v3 | v2;
        sub_1414dba20(&local_4, ret_addr);
    }
    return;
}

void sub_1414dba20(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v10, v14, v19, v20, v22, v23, v24, v26, v27, v32, v34, v36, v44, v46, v48;
    bool v3, v8, v15, v21, v28, v33, v38, v42, v45, v50, v54;
    uint64_t v4, v5, v7, v11, v12, v13, v16, v25, v29, v31, v43;
    void *v17, *v18, *v30;
    int64_t v35, v37, v39, v40, v41, v47, v49, v51, v52, v53;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c1ce98;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147c1ce98;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c1ce98 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(&g_147c1ce98); return;
            }
            v5 = *(uint32_u *)&g_147c1ccfc;
            v6 = *(uint32_u *)&g_147c1ccf8;
            v7 = v4 >> 2;
            v8 = (uint32_t)(v4 >> 2) == 0;
            if (v8) {
                v9 = v6;
            } else {
                for (;;) {
                    v10 = v5 + v7;
                    if (v10 > v6) {
                        v11 = *(uint64_u *)&g_147c1cd00;
                        v12 = v6;
                        v13 = v11 + ((uint64_t)v6 << 2);
                        goto L_b26;
                    }
                    v14 = *(uint32_u *)&g_147c1ccfc;
                    v15 = (uint32_t)v5 == v14;
                    *(uint32_u *)&g_147c1ccfc = v15 ? v10 : v14;
                    v16 = v15 ? v5 : (uint64_t)v14;
                    if ((uint32_t)v5 != v14) {
                        v5 = v16;
                    } else {
                        break;
                    }
                }
                v5 = (uint32_t)v16;
                v17 = (void *)((v5 << 2) + *(uint64_u *)&g_147c1cd00);
                v18 = a1;
                do {
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = *(uint32_u *)v18;
                    }
                    v18 = v18 + 4;
                    v17 = v17 + 4;
                } while (v18 != a2);
                v9 = *(uint32_u *)&g_147c1ccf8;
            }
            v11 = *(uint64_u *)&g_147c1cd00;
            v12 = v9;
            v13 = v11 + (v5 << 2);
        L_b26:
            sub_140323580(&g_147c1ce98);
            if (v13 != v11 + (v12 << 2)) {
                return;
            }
            v19 = *(uint32_u *)&g_147c1ce98;
            for (;;) {
                if ((v19 & 0x10000ff) == 0) {
                    v20 = *(uint32_u *)&g_147c1ce98;
                    v21 = v19 == v20;
                    *(uint32_u *)&g_147c1ce98 = v21 ? v19 | 0x1000000 : v20;
                    if (v19 != v20) {
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = *(uint32_u *)&g_147c1ccf8;
                    v23 = *(uint32_u *)&g_147c1ccfc + (uint32_t)(v4 >> 2);
                    if (v22 >= v23) {
                        v24 = v22;
                    } else {
                        sub_141fcd6a0(v23);
                        v24 = *(uint32_u *)&g_147c1ccf8;
                    }
                    if (v8) {
                        sub_140465670(&g_147c1ce98); return;
                    }
                    v25 = *(uint32_u *)&g_147c1ccfc;
                    for (;;) {
                        v26 = v25 + v7;
                        if (v26 > v24) {
                            sub_140465670(&g_147c1ce98); return;
                        }
                        v27 = *(uint32_u *)&g_147c1ccfc;
                        v28 = (uint32_t)v25 == v27;
                        *(uint32_u *)&g_147c1ccfc = v28 ? v26 : v27;
                        v29 = v28 ? v25 : (uint64_t)v27;
                        if ((uint32_t)v25 != v27) {
                            v25 = v29;
                        } else {
                            break;
                        }
                    }
                    v30 = (void *)(((uint64_t)(uint32_t)v29 << 2) + *(uint64_u *)&g_147c1cd00);
                    do {
                        if (v30 != NULL) {
                            *(uint32_u *)v30 = *(uint32_u *)a1;
                        }
                        a1 = a1 + 4;
                        v30 = v30 + 4;
                    } while (a1 != a2);
                    sub_140465670(&g_147c1ce98); return;
                }
                v31 = v19;
                v32 = *(uint32_u *)&g_147c1ce98;
                v33 = v19 == v32;
                *(uint32_u *)&g_147c1ce98 = v33 ? v19 + 0x10000 : v32;
                if (v19 != v32) {
                    v19 = v33 ? v31 : (uint64_t)v32;
                    continue;
                }
                v34 = ((uint32_t)*(uint64_u *)&g_147c1cea8 >> 7) & 0xffffff;
                if (v34 != 0) {
                    v35 = *(uint64_u *)&g_147c1cea8;
                    v36 = v34;
                    for (;;) {
                        if (v35 < 4294967296) {
                            pause();
                            v35 = *(uint64_u *)&g_147c1cea8;
                        } else {
                            v37 = *(uint64_u *)&g_147c1cea8;
                            v38 = v35 == v37;
                            *(uint64_u *)&g_147c1cea8 = v38 ? v35 + -4294967296 : v37;
                            v39 = v38 ? v35 : v37;
                            if (v35 == v39) goto L_b46;
                            v35 = v39;
                        }
                        if (v36 == 1) break;
                        v36 = v36 - 1;
                    }
                }
                v40 = *(uint64_u *)&g_147c1cea8;
                do {
                    local_48 = v40;
                    for (; v40 <= 4294967295; v40 = local_48) {
                        if ((uint8_t)sub_140006180(&g_147c1cea8, 1, &local_48) != 0) goto L_b46;
                    }
                    v41 = *(uint64_u *)&g_147c1cea8;
                    v42 = v40 == v41;
                    *(uint64_u *)&g_147c1cea8 = v42 ? v40 + -4294967296 : v41;
                    v40 = v42 ? v40 : v41;
                } while (local_48 != (uint64_t)v40);
            L_b46:
                v19 = v31;
            }
        } else {
            v43 = v1;
            v44 = *(uint32_u *)&g_147c1ce98;
            v45 = v1 == v44;
            *(uint32_u *)&g_147c1ce98 = v45 ? v1 + 256 : v44;
            if (v1 != v44) {
                v1 = v45 ? v43 : (uint64_t)v44;
                continue;
            }
            v46 = ((uint32_t)*(uint64_u *)&g_147c1cea0 >> 7) & 0xffffff;
            v47 = *(uint64_u *)&g_147c1cea0;
            v48 = v46;
            while (v48 != 0) {
                if (v47 < 4294967296) {
                    pause();
                    v47 = *(uint64_u *)&g_147c1cea0;
                } else {
                    v49 = *(uint64_u *)&g_147c1cea0;
                    v50 = v47 == v49;
                    *(uint64_u *)&g_147c1cea0 = v50 ? v47 + -4294967296 : v49;
                    v51 = v50 ? v47 : v49;
                    if (v47 == v51) goto L_b16;
                    v47 = v51;
                }
                v48 = v48 - 1;
            }
            v52 = *(uint64_u *)&g_147c1cea0;
            do {
                local_48 = v52;
                for (; v52 <= 4294967295; v52 = local_48) {
                    if ((uint8_t)sub_140006180(&g_147c1cea0, 1, &local_48) != 0) goto L_b16;
                }
                v53 = *(uint64_u *)&g_147c1cea0;
                v54 = v52 == v53;
                *(uint64_u *)&g_147c1cea0 = v54 ? v52 + -4294967296 : v53;
                v52 = v54 ? v52 : v53;
            } while (local_48 != (uint64_t)v52);
        L_b16:
            v1 = v43;
        }
    }
}
