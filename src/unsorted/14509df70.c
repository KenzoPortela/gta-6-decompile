#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14509df70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f80f00.h"
#include "unsorted/144fd0db0.h"
#include "unsorted/14509e250.h"

void sub_14509df70(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v11, v13, v15, v17, v18, v19, v22, v23, v24, v26, v28, v30, v31,
        v32, v33, v36, v37;
    uint32_t v2, v5, v10, v12, v14, v16, v27, v34;
    void *v20;
    v256_t v21;
    struct s_144fd0e40_0 *v25;
    uint8_t v29, v35, v38, v39, v40, v41;

    v1 = a1 + 224;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = a1;
    } else {
        v4 = a1 + 228;
        v5 = *(uint32_u *)v4;
        if (v2 > v5) {
            if (v5 == 0) {
                v6 = a1 + 232;
                v3 = *(uint64_u *)v6;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                    v3 = __clobbered_rcx;
                }
                *(uint64_u *)v6 = 0;
            } else {
                v7 = sub_144d9c140(8, (uint64_t)v5 << 3);
                v8 = a1 + 232;
                memcpy(v7, *(uint64_u *)v8, (uint64_t)*(uint32_u *)v4 << 3);
                v3 = *(uint64_u *)v8;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                    v3 = __clobbered_rcx;
                }
                *(uint64_u *)v8 = v7;
            }
            *(uint32_u *)v1 = v5;
        } else {
            v3 = a1;
        }
    }
    v9 = a1 + 228;
    v10 = *(uint32_u *)v9;
    v11 = a1 + 244;
    v12 = *(uint32_u *)v11;
    if (v10 != v12) {
        if (v10 > v12) {
            v13 = a1 + 240;
            if (*(uint32_u *)v13 >= v10) {
                v14 = v12;
                v15 = *(uint64_u *)(a1 + 248);
            } else {
                v15 = sub_144d9c140(16, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6));
                v16 = *(uint32_u *)v11;
                if (v16 != 0) {
                    v17 = *(uint64_u *)(a1 + 248) + 68;
                    v18 = 0;
                    do {
                        v19 = v15 + v18;
                        if (v19 != 0) {
                            v20 = (void *)(v17 + v18);
                            v21 = *(v256_u *)(v20 - 68);
                            *(v256_u *)(v19 + 32) = *(v256_u *)(v20 - 36);
                            *(v256_u *)v19 = v21;
                            *(uint32_u *)(v19 + 64) = *(uint32_u *)(v20 - 4);
                            *(uint16_u *)(v19 + 68) = *(uint16_u *)v20;
                        }
                        v18 = v18 + 80;
                    } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 6) != v18);
                }
                v22 = a1 + 248;
                v3 = *(uint64_u *)v22;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                    v3 = __clobbered_rcx;
                }
                *(uint64_u *)v22 = v15;
                *(uint32_u *)v13 = v10;
                v14 = *(uint32_u *)v11;
            }
            if (v14 != v10) {
                v23 = v14;
                v3 = (uint64_t)v10 << 4;
                v24 = (v23 << 4) + (v23 << 6);
                v25 = (struct s_144fd0e40_0 *)(v15 + v24);
                v26 = v3 + ((uint64_t)v10 << 6) - v24;
                do {
                    if (v25 != NULL) {
                        sub_144fd0e40(v25);
                        v3 = __clobbered_rcx;
                    }
                    v25 = (void *)v25 + 80;
                    v26 = v26 - 80;
                } while (v26 != 0);
            }
        }
        *(uint32_u *)v11 = v10;
        v27 = *(uint32_u *)v9;
    } else {
        v27 = v10;
    }
    if (v27 == 0) {
        v28 = a1 + 268;
        v29 = *(uint8_t *)v28;
        v30 = (v3 & 0xffffffffffffff00) | v29;
        if ((v29 & 4) != 0) {
            *(uint8_t *)(a1 + 268) = ((uint8_t)v30 & 0xdf) | ((uint8_t)(v30 << 1) & 0x20);
            sub_144f80fc0(a1); return;
        }
    } else {
        v31 = 0;
        v32 = 0;
        do {
            v33 = a1 + 232;
            sub_14509e250(a1, *(uint64_u *)(a1 + 256) + 64, *(uint64_u *)(*(uint64_u *)v33 + (v31 << 3)), *(uint64_u *)(a1 + 248) + v32, 0, a2);
            v34 = *(uint32_u *)v9;
            v31 = v31 + 1;
            v32 = v32 + 80;
        } while (v31 < v34);
        v28 = a1 + 268;
        v35 = *(uint8_t *)v28;
        v30 = (__clobbered_rcx & 0xffffffffffffff00) | v35;
        if ((v35 & 4) != 0) {
            *(uint8_t *)(a1 + 268) = ((uint8_t)v30 & 0xdf) | ((uint8_t)(v30 << 1) & 0x20);
            sub_144f80fc0(a1); return;
        }
        if (v34 != 0) {
            v36 = 0;
            do {
                v37 = sub_1401dfde0(a1, *(uint64_u *)(*(uint64_u *)v33 + (v36 << 3)));
                v38 = *(uint8_t *)v28;
                if ((uint8_t)v37 != 0) {
                    v39 = 8;
                } else {
                    v39 = v38 & 8;
                }
                v36 = v36 + 1;
                v40 = (v38 & 0xf7) | v39;
                *(uint8_t *)v28 = v40;
            } while (v36 < *(uint32_u *)v9);
            v30 = (__clobbered_rcx & 0xffffffffffffff00) | v40;
        }
    }
    v41 = (uint8_t)v30 | 4;
    *(uint8_t *)v28 = v41;
    v30 = (v30 & 0xffffffffffffff00) | v41;
    *(uint8_t *)(a1 + 268) = ((uint8_t)v30 & 0xdf) | ((uint8_t)(v30 << 1) & 0x20);
    sub_144f80fc0(a1); return;
}
