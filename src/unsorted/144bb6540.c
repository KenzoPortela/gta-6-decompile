#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb6540.h"
#include "unsorted/140006180.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/140b83b10.h"
#include "unsorted/144daa220.h"

void sub_144bb6540(struct s_144bb6540_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v17, v23, v25, v27, v29;
    bool v3, v6, v10, v15, v18, v19, v22, v26, v31, v35;
    int64_t v13, v14, v20, v21, v28, v30, v32, v33, v34;
    uint64_t v16, v24;
    uint64_t local_48;

    v1 = a1->f0x2a98_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x2a98_32;
            v3 = v1 == v2;
            a1->f0x2a98_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            a1->f0x2ab0_8 = a2;
            v4 = a1->f0x2a98_32;
            for (;;) {
                v5 = a1->f0x2a98_32;
                v6 = v4 == v5;
                a1->f0x2a98_32 = v6 ? v4 & 0xfeffffff : v5;
                v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                if (v4 != v5) {
                    v4 = v7;
                } else {
                    break;
                }
            }
            if ((v7 & 0xff0000) == 0) {
                if ((v7 & 0xff00) != 0) {
                    v8 = a1->f0x2a98_32;
                    for (;;) {
                        v9 = a1->f0x2a98_32;
                        v10 = v8 == v9;
                        a1->f0x2a98_32 = v10 ? v8 & 0xffff00ff : v9;
                        v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        if (v8 != v9) {
                            v8 = v11;
                        } else {
                            break;
                        }
                    }
                    v12 = (v11 >> 8) & 0xff;
                    if (v12 != 0) {
                        v13 = a1->f0x2aa0_64;
                        local_48 = v13;
                        for (;;) {
                            if (v13 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v12, &local_48) != 0) break;
                                v13 = local_48;
                            } else {
                                v14 = a1->f0x2aa0_64;
                                v15 = v13 == v14;
                                a1->f0x2aa0_64 = v15 ? v13 + ((uint64_t)v12 << 32) : (uint64_t)v14;
                                v13 = v15 ? v13 : v14;
                                if (local_48 == (uint64_t)v13) break;
                                local_48 = v13;
                            }
                        }
                    }
                }
            } else {
                v16 = v7 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v16 & 0xff0000) == 0) break;
                    v17 = a1->f0x2a98_32;
                    v18 = (uint32_t)v16 == v17;
                    a1->f0x2a98_32 = v18 ? (uint32_t)(v16 - 0x10000) : v17;
                    v19 = (uint32_t)v16 != v17;
                    if (v19) {
                        v16 = v18 ? (uint64_t)(uint32_t)v16 : (uint64_t)v17;
                    } else {
                        v20 = a1->f0x2aa8_64;
                        for (;;) {
                            local_48 = v20;
                            for (;;) {
                                if (v20 > -1) {
                                    v21 = a1->f0x2aa8_64;
                                    v22 = v20 == v21;
                                    a1->f0x2aa8_64 = v22 ? v20 + 4294967296 : v21;
                                    v20 = v22 ? v20 : v21;
                                    if (local_48 == (uint64_t)v20) goto break_b30;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, &local_48) != 0) goto break_b30;
                                v20 = local_48;
                            }
                        }
                    }
                break_b30:
                    if (!v19) break;
                }
            }
            if (a2 != 0) {
                v23 = *(uint32_u *)&g_14a95ddb8;
                *(uint32_u *)&g_14a95ddb8 = v23 + 0x80000000;
                if (v23 != 0) {
                    *(uint32_u *)&g_14a95ddbc = v23;
                    sub_144daa220(*(uint64_u *)&g_14a95ddc0, v23); return;
                }
            }
            return;
        }
        v24 = v1;
        v25 = a1->f0x2a98_32;
        v26 = v1 == v25;
        a1->f0x2a98_32 = v26 ? v1 + 0x10000 : v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x2aa8_64 >> 7) & 0xffffff;
        v28 = a1->f0x2aa8_64;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = a1->f0x2aa8_64;
            } else {
                v30 = a1->f0x2aa8_64;
                v31 = v28 == v30;
                a1->f0x2aa8_64 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = a1->f0x2aa8_64;
        do {
            local_48 = v33;
            for (; v33 <= 4294967295; v33 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x2aa8, 1, &local_48) != 0) goto L_b16;
            }
            v34 = a1->f0x2aa8_64;
            v35 = v33 == v34;
            a1->f0x2aa8_64 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (local_48 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}
