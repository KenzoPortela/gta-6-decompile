#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e4eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400bc230.h"
#include "unsorted/14018a490.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14032f010.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1406492d0.h"
#include "unsorted/140794d70.h"
#include "unsorted/1408e02c0.h"
#include "unsorted/1409de670.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/140f58640.h"
#include "unsorted/14110fab0.h"
#include "unsorted/14116e280.h"
#include "unsorted/14152de20.h"
#include "unsorted/14164a1c0.h"
#include "unsorted/1416b0e20.h"
#include "unsorted/141849070.h"
#include "unsorted/141b84df0.h"
#include "unsorted/1420361c0.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456d7150.h"
#include "unsorted/1458356b0.h"

void sub_1435e4eb0(void)
{
    sub_1435e5c20(); return;
}

void sub_1435e4ec0(void)
{
    CloseHandle(*(uint64_u *)&g_148ef7c28); return;
}

void sub_1435e4ed0(void)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v12, v13, v14, v15, v17, v22, v25, v32, v33, v34, v37, v38, v39,
        v40, v49, v50, v51;
    void *v6, *v10, *v11, *v20, *v23, *v24, *v26, *v29, *v41, *v44, *v47;
    uint32_t v8, v18, v21, v28, v31, v42, v46, v48;
    struct s_1435e4ed0_32 *v16, *v19;
    uint16_t v27, v30, v36, v43, v45;
    bool v35, v52;

    sub_140f587c0();
    v1 = *(uint64_u *)&g_14a1e82f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a1e82f0 = 0;
    v2 = 0x642d8;
    do {
        *(uint32_u *)(g_14a184004 + v2) = 0;
        v3 = v2 + (uint64_t)g_14a184008;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(g_14a184000 + v2) = 0;
        *(uint64_u *)v3 = 0;
        v5 = v2 + (uint64_t)g_14a183fe8;
        v6 = *(ptr_u *)v5;
        v7 = v2 + (uint64_t)g_14a183fe4;
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            v9 = 0;
            do {
                v10 = v6 + v9;
                *(uint32_u *)(v10 + 12) = 0;
                v11 = v10 + 16;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v10 + 8) = 0;
                *(uint64_u *)v11 = 0;
                v9 = v9 + 24;
            } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v9);
            v6 = *(ptr_u *)v5;
        }
        *(uint32_u *)v7 = 0;
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(g_14a183fe0 + v2) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(g_14a183fd4 + v2) = 0;
        v13 = v2 + (uint64_t)g_14a183fd8;
        v14 = *(uint64_u *)v13;
        if (v14 != 0) {
            sub_144d9c130(v14);
            v14 = __clobbered_rcx;
        }
        *(uint32_u *)(g_14a183fd0 + v2) = 0;
        *(uint64_u *)v13 = 0;
        v15 = v2 + (uint64_t)g_14a183fc8;
        v16 = *(ptr_u *)v15;
        v17 = v2 + (uint64_t)g_14a183fc4;
        v18 = *(uint32_u *)v17;
        if (v18 != 0) {
            v19 = v16;
            do {
                v20 = (void *)v19->f0x10_64;
                v21 = v19->f0xc_32;
                if (v21 != 0) {
                    v22 = 0;
                    do {
                        v23 = v20 + v22;
                        *(uint32_u *)(v23 + 108) = 0;
                        v24 = v23 + 112;
                        v25 = *(uint64_u *)v24;
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                        }
                        *(uint32_u *)(v23 + 104) = 0;
                        *(uint64_u *)v24 = 0;
                        *(uint32_u *)(v23 + 92) = 0;
                        v26 = v23 + 96;
                        v14 = *(uint64_u *)v26;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                            v14 = __clobbered_rcx;
                        }
                        *(uint32_u *)(v23 + 88) = 0;
                        *(uint64_u *)v26 = 0;
                        v22 = v22 + 176;
                    } while ((uint64_t)v21 * 176 != v22);
                    v20 = (void *)v19->f0x10_64;
                }
                v19->f0xc_32 = 0;
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                    v14 = __clobbered_rcx;
                }
                v19->f0x8_32 = 0;
                v19->f0x10_64 = 0;
                v19 = (void *)v19 + 80;
            } while ((uint64_t)v19 != (uint64_t)v18 * 80 + (uint64_t)v16);
            v16 = *(ptr_u *)v15;
        }
        *(uint32_u *)v17 = 0;
        if (v16 != NULL) {
            sub_144d9c130(v16);
            v14 = __clobbered_rcx;
        }
        *(uint32_u *)(g_14a183fc0 + v2) = 0;
        *(uint64_u *)v15 = 0;
        v2 = v2 - 88;
    } while (v2 != 0x64018);
    *(uint64_u *)&g_14a1e7c20 = 128;
    v27 = *(uint16_u *)&g_14a1e790a;
    for (;;) {
        if (v27 != 0xffff) {
            v28 = *(uint32_u *)&g_14a1e7904;
            v29 = *(ptr_u *)&g_14a1e78f8;
            v30 = *(uint16_u *)(*(uint64_u *)&g_14a1e7910 + ((uint64_t)v27 << 1));
            v31 = v28 * v27;
            v32 = (uint64_t)(uint16_t)(v31 / v28) << 32;
            v33 = *(uint64_u *)&g_14a1e78f0;
            for (;;) {
                *(uint16_u *)(v29 + v31) = (uint16_t)(v33 >> 32);
                v34 = *(uint64_u *)&g_14a1e78f0;
                v35 = v33 == v34;
                *(uint64_u *)&g_14a1e78f0 = v35 ? (uint32_t)(v33 + 1) | v32 | ((v33 & 0xffff000000000000) + 0x1000000000000) : v34;
                if (v33 != v34) {
                    v33 = v35 ? v33 : v34;
                } else {
                    v27 = v30;
                    v14 = v31;
                    break;
                }
            }
        } else {
            v36 = *(uint16_u *)&g_14a1e7908;
            *(uint16_u *)&g_14a1e7908 = 0xffff;
            if (v36 == 0xffff) {
                *(uint64_u *)&g_14a1e78f8 = 0;
                sub_1456d7c20(&g_14a1e78e0);
                v37 = *(uint64_u *)&g_14a1e78e8;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint64_u *)&g_14a1e78e8 = 0;
                sub_1456d7d60();
                v38 = *(uint64_u *)&g_14a1e78d8;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)&g_14a1e78d0 = 0;
                *(uint64_u *)&g_14a1e78d8 = 0;
                sub_1456d7c20(&g_14a1e78c0);
                v39 = *(uint64_u *)&g_14a1e78c8;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint64_u *)&g_14a1e78c8 = 0;
                v40 = 0x62bc0;
                do {
                    sub_1435e5430((void *)&g_14a184010 + v40);
                    v40 = v40 - 3184;
                } while (v40 != -3136);
                return;
            }
            v41 = *(ptr_u *)&g_14a1e7910;
            v42 = (v14 & 0xffffffffffff0000) | v36;
            v43 = 0xffff;
            for (;;) {
                v44 = v41 + ((uint64_t)(uint16_t)v42 << 1);
                v45 = *(uint16_u *)v44;
                *(uint16_u *)v44 = v43;
                if (v45 != 0xffff) {
                    v43 = v42;
                    v42 = v45;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14a1e790a = v42;
            v46 = *(uint32_u *)&g_14a1e7904;
            v27 = *(uint16_u *)v44;
            v47 = *(ptr_u *)&g_14a1e78f8;
            v48 = (uint16_t)v42 * v46;
            v49 = (uint64_t)(uint16_t)(v48 / v46) << 32;
            v50 = *(uint64_u *)&g_14a1e78f0;
            for (;;) {
                *(uint16_u *)(v47 + v48) = (uint16_t)(v50 >> 32);
                v51 = *(uint64_u *)&g_14a1e78f0;
                v52 = v50 == v51;
                *(uint64_u *)&g_14a1e78f0 = v52 ? (uint32_t)(v50 + 1) | v49 | ((v50 & 0xffff000000000000) + 0x1000000000000) : v51;
                if (v52) {
                    v14 = v48;
                    break;
                }
                v50 = v52 ? v50 : v51;
            }
        }
        *(uint16_u *)&g_14a1e790a = v27;
    }
}

