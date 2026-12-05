#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145beed50.h"
#include "unsorted/140005570.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144d9a260.h"

void sub_145beed50(struct s_145beed50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v20, v21, v23, v24, v25, v30;
    void *v2, *v9, *v12, *v19, *v22, *v29;
    uint64_t v6, v7, v8, v16, v17, v18, v26, v27, v28, v31, v32, v33;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = *(ptr_u *)(v2 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 != v3) {
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v3) {
                        if (v10 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto L_b18;
                    v10 = v10 + 1;
                }
                v10 = v3;
            } else {
                v10 = v3;
            }
        L_b18:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            if (v8 == v6 + 16) break;
            v4 = v10;
        }
    }
    v11 = a1->f0x10_32;
    v12 = (void *)a1->f0x18_64;
    v13 = v11 << 4;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    } else {
        v14 = 0;
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 != v16) {
        v18 = v17 + 16;
        for (;;) {
            v19 = *(ptr_u *)(v12 + v18 + 8);
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
            }
            if (v14 != v13) {
                v20 = v14 + 1;
                for (;;) {
                    if (v20 >= v13) {
                        if (v20 == v13) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto L_b35;
                    v20 = v20 + 1;
                }
                v20 = v13;
            } else {
                v20 = v13;
            }
        L_b35:
            v18 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
            if (v18 == v16 + 16) break;
            v14 = v20;
        }
    }
    v21 = a1->f0x20_32;
    v22 = (void *)a1->f0x28_64;
    v23 = v21 << 4;
    if (v23 != 0) {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    } else {
        v24 = 0;
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 272;
    v27 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4);
    if (v27 != v26) {
        v28 = v27 + 16;
        for (;;) {
            v29 = *(ptr_u *)(v22 + v28 + 8);
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
            if (v24 != v23) {
                v30 = v24 + 1;
                for (;;) {
                    if (v30 >= v23) {
                        if (v30 == v23) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto L_b52;
                    v30 = v30 + 1;
                }
                v30 = v23;
            } else {
                v30 = v23;
            }
        L_b52:
            v28 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
            if (v28 == v26 + 16) break;
            v24 = v30;
        }
    }
    sub_140cb9ac0((void *)a1 + 32);
    v31 = a1->f0x28_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x28_64 = 0;
    sub_140cb9ac0((void *)a1 + 16);
    v32 = a1->f0x18_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x18_64 = 0;
    sub_140cb9ac0(a1);
    v33 = a1->f0x8_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x8_64 = 0;
    return;
}
