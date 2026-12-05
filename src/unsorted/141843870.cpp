#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141843870.h"
#include "unsorted/140005030.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140b58c40.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140fd44a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"
#include "unsorted/1457cacd0.h"

struct class_1465c3410 *class_1465c3410::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1465c3410::dtor()
{
    struct s_1457cacd0_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v38, v39;
    void *v8, *v11, *v12, *v14, *v17, *v18, *v20, *v23, *v24, *v26, *v29, *v30, *v32, *v35, *v36;
    uint32_t v9, v15, v21, v27, v33;

    this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3410));
    v1 = (struct s_1457cacd0_0 *)this->f0x218_64;
    if (v1 != NULL) {
        sub_1457cacd0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20c_32 = 0;
    v2 = this->f0x210_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x208_32 = 0;
    this->f0x210_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 504)));
    v3 = this->f0x200_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 488)));
    v4 = this->f0x1f0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1dc_32 = 0;
    v5 = this->f0x1e0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x1d8_32 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1cc_32 = 0;
    v6 = this->f0x1d0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1bc_32 = 0;
    v7 = this->f0x1c0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    v8 = (void *)this->f0x1b0_64;
    v9 = this->f0x1ac_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            *(uint32_u *)(((char *)(v11)) + 148) = 0;
            v12 = ((char *)(v11)) + 152;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v11)) + 144) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 208;
        } while ((uint64_t)v9 * 208 != v10);
        v8 = (void *)this->f0x1b0_64;
    }
    this->f0x1ac_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    v14 = (void *)this->f0x1a0_64;
    v15 = this->f0x19c_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            *(uint32_u *)(((char *)(v17)) + 84) = 0;
            v18 = ((char *)(v17)) + 88;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(((char *)(v17)) + 80) = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 128;
        } while ((uint64_t)v15 << 7 != v16);
        v14 = (void *)this->f0x1a0_64;
    }
    this->f0x19c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    v20 = (void *)this->f0x190_64;
    v21 = this->f0x18c_32;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            *(uint32_u *)(((char *)(v23)) + 4) = 0;
            v24 = ((char *)(v23)) + 8;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)v23 = 0;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 40;
        } while (((uint64_t)v21 << 3) + ((uint64_t)v21 << 5) != v22);
        v20 = (void *)this->f0x190_64;
    }
    this->f0x18c_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    v26 = (void *)this->f0x180_64;
    v27 = this->f0x17c_32;
    if (v27 != 0) {
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            *(uint32_u *)(((char *)(v29)) + 68) = 0;
            v30 = ((char *)(v29)) + 72;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(((char *)(v29)) + 64) = 0;
            *(uint64_u *)v30 = 0;
            v28 = v28 + 112;
        } while ((uint64_t)v27 * 112 != v28);
        v26 = (void *)this->f0x180_64;
    }
    this->f0x17c_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    v32 = (void *)this->f0x170_64;
    v33 = this->f0x16c_32;
    if (v33 != 0) {
        v34 = 0;
        do {
            v35 = ((char *)(v32)) + v34;
            *(uint32_u *)(((char *)(v35)) + 4) = 0;
            v36 = ((char *)(v35)) + 8;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)v35 = 0;
            *(uint64_u *)v36 = 0;
            v34 = v34 + 32;
        } while ((uint64_t)v33 << 5 != v34);
        v32 = (void *)this->f0x170_64;
    }
    this->f0x16c_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x15c_32 = 0;
    v38 = this->f0x160_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    this->f0x14c_32 = 0;
    v39 = this->f0x150_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    sub_140fd44a0(((struct s_1401d4770_34 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1465c3410_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
