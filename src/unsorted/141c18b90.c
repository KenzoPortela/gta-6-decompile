#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c18b90.h"
#include "unsorted/141c18e90.h"

void sub_141c18b90(struct s_141c18b90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v13, v14, v15, v19, v20, v21, v23, v24, v25, v29, v30;
    void *v2, *v12, *v22;
    uint64_t v6, v7, v8, v16, v17, v18, v26, v27, v28;

    v1 = a1->f0x90_32;
    v2 = (void *)a1->f0x98_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1168;
    v7 = (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf) * 72;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(uint32_u *)(v2 + v8 + 60);
            if (v9 != 0) {
                sub_141c18e90(v9);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b11;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 1168 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b11:
            v8 = (uint64_t)(v10 >> 4) * 1168 + (v10 & 0xf) * 72 + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    v11 = a1->f0xa0_32;
    v12 = (void *)a1->f0xa8_64;
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 1296 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 1296;
    v17 = (uint64_t)(v14 >> 4) * 1296 + (v14 & 0xf) * 80;
    if (v17 != v16) {
        v18 = v17 + 16;
        do {
            v19 = *(uint32_u *)(v12 + v18 + 76);
            if (v19 != 0) {
                sub_141c18e90(v19);
            }
            if (v14 == v13) {
                v20 = v13;
                goto continue_b27;
            }
            v20 = v14 + 1;
            for (;;) {
                if (v20 >= v13) {
                    if (v20 == v13) {
                        v20 = v13;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf)))) break;
                v20 = v20 + 1;
            }
        continue_b27:
            v18 = (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf) * 80 + 16;
            v14 = v20;
        } while (v18 != v16 + 16);
    }
    v21 = a1->f0xb0_32;
    v22 = (void *)a1->f0xb8_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 784 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 784;
    v27 = (uint64_t)(v24 >> 4) * 784 + (v24 & 0xf) * 48;
    if (v27 == v26) {
        return;
    }
    v28 = v27 + 16;
    do {
        v29 = *(uint32_u *)(v22 + v28 + 40);
        if (v29 != 0) {
            sub_141c18e90(v29);
        }
        if (v24 == v23) {
            v30 = v23;
            goto continue_b42;
        }
        v30 = v24 + 1;
        for (;;) {
            if (v30 >= v23) {
                if (v30 == v23) {
                    v30 = v23;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf)))) break;
            v30 = v30 + 1;
        }
    continue_b42:
        v28 = (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf) * 48 + 16;
        v24 = v30;
    } while (v28 != v26 + 16);
    return;
}
