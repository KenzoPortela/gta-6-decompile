#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a5ab0.h"
#include "unsorted/144d9a260.h"

struct class_146323e50 *class_146323e50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146323e50::dtor()
{
    uint32_t v1, v3, v6;
    uint64_t v2, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v56;
    void *v4, *v5, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27, *v29,
        *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v53,
        *v54;

    this->vt = ((struct class_146323e50_vtbl *)((void *)&g_146323e50));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x1c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (void *)this->f0x48_64;
    v6 = this->f0x40_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(((char *)(v8)) + 28) = 0;
                v9 = ((char *)(v8)) + 32;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v8)) + 24) = 0;
                *(uint64_u *)v9 = 0;
            }
            v11 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint32_u *)(((char *)(v8)) + 52) = 0;
                v12 = ((char *)(v8)) + 56;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(((char *)(v8)) + 48) = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(((char *)(v8)) + 76) = 0;
                v15 = ((char *)(v8)) + 80;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(((char *)(v8)) + 72) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(((char *)(v8)) + 100) = 0;
                v18 = ((char *)(v8)) + 104;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v8)) + 96) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(((char *)(v8)) + 124) = 0;
                v21 = ((char *)(v8)) + 128;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v8)) + 120) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(((char *)(v8)) + 148) = 0;
                v24 = ((char *)(v8)) + 152;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(((char *)(v8)) + 144) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(((char *)(v8)) + 172) = 0;
                v27 = ((char *)(v8)) + 176;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(((char *)(v8)) + 168) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(((char *)(v8)) + 196) = 0;
                v30 = ((char *)(v8)) + 200;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(((char *)(v8)) + 192) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(((char *)(v8)) + 220) = 0;
                v33 = ((char *)(v8)) + 224;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(((char *)(v8)) + 216) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(((char *)(v8)) + 244) = 0;
                v36 = ((char *)(v8)) + 248;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(((char *)(v8)) + 240) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(((char *)(v8)) + 268) = 0;
                v39 = ((char *)(v8)) + 272;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(((char *)(v8)) + 264) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(((char *)(v8)) + 292) = 0;
                v42 = ((char *)(v8)) + 296;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(((char *)(v8)) + 288) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(((char *)(v8)) + 316) = 0;
                v45 = ((char *)(v8)) + 320;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(((char *)(v8)) + 312) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(((char *)(v8)) + 340) = 0;
                v48 = ((char *)(v8)) + 344;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(((char *)(v8)) + 336) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint32_u *)(((char *)(v8)) + 364) = 0;
                v51 = ((char *)(v8)) + 368;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(((char *)(v8)) + 360) = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = ((char *)(v8)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b27;
            *(uint8_t *)v53 = 128;
            *(uint32_u *)(((char *)(v8)) + 388) = 0;
            v54 = ((char *)(v8)) + 392;
            v55 = *(uint64_u *)v54;
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
            *(uint32_u *)(((char *)(v8)) + 384) = 0;
            *(uint64_u *)v54 = 0;
        continue_b27:
            v7 = v7 + 400;
        } while ((uint64_t)v6 * 400 != v7);
        v5 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x1c_32 = 0;
    v56 = this->f0x20_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
