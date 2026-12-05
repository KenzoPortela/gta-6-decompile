#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450072d0.h"
#include "unsorted/140140e40.h"

void sub_1450072d0(struct s_1450072d0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v8, *v10, *v17, *v19, *v26;
    uint32_t v2, v3, v4, v9, v11, v12, v13, v18, v20, v21, v22, v27;
    uint64_t v5, v6, v7, v14, v15, v16, v23, v24, v25;

    if (a2 != 0) {
        v1 = (void *)a1->f0x58_64;
        v2 = a1->f0x50_32 << 4;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
                v4 = v3 + 1;
                if (v2 == v4) {
                    v3 = v2;
                    break;
                }
                v3 = v4;
            }
        }
        v5 = (uint64_t)v2 * 9;
        v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
        if (v6 != v5) {
            v7 = v6 + 16;
            do {
                v8 = v1 + v7;
                sub_140140e40(a1, *(uint32_u *)v8, *(uint32_u *)(v8 + 4));
                if (v3 == v2) {
                    v9 = v2;
                    goto continue_b9;
                }
                v9 = v3 + 1;
                for (;;) {
                    if (v9 >= v2) {
                        if (v9 == v2) {
                            v9 = v2;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
                    v9 = v9 + 1;
                }
            continue_b9:
                v7 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 16;
                v3 = v9;
            } while (v7 != v5 + 16);
        }
    }
    if (a3 != 0) {
        v10 = (void *)a1->f0x68_64;
        v11 = a1->f0x60_32 << 4;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v12 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
                v13 = v12 + 1;
                if (v11 == v13) {
                    v12 = v11;
                    break;
                }
                v12 = v13;
            }
        }
        v14 = (uint64_t)v11 * 9;
        v15 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3);
        if (v15 != v14) {
            v16 = v15 + 16;
            do {
                v17 = v10 + v16;
                sub_140140e40(a1, *(uint32_u *)v17, *(uint32_u *)(v17 + 4));
                if (v12 == v11) {
                    v18 = v11;
                    goto continue_b31;
                }
                v18 = v12 + 1;
                for (;;) {
                    if (v18 >= v11) {
                        if (v18 == v11) {
                            v18 = v11;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) break;
                    v18 = v18 + 1;
                }
            continue_b31:
                v16 = (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 16;
                v12 = v18;
            } while (v16 != v14 + 16);
        }
    }
    if (a4 == 0) {
        return;
    }
    v19 = (void *)a1->f0x78_64;
    v20 = a1->f0x70_32 << 4;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) break;
            v22 = v21 + 1;
            if (v20 == v22) {
                v21 = v20;
                break;
            }
            v21 = v22;
        }
    }
    v23 = (uint64_t)v20 * 9;
    v24 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3);
    if (v24 == v23) {
        return;
    }
    v25 = v24 + 16;
    for (;;) {
        v26 = v19 + v25;
        sub_140140e40(a1, *(uint32_u *)v26, *(uint32_u *)(v26 + 4));
        if (v21 == v20) {
            v27 = v20;
        } else {
            v27 = v21 + 1;
            for (;;) {
                if (v27 >= v20) {
                    if (v27 == v20) {
                        v27 = v20;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) break;
                v27 = v27 + 1;
            }
        }
        v25 = (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 16;
        if (v25 == v23 + 16) break;
        v21 = v27;
    }
    return;
}
