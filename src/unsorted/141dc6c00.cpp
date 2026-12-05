#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc6c00.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1412b9300.h"
#include "unsorted/141b373f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc5220.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145e57440.h"

struct class_14658db60 *class_14658db60::ctor(struct s_140004ce0_1 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v12, v28, v29, v39;
    uint16_t v3, v17, v23, v30, v44, v50;
    void *v4, *v9, *v10, *v15, *v20, *v21, *v25, *v31, *v36, *v37, *v42, *v47, *v48, *v52;
    uint64_t v5, v6, v7, v8, v11, v13, v14, v16, v18, v19, v22, v24, v26, v27, v32, v33, v34, v35, v38,
        v40, v41, v43, v45, v46, v49, v51, v53, v54;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[36];

    ((struct class_146631be0 *)((struct class_146631be0 *)this))->ctor_2(a4, a5);
    this->vt = ((struct class_14658db60_vtbl *)((void *)&g_14658db60));
    this->f0x10_64 = (uint64_t)&g_14658dc50;
    this->f0x18_64 = (uint64_t)&g_14658dc68;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 242) = 0;
    this->f0x102_16 = 1;
    this->f0x108_64 = (uint64_t)this + 280;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    this->f0x1b0_64 = 0;
    this->f0xe0_64 = (uint64_t)&g_146597c20;
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 456) = v256(0, 0, 0, 0);
    this->f0x240_32 = 1;
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    sub_144fc5230(this);
    sub_141b373f0(this);
    *(uint64_u *)local_80 = 0x3010100;
    *(uint32_u *)&local_80[8] = 257;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1e8_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3010100;
    *(uint32_u *)&local_80[8] = 0x150101;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1f4_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3030300;
    *(uint32_u *)&local_80[8] = 257;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1ec_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3030300;
    *(uint32_u *)&local_80[8] = 0x150101;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1f8_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3020200;
    *(uint32_u *)&local_80[8] = 257;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1f0_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3020200;
    *(uint32_u *)&local_80[8] = 0x150101;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1fc_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    local_88 = (uint64_t)a3;
    v1 = a2->f0x8_32;
    if (v1 <= this->f0x252_16) {
        v2 = v1;
    } else {
        v3 = this->f0x250_16;
        v4 = (void *)this->f0x248_64;
        local_8c = v1;
        *(ptr_u *)local_a0 = a2;
        v5 = (int64_t)(int32_t)v1 * 104;
        sub_144fc9930(local_80, 0);
        v6 = sub_144d9c140(8, v5);
        sub_144fd9d80(*(uint64_u *)local_80);
        local_a8 = v3;
        if (v3 != 0) {
            v7 = local_a8 * 104;
            local_98 = (uint64_t)v4 + 15;
            v8 = 0;
            do {
                v9 = (void *)(v6 + v8);
                if (v9 == NULL) goto continue_b7;
                v10 = ((char *)(v4)) + v8;
                v11 = *(uint64_u *)(((char *)(v10)) + 88);
                if (v11 != 0) {
                    ((fn_t)v11)((v6 + 15 + v8) & 0xfffffffffffffff0, (local_98 + v8) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v9)) + 80) = *(uint64_u *)(((char *)(v10)) + 80);
                *(uint64_u *)(((char *)(v9)) + 88) = v11;
                *(uint64_u *)(((char *)(v9)) + 96) = *(uint64_u *)(((char *)(v10)) + 96);
            continue_b7:
                v8 = v8 + 104;
            } while (v7 != v8);
        }
        v12 = local_8c;
        v13 = local_a8;
        a3 = (struct s_141dc6c00_2 *)local_88;
        if (v12 != (uint32_t)v13) {
            v14 = v13 * 104;
            v15 = (void *)(v6 + v14);
            v16 = v5 - v14;
            do {
                if (v15 != NULL) {
                    *(uint128_u *)(((char *)(v15)) + 80) = 0;
                    *(uint64_u *)(((char *)(v15)) + 96) = 0;
                }
                v15 = ((char *)(v15)) + 104;
                v16 = v16 - 104;
            } while (v16 != 0);
        }
        v17 = this->f0x252_16;
        if (v17 != 0) {
            v18 = 0;
            do {
                v19 = *(uint64_u *)(((char *)(v4)) + v18 + 96);
                if (v19 != 0) {
                    ((fn_t)v19)(((uint64_t)v4 + 15 + v18) & 0xfffffffffffffff0);
                }
                v18 = v18 + 104;
            } while ((uint64_t)v17 * 104 != v18);
        }
        sub_144fc9930(local_80, 0);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_a0));
        this->f0x252_16 = v12;
        this->f0x248_64 = v6;
        v2 = a2->f0x8_32;
    }
    if (v2 != 0) {
        v20 = (void *)a2->f0x0_64;
        v21 = ((char *)(v20)) + 15;
        v22 = (uint64_t)v2 * 104;
        do {
            v23 = this->f0x250_16;
            this->f0x250_16 = v23 + 1;
            v24 = (uint64_t)v23 * 104 + this->f0x248_64;
            if ((uint64_t)v20 == v24) goto continue_b29;
            v25 = (void *)(v24 + 96);
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                ((fn_t)v26)((v24 + 15) & 0xfffffffffffffff0);
            }
            v27 = *(uint64_u *)(((char *)(v20)) + 88);
            if (v27 != 0) {
                ((fn_t)v27)((v24 + 15) & 0xfffffffffffffff0, (uint64_t)v21 & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v24 + 80) = *(uint64_u *)(((char *)(v20)) + 80);
            *(uint64_u *)(v24 + 88) = v27;
            *(uint64_u *)v25 = *(uint64_u *)(((char *)(v20)) + 96);
        continue_b29:
            v20 = ((char *)(v20)) + 104;
            v21 = ((char *)(v21)) + 104;
            v22 = v22 - 104;
        } while (v22 != 0);
    }
    v28 = a3->f0x8_32;
    if (v28 <= this->f0x262_16) {
        v29 = v28;
    } else {
        v30 = this->f0x260_16;
        v31 = (void *)this->f0x258_64;
        *(uint32_u *)local_a0 = v28;
        v32 = (int64_t)(int32_t)v28 * 104;
        sub_144fc9930(local_80, 0);
        v33 = sub_144d9c140(8, v32);
        sub_144fd9d80(*(uint64_u *)local_80);
        local_a8 = v30;
        if (v30 != 0) {
            v34 = local_a8 * 104;
            local_98 = (uint64_t)v31 + 15;
            v35 = 0;
            do {
                v36 = (void *)(v33 + v35);
                if (v36 == NULL) goto continue_b37;
                v37 = ((char *)(v31)) + v35;
                v38 = *(uint64_u *)(((char *)(v37)) + 88);
                if (v38 != 0) {
                    ((fn_t)v38)((v33 + 15 + v35) & 0xfffffffffffffff0, (local_98 + v35) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v36)) + 80) = *(uint64_u *)(((char *)(v37)) + 80);
                *(uint64_u *)(((char *)(v36)) + 88) = v38;
                *(uint64_u *)(((char *)(v36)) + 96) = *(uint64_u *)(((char *)(v37)) + 96);
            continue_b37:
                v35 = v35 + 104;
            } while (v34 != v35);
        }
        v39 = *(uint32_u *)local_a0;
        v40 = local_a8;
        if (v39 != (uint32_t)v40) {
            v41 = v40 * 104;
            v42 = (void *)(v33 + v41);
            v43 = v32 - v41;
            do {
                if (v42 != NULL) {
                    *(uint128_u *)(((char *)(v42)) + 80) = 0;
                    *(uint64_u *)(((char *)(v42)) + 96) = 0;
                }
                v42 = ((char *)(v42)) + 104;
                v43 = v43 - 104;
            } while (v43 != 0);
        }
        v44 = this->f0x262_16;
        a3 = (struct s_141dc6c00_2 *)local_88;
        if (v44 != 0) {
            v45 = 0;
            do {
                v46 = *(uint64_u *)(((char *)(v31)) + v45 + 96);
                if (v46 != 0) {
                    ((fn_t)v46)(((uint64_t)v31 + 15 + v45) & 0xfffffffffffffff0);
                }
                v45 = v45 + 104;
            } while ((uint64_t)v44 * 104 != v45);
        }
        sub_144fc9930(local_80, 0);
        if (v31 != NULL) {
            sub_144d9c130(((uint64_t)(v31)));
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        this->f0x262_16 = v39;
        this->f0x258_64 = v33;
        v29 = a3->f0x8_32;
    }
    if (v29 == 0) {
        return this;
    }
    v47 = (void *)a3->f0x0_64;
    v48 = ((char *)(v47)) + 15;
    v49 = (uint64_t)v29 * 104;
    do {
        v50 = this->f0x260_16;
        this->f0x260_16 = v50 + 1;
        v51 = (uint64_t)v50 * 104 + this->f0x258_64;
        if ((uint64_t)v47 == v51) goto continue_b59;
        v52 = (void *)(v51 + 96);
        v53 = *(uint64_u *)v52;
        if (v53 != 0) {
            ((fn_t)v53)((v51 + 15) & 0xfffffffffffffff0);
        }
        v54 = *(uint64_u *)(((char *)(v47)) + 88);
        if (v54 != 0) {
            ((fn_t)v54)((v51 + 15) & 0xfffffffffffffff0, (uint64_t)v48 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v51 + 80) = *(uint64_u *)(((char *)(v47)) + 80);
        *(uint64_u *)(v51 + 88) = v54;
        *(uint64_u *)v52 = *(uint64_u *)(((char *)(v47)) + 96);
    continue_b59:
        v47 = ((char *)(v47)) + 104;
        v48 = ((char *)(v48)) + 104;
        v49 = v49 - 104;
    } while (v49 != 0);
    return this;
}
