#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b21530.h"
#include "unsorted/140006180.h"
#include "unsorted/140100770.h"
#include "unsorted/140465670.h"
#include "unsorted/140c89510.h"
#include "unsorted/140d2fc30.h"
#include "unsorted/1411c4d30.h"
#include "unsorted/1413c69d0.h"
#include "unsorted/14181bc40.h"
#include "unsorted/141d8e6d0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142acff30.h"
#include "unsorted/142ad0180.h"
#include "unsorted/144d9a260.h"

void sub_142b21530(uint32_t a1)
{
    if (a1 == 8) {
        sub_142b21540(); return;
    }
    return;
}

void sub_142b21540(void)
{
    uint32_t v1, v2, v5, v10, v11, v22, v23, v33, v35, v37, v45, v47, v49;
    void *v3, *v15, *v17, *v18, *v20, *v26, *v28, *v29;
    uint64_t v4, v7, v9, v13, v16, v19, v21, v27, v30, v31, v32, v44;
    struct s_140d2fc30_0 *v6;
    struct class_146325c30 *v8;
    bool v12, v24, v34, v39, v43, v46, v51, v55;
    uint16_t v14, v25;
    int64_t v36, v38, v40, v41, v42, v48, v50, v52, v53, v54;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147bd5bfc;
    if (v1 != 0) {
        sub_1413c69d0(*(uint32_u *)&g_147bd5bf8, v1, 0x8a6a62bf);
    }
    v2 = *(uint32_u *)&g_147bd56d4;
    if (v2 != 0) {
        v3 = (void *)&g_147bd5770;
        v4 = 0;
        v5 = v2;
        do {
            v6 = ((struct class_146393b60 *)(*(ptr_u *)v3));
            if (v6 != NULL) {
                sub_140d2fc30(v6, ((char *)(v3)) - 152);
                v5 = *(uint32_u *)&g_147bd56d4;
            }
            v4 = v4 + 1;
            v7 = v5;
            v3 = ((char *)(v3)) + 160;
        } while (v4 < v7);
        if (v5 != 0) {
            v8 = (struct class_146325c30 *)&g_147bd56d8;
            v9 = (v7 << 5) + (v7 << 7);
            do {
                ((struct class_146325c30 *)(v8))->dtor();
                v8 = ((struct class_146325c30 *)(((char *)((void *)v8)) + 160));
                v9 = v9 - 160;
            } while (v9 != 0);
        }
    }
    *(uint64_u *)&g_147bd56d0 = 5;
    v10 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
        if ((v10 & 0x10000ff) == 0) {
            v11 = *(uint32_u *)&g_147bd56b8;
            v12 = v10 == v11;
            *(uint32_u *)&g_147bd56b8 = v12 ? v10 | 0x1000000 : v11;
            if (v10 != v11) {
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                continue;
            }
            sub_142acff30();
            v13 = *(uint64_u *)&g_147bd5a00;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)&g_147bd5a00 = 0;
            *(uint32_u *)&g_147bd59f8 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            *(uint8_t *)&g_147bd5a38 = 1;
            v14 = *(uint16_u *)&g_147bd5a4a;
            if (v14 != 0) {
                v15 = *(ptr_u *)&g_147bd5a40;
                v16 = 0;
                do {
                    v17 = ((char *)(v15)) + v16;
                    *(uint32_u *)(((char *)(v17)) + 28) = 0;
                    v18 = ((char *)(v17)) + 32;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(((char *)(v17)) + 24) = 0;
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)(((char *)(v17)) + 12) = 0;
                    v20 = ((char *)(v17)) + 16;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    *(uint32_u *)(((char *)(v17)) + 8) = 0;
                    *(uint64_u *)v20 = 0;
                    v16 = v16 + 64;
                } while ((uint32_t)v14 << 6 != v16);
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
            }
            *(uint64_u *)&g_147bd5a40 = 0;
            *(uint32_u *)&g_147bd5a48 = 0;
            v22 = *(uint32_u *)&g_147bd56a0;
            for (;;) {
                if ((v22 & 0x10000ff) == 0) {
                    v23 = *(uint32_u *)&g_147bd56a0;
                    v24 = v22 == v23;
                    *(uint32_u *)&g_147bd56a0 = v24 ? v22 | 0x1000000 : v23;
                    if (v22 != v23) {
                        v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                        continue;
                    }
                    *(uint8_t *)&g_147bd5a08 = 1;
                    v25 = *(uint16_u *)&g_147bd5a1a;
                    if (v25 != 0) {
                        v26 = *(ptr_u *)&g_147bd5a10;
                        v27 = 0;
                        do {
                            v28 = ((char *)(v26)) + v27;
                            *(uint32_u *)(((char *)(v28)) + 12) = 0;
                            v29 = ((char *)(v28)) + 16;
                            v30 = *(uint64_u *)v29;
                            if (v30 != 0) {
                                sub_144d9c130(v30);
                            }
                            *(uint32_u *)(((char *)(v28)) + 8) = 0;
                            *(uint64_u *)v29 = 0;
                            v27 = v27 + 24;
                        } while ((uint64_t)((uint32_t)v25 << 3) * 3 != v27);
                        if (v26 != NULL) {
                            sub_144d9c130(((uint64_t)(v26)));
                        }
                    }
                    *(uint64_u *)&g_147bd5a10 = 0;
                    *(uint32_u *)&g_147bd5a18 = 0;
                    *(uint8_t *)&g_147bd5a20 = 1;
                    if (*(uint16_u *)&g_147bd5a32 != 0) {
                        v31 = *(uint64_u *)&g_147bd5a28;
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                    }
                    *(uint64_u *)&g_147bd5a28 = 0;
                    *(uint32_u *)&g_147bd5a30 = 0;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56a0))); return;
                }
                v32 = v22;
                v33 = *(uint32_u *)&g_147bd56a0;
                v34 = v22 == v33;
                *(uint32_u *)&g_147bd56a0 = v34 ? v22 + 0x10000 : v33;
                if (v22 != v33) {
                    v22 = v34 ? v32 : (uint64_t)v33;
                    continue;
                }
                v35 = ((uint32_t)*(uint64_u *)&g_147bd56b0 >> 7) & 0xffffff;
                if (v35 != 0) {
                    v36 = *(uint64_u *)&g_147bd56b0;
                    v37 = v35;
                    for (;;) {
                        if (v36 < 4294967296) {
                            pause();
                            v36 = *(uint64_u *)&g_147bd56b0;
                        } else {
                            v38 = *(uint64_u *)&g_147bd56b0;
                            v39 = v36 == v38;
                            *(uint64_u *)&g_147bd56b0 = v39 ? v36 + -4294967296 : v38;
                            v40 = v39 ? v36 : v38;
                            if (v36 == v40) goto L_b54;
                            v36 = v40;
                        }
                        if (v37 == 1) break;
                        v37 = v37 - 1;
                    }
                }
                v41 = *(uint64_u *)&g_147bd56b0;
                do {
                    local_38 = v41;
                    for (; v41 <= 4294967295; v41 = local_38) {
                        if ((uint8_t)sub_140006180(&g_147bd56b0, 1, &local_38) != 0) goto L_b54;
                    }
                    v42 = *(uint64_u *)&g_147bd56b0;
                    v43 = v41 == v42;
                    *(uint64_u *)&g_147bd56b0 = v43 ? v41 + -4294967296 : v42;
                    v41 = v43 ? v41 : v42;
                } while (local_38 != (uint64_t)v41);
            L_b54:
                v22 = v32;
            }
        } else {
            v44 = v10;
            v45 = *(uint32_u *)&g_147bd56b8;
            v46 = v10 == v45;
            *(uint32_u *)&g_147bd56b8 = v46 ? v10 + 0x10000 : v45;
            if (v10 != v45) {
                v10 = v46 ? v44 : (uint64_t)v45;
                continue;
            }
            v47 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
            v48 = *(uint64_u *)&g_147bd56c8;
            v49 = v47;
            while (v49 != 0) {
                if (v48 < 4294967296) {
                    pause();
                    v48 = *(uint64_u *)&g_147bd56c8;
                } else {
                    v50 = *(uint64_u *)&g_147bd56c8;
                    v51 = v48 == v50;
                    *(uint64_u *)&g_147bd56c8 = v51 ? v48 + -4294967296 : v50;
                    v52 = v51 ? v48 : v50;
                    if (v48 == v52) goto L_b26;
                    v48 = v52;
                }
                v49 = v49 - 1;
            }
            v53 = *(uint64_u *)&g_147bd56c8;
            do {
                local_38 = v53;
                for (; v53 <= 4294967295; v53 = local_38) {
                    if ((uint8_t)sub_140006180(&g_147bd56c8, 1, &local_38) != 0) goto L_b26;
                }
                v54 = *(uint64_u *)&g_147bd56c8;
                v55 = v53 == v54;
                *(uint64_u *)&g_147bd56c8 = v55 ? v53 + -4294967296 : v54;
                v53 = v55 ? v53 : v54;
            } while (local_38 != (uint64_t)v53);
        L_b26:
            v10 = v44;
        }
    }
}
