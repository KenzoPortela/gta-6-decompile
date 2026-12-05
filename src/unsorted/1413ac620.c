#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ac620.h"
#include "unsorted/140006180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145efa990.h"

void sub_1413ac620(struct s_1413ac620_0 *a1)
{
    uint32_t v1;
    struct s_1413ac690_0 *v2;
    uint64_t v3, v4;

    sub_1413ac6d0(a1);
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 32;
        v3 = (uint64_t)v1 << 5;
        do {
            sub_1413ac690(v2);
            v2 = (void *)v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    a1->f0x18_64 = 53;
    a1->f0x4_32 = 0;
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1413ac690(struct s_1413ac690_0 *a1)
{
    uint64_t v1;
    struct s_145efa990_1 *v2;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145efa990_1 *)a1->f0x0_64;
    for (;;) {
        if (v2 != NULL) {
            sub_145efa990(a1, v2);
            v1 = a1->f0x10_64;
            v2 = (struct s_145efa990_1 *)a1->f0x0_64;
        }
        if (v1 == 0) break;
    }
    return;
}

void sub_1413ac6d0(struct s_1413ac6d0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v17, v24, v26, v28;
    bool v3, v6, v10, v15, v18, v19, v22, v25, v30, v34;
    int64_t v13, v14, v20, v21, v27, v29, v31, v32, v33;
    uint64_t v16, v23;
    uint64_t local_40;

    v1 = a1->f0x6e8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x6e8_32;
            v3 = v1 == v2;
            a1->f0x6e8_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            a1->f0x6d0_64 = 0;
            a1->f0x6d8_64 = 0xffffffff;
            a1->f0x6e0_32 = 0xffffffff;
            v4 = a1->f0x6e8_32;
            for (;;) {
                v5 = a1->f0x6e8_32;
                v6 = v4 == v5;
                a1->f0x6e8_32 = v6 ? v4 & 0xfeffffff : v5;
                v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                if (v4 != v5) {
                    v4 = v7;
                } else {
                    break;
                }
            }
            if ((v7 & 0xff0000) == 0) {
                if ((v7 & 0xff00) == 0) {
                    return;
                }
                v8 = a1->f0x6e8_32;
                for (;;) {
                    v9 = a1->f0x6e8_32;
                    v10 = v8 == v9;
                    a1->f0x6e8_32 = v10 ? v8 & 0xffff00ff : v9;
                    v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                    if (v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                v12 = (v11 >> 8) & 0xff;
                if (v12 == 0) {
                    return;
                }
                v13 = a1->f0x6f0_64;
                local_40 = v13;
                for (;;) {
                    if (v13 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 1776, v12, &local_40) != 0) break;
                        v13 = local_40;
                    } else {
                        v14 = a1->f0x6f0_64;
                        v15 = v13 == v14;
                        a1->f0x6f0_64 = v15 ? v13 + ((uint64_t)v12 << 32) : (uint64_t)v14;
                        v13 = v15 ? v13 : v14;
                        if (local_40 == (uint64_t)v13) break;
                        local_40 = v13;
                    }
                }
            } else {
                v16 = v7 & 0xfeffffff;
                do {
                    if (((uint32_t)v16 & 0xff0000) == 0) {
                        return;
                    }
                    v17 = a1->f0x6e8_32;
                    v18 = (uint32_t)v16 == v17;
                    a1->f0x6e8_32 = v18 ? (uint32_t)(v16 - 0x10000) : v17;
                    v19 = (uint32_t)v16 != v17;
                    if (v19) {
                        v16 = v18 ? (uint64_t)(uint32_t)v16 : (uint64_t)v17;
                    } else {
                        v20 = a1->f0x6f8_64;
                        for (;;) {
                            local_40 = v20;
                            for (;;) {
                                if (v20 > -1) {
                                    v21 = a1->f0x6f8_64;
                                    v22 = v20 == v21;
                                    a1->f0x6f8_64 = v22 ? v20 + 4294967296 : v21;
                                    v20 = v22 ? v20 : v21;
                                    if (local_40 == (uint64_t)v20) goto break_b30;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 1784, 1, &local_40) != 0) goto break_b30;
                                v20 = local_40;
                            }
                        }
                    }
                break_b30:;
                } while (v19);
            }
            return;
        }
        v23 = v1;
        v24 = a1->f0x6e8_32;
        v25 = v1 == v24;
        a1->f0x6e8_32 = v25 ? v1 + 0x10000 : v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x6f8_64 >> 7) & 0xffffff;
        v27 = a1->f0x6f8_64;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = a1->f0x6f8_64;
            } else {
                v29 = a1->f0x6f8_64;
                v30 = v27 == v29;
                a1->f0x6f8_64 = v30 ? v27 + -4294967296 : v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) goto L_b16;
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = a1->f0x6f8_64;
        do {
            local_40 = v32;
            for (; v32 <= 4294967295; v32 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 1784, 1, &local_40) != 0) goto L_b16;
            }
            v33 = a1->f0x6f8_64;
            v34 = v32 == v33;
            a1->f0x6f8_64 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (local_40 != (uint64_t)v32);
    L_b16:
        v1 = v23;
    }
}
