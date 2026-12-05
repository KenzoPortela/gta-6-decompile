#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c80a00.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140465670.h"
#include "unsorted/140b21a00.h"
#include "unsorted/1411c5d30.h"
#include "unsorted/1411c6040.h"
#include "unsorted/14199c0b0.h"
#include "unsorted/144164f20.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1457f3760.h"

void *sub_141c80a00(struct s_141c80a00_0 *a1, struct s_141c80a00_1 *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v12, v17, v25, v30, v34, v36, v38;
    bool v3, v35, v40, v44;
    int32_t v4, v5, v6;
    int64_t v7, v37, v39, v41, v42, v43;
    uint64_t v8, v9, v14, v20, v21, v23, v27, v33;
    void *v10, *v13, *v15, *v16, *v18, *v26, *v28, *v29, *v31;
    struct s_141c80a00_35 *v11;
    struct s_1450cb0e0_0 *v19;
    struct s_141c80a00_32 *v22;
    struct s_141c80a00_37 *v24;
    struct s_1450cb0e0_0 *v32;
    uint8_t local_68[16];

    if (*(uint8_t *)&g_14a9450db != 0 || a2->f0x1c_32 - 1 <= 1) {
        *(uint32_u *)&local_68[12] = a4;
        v1 = a1->f0x2a8_32;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = a1->f0x2a8_32;
                v3 = v1 == v2;
                a1->f0x2a8_32 = v3 ? v1 | 0x1000000 : v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&local_68[12];
                v5 = a1->f0x184_32;
                if (v5 >= 1) {
                    v6 = (v4 > 1 ? v4 : 1) - 1;
                    v7 = (uint32_t)(v5 - 1);
                    if (a5 == 0) {
                        v8 = 0;
                        for (;;) {
                            v9 = v7 << 3;
                            v10 = (void *)(a1->f0x188_64 + v9);
                            v11 = *(ptr_u *)v10;
                            if (v11 != NULL) {
                                if (*(uint32_u *)(v11->f0x10_64 + 8) == a2->f0x8_32) {
                                    v12 = v8 + 1;
                                    if ((int32_t)v8 < v6) goto continue_b48;
                                    sub_1457f3760(v11, v10);
                                    v13 = (void *)a1->f0x188_64;
                                    v14 = a1->f0x184_32;
                                    v15 = v13 + (v14 << 3);
                                    v16 = v13 + v9 + 8;
                                    if (v16 != v15) {
                                        do {
                                            sub_14199c0b0(v16 - 8, *(uint64_u *)v16);
                                            v16 = v16 + 8;
                                        } while (v16 != v15);
                                        v14 = a1->f0x184_32;
                                        v13 = (void *)a1->f0x188_64;
                                    }
                                    v17 = (uint32_t)v14 - 1;
                                    a1->f0x184_32 = v17;
                                    v18 = v13 + ((uint64_t)v17 << 3);
                                    v19 = *(ptr_u *)v18;
                                    if (v19 != NULL) {
                                        sub_1450cb0e0(v19, v18);
                                    }
                                    *(uint64_u *)v18 = 0;
                                    goto continue_b48;
                                }
                            }
                            v12 = v8;
                        continue_b48:
                            if (v7 > 0) {
                                v7 = v7 - 1;
                                v8 = v12;
                            } else {
                                break;
                            }
                        }
                    } else {
                        v20 = 0;
                        for (;;) {
                            v21 = v7 << 3;
                            v22 = *(ptr_u *)(a1->f0x188_64 + v21);
                            if (v22 != NULL) {
                                if (*(uint32_u *)(v22->f0x10_64 + 8) == a2->f0x8_32) {
                                    if ((uint32_t)v20 == 0) {
                                        v23 = sub_1411c6040(*(uint32_u *)(v22->f0x18_64 + 32));
                                        if ((uint32_t)v23 < v22->f0x28_32 + a5) {
                                            v24 = NULL;
                                            sub_140465670((void *)a1 + 680);
                                            return (void *)v24;
                                        }
                                    }
                                    v25 = v20 + 1;
                                    if ((int32_t)v20 < v6) goto continue_b34;
                                    sub_1457f3760(v22, v21 + a1->f0x188_64);
                                    v26 = (void *)a1->f0x188_64;
                                    v27 = a1->f0x184_32;
                                    v28 = v26 + (v27 << 3);
                                    v29 = v26 + v21 + 8;
                                    if (v29 != v28) {
                                        do {
                                            sub_14199c0b0(v29 - 8, *(uint64_u *)v29);
                                            v29 = v29 + 8;
                                        } while (v29 != v28);
                                        v27 = a1->f0x184_32;
                                        v26 = (void *)a1->f0x188_64;
                                    }
                                    v30 = (uint32_t)v27 - 1;
                                    a1->f0x184_32 = v30;
                                    v31 = v26 + ((uint64_t)v30 << 3);
                                    v32 = *(ptr_u *)v31;
                                    if (v32 != NULL) {
                                        sub_1450cb0e0(v32, v31);
                                    }
                                    *(uint64_u *)v31 = 0;
                                    goto continue_b34;
                                }
                            }
                            v25 = v20;
                        continue_b34:
                            if (v7 > 0) {
                                v7 = v7 - 1;
                                v20 = v25;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v24 = (struct s_141c80a00_37 *)sub_1411c5f00(a2, 0xd7946dab);
                if (v24 == NULL) {
                    sub_140465670((void *)a1 + 680);
                    return (void *)v24;
                }
                v24->f0x30_32 = as_u32(a3);
                sub_144164f20(a1, v24);
                sub_140465670((void *)a1 + 680);
                return (void *)v24;
            }
            v33 = v1;
            v34 = a1->f0x2a8_32;
            v35 = v1 == v34;
            a1->f0x2a8_32 = v35 ? v1 + 0x10000 : v34;
            if (v1 != v34) {
                v1 = v35 ? v33 : (uint64_t)v34;
                continue;
            }
            v36 = ((uint32_t)a1->f0x2b8_64 >> 7) & 0xffffff;
            if (v36 != 0) {
                v37 = a1->f0x2b8_64;
                v38 = v36;
                for (;;) {
                    if (v37 < 4294967296) {
                        pause();
                        v37 = a1->f0x2b8_64;
                    } else {
                        v39 = a1->f0x2b8_64;
                        v40 = v37 == v39;
                        a1->f0x2b8_64 = v40 ? v37 + -4294967296 : v39;
                        v41 = v40 ? v37 : v39;
                        if (v37 == v41) goto L_b19;
                        v37 = v41;
                    }
                    if (v38 == 1) break;
                    v38 = v38 - 1;
                }
            }
            v42 = a1->f0x2b8_64;
            do {
                *(uint64_u *)local_68 = v42;
                for (; v42 <= 4294967295; v42 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180((void *)a1 + 696, 1, local_68) != 0) goto L_b19;
                }
                v43 = a1->f0x2b8_64;
                v44 = v42 == v43;
                a1->f0x2b8_64 = v44 ? v42 + -4294967296 : v43;
                v42 = v44 ? v42 : v43;
            } while (*(uint64_u *)local_68 != (uint64_t)v42);
        L_b19:
            v1 = v33;
        }
    }
    return NULL;
}
