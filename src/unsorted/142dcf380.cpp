#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcf380.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dce7a0.h"
#include "unsorted/142dce990.h"
#include "unsorted/142dcf370.h"
#include "unsorted/144d9a260.h"

struct class_146380310 *class_146380310::deleting_dtor(uint32_t a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v11, *v13, *v16, *v17, *v19, *v22, *v23, *v25, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43;
    uint32_t v2, v14, v20, v26;
    uint64_t v5, v8, v10, v12, v15, v18, v21, v24, v27;
    uint32_t local_44;

    this->vt = ((struct class_146380310_vtbl *)((void *)&g_146380310));
    v1 = (void *)this->f0xa8_64;
    v2 = this->f0xa0_32;
    if (v2 != 0) {
        local_44 = a2;
        v3 = ((char *)(v1)) + 144;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = ((char *)(v4)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(((char *)(v6)) - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) - 20) = 0;
                v9 = ((char *)(v6)) - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v6)) - 24) = 0;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(((char *)(v6)) - 92) = 0;
                v11 = ((char *)(v6)) - 88;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v6)) - 96) = 0;
                *(uint64_u *)v11 = 0;
            continue_b11:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 144;
            } while (v5 != 16);
            v4 = ((char *)(v4)) + 2320;
            v3 = ((char *)(v3)) + 2320;
        } while ((uint64_t)v4 != (uint64_t)v2 * 2320 + (uint64_t)v1);
        v1 = (void *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    v13 = (void *)this->f0x98_64;
    v14 = this->f0x94_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            *(uint32_u *)(((char *)(v16)) + 12) = 0;
            v17 = ((char *)(v16)) + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v16)) + 8) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 32;
        } while ((uint64_t)v14 << 5 != v15);
        v13 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    v19 = (void *)this->f0x88_64;
    v20 = this->f0x84_32;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + v21;
            *(uint32_u *)(((char *)(v22)) + 12) = 0;
            v23 = ((char *)(v22)) + 16;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)(v22)) + 8) = 0;
            *(uint64_u *)v23 = 0;
            v21 = v21 + 24;
        } while (((uint64_t)v20 << 3) + ((uint64_t)v20 << 4) != v21);
        v19 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v25 = (void *)this->f0x78_64;
    v26 = this->f0x70_32;
    if (v26 != 0) {
        v27 = 0;
        do {
            v28 = ((char *)(v25)) + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 24)));
            }
            v29 = ((char *)(v28)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 136)));
            }
            v30 = ((char *)(v28)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 248)));
            }
            v31 = ((char *)(v28)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 360)));
            }
            v32 = ((char *)(v28)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 472)));
            }
            v33 = ((char *)(v28)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 584)));
            }
            v34 = ((char *)(v28)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 696)));
            }
            v35 = ((char *)(v28)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 808)));
            }
            v36 = ((char *)(v28)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 920)));
            }
            v37 = ((char *)(v28)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 1032)));
            }
            v38 = ((char *)(v28)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 1144)));
            }
            v39 = ((char *)(v28)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 1256)));
            }
            v40 = ((char *)(v28)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 1368)));
            }
            v41 = ((char *)(v28)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 1480)));
            }
            v42 = ((char *)(v28)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 1592)));
            }
            v43 = ((char *)(v28)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v28)) + 1704)));
            }
            v27 = v27 + 1808;
        } while ((uint64_t)v26 * 1808 != v27);
        v25 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_146380190 *)((struct class_146380190 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