void sub_1435e52f0(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_148ef7d58;
    v2 = *(uint32_u *)&g_148ef7d50;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_148ef7d54 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148ef7d50 = 0;
    *(uint64_u *)&g_148ef7d58 = 0;
    return;
}

void sub_1435e5430(struct s_1435e5430_0 *a1)
{
    struct s_1435e5430_32 *v1;
    uint32_t v2, v5, v12, v15, v20, v23;
    struct s_1435e5430_33 *v3;
    void *v4, *v7, *v8, *v10, *v17, *v18, *v22, *v25, *v26, *v28;
    uint64_t v6, v9, v11, v14, v16, v19, v24, v27, v29;
    struct s_141110a20_0 *v13;
    struct s_1435e5430_34 *v21;

    v1 = (struct s_1435e5430_32 *)a1->f0xc68_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)v1 + 8;
            do {
                v4 = (void *)v3->f0x10_64;
                v5 = v3->f0xc_32;
                if (v5 != 0) {
                    v6 = 0;
                    do {
                        v7 = v4 + v6;
                        *(uint32_u *)(v7 + 108) = 0;
                        v8 = v7 + 112;
                        v9 = *(uint64_u *)v8;
                        if (v9 != 0) {
                            sub_144d9c130(v9);
                        }
                        *(uint32_u *)(v7 + 104) = 0;
                        *(uint64_u *)v8 = 0;
                        *(uint32_u *)(v7 + 92) = 0;
                        v10 = v7 + 96;
                        v11 = *(uint64_u *)v10;
                        if (v11 != 0) {
                            sub_144d9c130(v11);
                        }
                        *(uint32_u *)(v7 + 88) = 0;
                        *(uint64_u *)v10 = 0;
                        v6 = v6 + 176;
                    } while ((uint64_t)v5 * 176 != v6);
                    v4 = (void *)v3->f0x10_64;
                }
                v3->f0xc_32 = 0;
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
                v3->f0x8_32 = 0;
                v3->f0x10_64 = 0;
                v3 = (void *)v3 + 80;
            } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 80 + 8);
        }
        sub_144d9c130(v1);
    }
    a1->f0xb18_64 = 48;
    a1->f0xad8_64 = 8;
    v12 = a1->f0x9d4_32;
    if (v12 != 0) {
        v13 = (void *)a1 + 2520;
        v14 = (uint64_t)v12 << 5;
        do {
            sub_141110a20(v13);
            v13 = (void *)v13 + 32;
            v14 = v14 - 32;
        } while (v14 != 0);
    }
    a1->f0x9d0_64 = 8;
    a1->f0x8d8_64 = 8;
    v15 = a1->f0x754_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = (void *)a1 + v16;
            *(uint32_u *)(v17 + 1892) = 0;
            v18 = v17 + 1896;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v17 + 1888) = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 24;
        } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 4) != v16);
    }
    a1->f0x750_64 = 16;
    a1->f0x508_64 = 16;
    v20 = a1->f0x4_32;
    if (v20 == 0) {
        a1->f0x0_64 = 16;
        return;
    }
    v21 = (void *)a1 + 8;
    do {
        v22 = (void *)v21->f0x10_64;
        v23 = v21->f0xc_32;
        if (v23 != 0) {
            v24 = 0;
            do {
                v25 = v22 + v24;
                *(uint32_u *)(v25 + 108) = 0;
                v26 = v25 + 112;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v25 + 104) = 0;
                *(uint64_u *)v26 = 0;
                *(uint32_u *)(v25 + 92) = 0;
                v28 = v25 + 96;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(v25 + 88) = 0;
                *(uint64_u *)v28 = 0;
                v24 = v24 + 176;
            } while ((uint64_t)v23 * 176 != v24);
            v22 = (void *)v21->f0x10_64;
        }
        v21->f0xc_32 = 0;
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        v21->f0x8_32 = 0;
        v21->f0x10_64 = 0;
        v21 = (void *)v21 + 80;
    } while ((uint64_t)v21 != (uint64_t)a1 + (uint64_t)v20 * 80 + 8);
    a1->f0x0_64 = 16;
    return;
}

void sub_1435e56c0(uint64_t a1, struct s_1435e56c0_1 *a2)
{
    struct s_1435e56c0_32 *v1, *v3;
    uint32_t v2, v6, v13, v16;
    uint64_t v4, v7, v10, v11, v17, v20, v22;
    void *v5, *v8, *v9, *v15, *v18, *v19, *v21;
    struct s_1435e56c0_33 *v12, *v14;

    v1 = (struct s_1435e56c0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v3->f0x4c_32 = 0;
            v4 = v3->f0x50_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x48_32 = 0;
            v3->f0x50_64 = 0;
            v5 = (void *)v3->f0x30_64;
            v6 = v3->f0x2c_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    v8 = v5 + v7;
                    *(uint32_u *)(v8 + 12) = 0;
                    v9 = v8 + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while ((uint64_t)v6 * 24 != v7);
                v5 = (void *)v3->f0x30_64;
            }
            v3->f0x2c_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v3->f0x28_32 = 0;
            v3->f0x30_64 = 0;
            v3->f0x1c_32 = 0;
            v11 = v3->f0x20_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v3->f0x18_32 = 0;
            v3->f0x20_64 = 0;
            v12 = (struct s_1435e56c0_33 *)v3->f0x10_64;
            v13 = v3->f0xc_32;
            if (v13 != 0) {
                v14 = v12;
                do {
                    v15 = (void *)v14->f0x10_64;
                    v16 = v14->f0xc_32;
                    if (v16 != 0) {
                        v17 = 0;
                        do {
                            v18 = v15 + v17;
                            *(uint32_u *)(v18 + 108) = 0;
                            v19 = v18 + 112;
                            v20 = *(uint64_u *)v19;
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                            *(uint32_u *)(v18 + 104) = 0;
                            *(uint64_u *)v19 = 0;
                            *(uint32_u *)(v18 + 92) = 0;
                            v21 = v18 + 96;
                            v22 = *(uint64_u *)v21;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                            *(uint32_u *)(v18 + 88) = 0;
                            *(uint64_u *)v21 = 0;
                            v17 = v17 + 176;
                        } while ((uint64_t)v16 * 176 != v17);
                        v15 = (void *)v14->f0x10_64;
                    }
                    v14->f0xc_32 = 0;
                    if (v15 != NULL) {
                        sub_144d9c130(v15);
                    }
                    v14->f0x8_32 = 0;
                    v14->f0x10_64 = 0;
                    v14 = (void *)v14 + 80;
                } while ((uint64_t)v14 != (uint64_t)v13 * 80 + (uint64_t)v12);
                v12 = (struct s_1435e56c0_33 *)v3->f0x10_64;
            }
            v3->f0xc_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 88;
        } while ((uint64_t)v3 != (uint64_t)v2 * 88 + (uint64_t)v1);
        v1 = (struct s_1435e56c0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1435e58a0(void)
{
    return *(ptr_u *)&g_146b564f0;
}

void sub_1435e58b0(void)
{
    struct s_1435e58b0_32 *v1;

    v1 = (struct s_1435e58b0_32 *)sub_144d9c160(88);
    if (v1 != NULL) {
        v1->f0x0_32 = 0xffffffff;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        v1->f0x38_32 = 0xffffffff;
        v1->f0x3c_8 = 0;
        v1->f0x40_32 = 0;
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return;
}

uint128_t sub_1435e5900(uint128_t a1, struct s_1435e5900_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0xffffffff;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        a2->f0x38_32 = 0xffffffff;
        a2->f0x3c_8 = 0;
        a2->f0x40_32 = 0;
        *(uint128_u *)((void *)a2 + 72) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1435e5930(uint64_t a1, struct s_1435e5930_1 *a2)
{
    uint64_t v1, v4, v7, v8, v14, v17, v19;
    void *v2, *v5, *v6, *v12, *v15, *v16, *v18;
    uint32_t v3, v10, v13;
    struct s_1435e5930_32 *v9, *v11;

    a2->f0x4c_32 = 0;
    v1 = a2->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    v2 = (void *)a2->f0x30_64;
    v3 = a2->f0x2c_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while ((uint64_t)v3 * 24 != v4);
        v2 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v8 = a2->f0x20_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v9 = (struct s_1435e5930_32 *)a2->f0x10_64;
    v10 = a2->f0xc_32;
    if (v10 != 0) {
        v11 = v9;
        do {
            v12 = (void *)v11->f0x10_64;
            v13 = v11->f0xc_32;
            if (v13 != 0) {
                v14 = 0;
                do {
                    v15 = v12 + v14;
                    *(uint32_u *)(v15 + 108) = 0;
                    v16 = v15 + 112;
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)(v15 + 104) = 0;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(v15 + 92) = 0;
                    v18 = v15 + 96;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(v15 + 88) = 0;
                    *(uint64_u *)v18 = 0;
                    v14 = v14 + 176;
                } while ((uint64_t)v13 * 176 != v14);
                v12 = (void *)v11->f0x10_64;
            }
            v11->f0xc_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            v11->f0x8_32 = 0;
            v11->f0x10_64 = 0;
            v11 = (void *)v11 + 80;
        } while ((uint64_t)v11 != (uint64_t)v10 * 80 + (uint64_t)v9);
        v9 = (struct s_1435e5930_32 *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1435e5ac0(void)
{
    return *(ptr_u *)&g_146b562c0;
}

void sub_1435e5ad0(void)
{
    struct s_14164a680_0 *v1;

    v1 = (struct s_14164a680_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_14164a680(v1);
    }
    return;
}

void sub_1435e5b00(uint64_t a1, struct s_14164a680_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14164a680(a2); return;
}

void sub_1435e5b10(uint64_t a1, void *a2)
{
    sub_1420361c0(a2 + 8); return;
}

struct class_14659e650 *sub_1435e5b20(void)
{
    return *(ptr_u *)&g_146b56090;
}

void sub_1435e5b30(void)
{
    struct s_14032f0d0_0 *v1;

    v1 = (struct s_14032f0d0_0 *)sub_144d9c160(176);
    if (v1 != NULL) {
        sub_14032f0d0(v1);
    }
    return;
}

void sub_1435e5b60(uint64_t a1, struct s_14032f0d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14032f0d0(a2); return;
}

void sub_1435e5b70(uint64_t a1, struct s_1435e5b70_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x6c_32 = 0;
    v1 = a2->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    a2->f0x5c_32 = 0;
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    return;
}

struct class_14659e650 *sub_1435e5bc0(void)
{
    return *(ptr_u *)&g_146b55e00;
}

struct class_14659e650 *sub_1435e5bd0(void)
{
    return *(ptr_u *)&g_146b55d08;
}

void sub_1435e5be0(void)
{
    struct s_1435e5be0_32 *v1;

    v1 = (struct s_1435e5be0_32 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->f0xc_32 = 0xffffffff;
    }
    return;
}

void sub_1435e5c10(uint64_t a1, struct s_1435e5c10_1 *a2)
{
    if (a2 != NULL) {
        a2->f0xc_32 = 0xffffffff;
    }
    return;
}

void sub_1435e5c20(void)
{
    struct s_1458356b0_0 *v1;
    struct s_1458356b0_0 *v2;
    struct s_1458356b0_0 *v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = *(ptr_u *)&g_14ab5cfd0;
    if (v1 != NULL) {
        sub_1458356b0(v1, &g_14ab5cfb0);
    }
    v2 = *(ptr_u *)&g_14ab5cfa8;
    if (v2 != NULL) {
        sub_1458356b0(v2, &g_14ab5cf88);
    }
    v3 = *(ptr_u *)&g_14ab5cf80;
    if (v3 != NULL) {
        sub_1458356b0(v3, &g_14ab5cf60);
    }
    if (*(uint16_u *)&g_14ab5ced2 != 0) {
        v4 = *(uint64_u *)&g_14ab5cec8;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14ab5cec2 != 0) {
        v5 = *(uint64_u *)&g_14ab5ceb8;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14ab5ceb2 != 0) {
        v6 = *(uint64_u *)&g_14ab5cea8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14ab5cea2 != 0) {
        v7 = *(uint64_u *)&g_14ab5ce98;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14ab5ce92 != 0) {
        v8 = *(uint64_u *)&g_14ab5ce88;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}
