#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed3400.h"
#include "unsorted/140008d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/142722310.h"
#include "unsorted/143ed3230.h"
#include "unsorted/144d9a260.h"

void sub_143ed3400(void)
{
    struct class_14655f1f8 *v1;

    v1 = (struct class_14655f1f8 *)sub_144d9c160(728);
    if (v1 != NULL) {
        ((struct class_14655f1f8 *)(v1))->ctor();
    }
    return;
}

void sub_143ed3430(uint64_t a1, struct class_14655f1f8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f1f8 *)(a2))->ctor(); return;
}

struct class_14655f1f8 *class_14655f1f8::ctor()
{
    uint128_t v1;

    this->vt = ((struct class_14655f1f8_vtbl *)((void *)&g_14655f1f8));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 104)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 120)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 136)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 152)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 168)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 184)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 200)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 216)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 232)), 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x7fffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xff000000;
    this->f0x108_16 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 272)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 288)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 304)), 0, 0);
    ((void (*)(FD_ANYARGS))sub_1401bd1f0)(((char *)((void *)this)) + 320, 0, 0,   &v1);
    this->f0x150_8 = 0;
    this->f0x154_64 = 0xff7f7f7fff7f7f7f;
    *(uint128_u *)(((char *)((void *)this)) + 348) = v_eq32x4(v1, v1);
    this->f0x16c_32 = 0xffffffff;
    this->f0x170_64 = 0xff00ff00ffffff00;
    this->f0x178_32 = 0x64ff0000;
    this->f0x17c_8 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 384)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 400)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 416)), 0, 0);
    this->f0x1b0_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 440)), 0, 0);
    this->f0x1c8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 460) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 468) = 0xbf800000bf800000;
    this->f0x1dc_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 484) = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 504)), 0, 0);
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 536)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 552)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 568)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 584)), 0, 0);
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x268_32 = 0;
    this->f0x270_64 = 0;
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_32 = 0;
    this->f0x2b0_8 = 0;
    ((struct class_14655f1e8 *)((struct class_14655f1e8 *)((uint64_t)this + 696)))->ctor();
    return this;
}

struct class_14655f1e8 *class_14655f1e8::ctor()
{
    this->vt = ((struct class_14655f1e8_vtbl *)((void *)&g_14655f1e8));
    this->f0x8_16 = 256;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14655f1e8 *class_14655f1e8::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_14655f1e8_vtbl *)((void *)&g_14655f1e8));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 48;
        } while ((uint64_t)((uint32_t)v1 << 4) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14655f1e8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6b558));
}

struct class_14655f1f8 *class_14655f1f8::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v5, v8, v12, v15, v18, v21, v24, v27, v30;
    void *v2, *v4;
    uint64_t v3, v11, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v31, v32;
    struct s_143ed37f0_32 *v6, *v7;
    struct s_1403c9020_0 *v9, *v10;
    struct s_143ed37f0_33 *v13, *v14;

    this->vt = ((struct class_14655f1f8_vtbl *)((void *)&g_14655f1f8));
    this->f0x2b8_64 = (uint64_t)&g_14655f1e8;
    v1 = this->f0x2d2_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x2c8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 48;
        } while ((uint64_t)((uint32_t)v1 << 4) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v5 = this->f0x2aa_16;
    if (v5 != 0) {
        v6 = (struct s_143ed37f0_32 *)this->f0x2a0_64;
        v7 = v6;
        do {
            v8 = v7->f0x32_16;
            if (v8 == 0) goto continue_b12;
            v9 = (struct s_1403c9020_0 *)v7->f0x28_64;
            v10 = v9;
            v11 = (uint32_t)v8 << 5;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 16)));
                sub_1403c9020(v10);
                v10 = ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 32));
                v11 = v11 - 32;
            } while (v11 != 0);
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        continue_b12:
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v7)) + 24)));
            sub_1403c9020(((struct s_140008d40_0 *)(v7)));
            v7 = ((struct s_142722330_0 *)(((char *)((void *)v7)) + 56));
        } while ((uint64_t)v7 != (uint64_t)v5 * 56 + (uint64_t)v6);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v12 = this->f0x29a_16;
    if (v12 != 0) {
        v13 = (struct s_143ed37f0_33 *)this->f0x290_64;
        v14 = v13;
        do {
            v15 = v14->f0x3a_16;
            if (v15 != 0) {
                v16 = v14->f0x30_64;
                v17 = 0;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(v16 + v17)));
                    v17 = v17 + 16;
                } while ((uint32_t)v15 << 4 != v17);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            v18 = v14->f0x2a_16;
            if (v18 != 0) {
                v19 = v14->f0x20_64;
                v20 = 0;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(v19 + v20)));
                    v20 = v20 + 16;
                } while ((uint32_t)v18 << 4 != v20);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
            v21 = v14->f0x1a_16;
            if (v21 == 0) goto continue_b32;
            v22 = v14->f0x10_64;
            v23 = 0;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(v22 + v23)));
                v23 = v23 + 16;
            } while ((uint32_t)v21 << 4 != v23);
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        continue_b32:
            sub_1403c9020(v14);
            v14 = ((struct s_140008d40_0 *)(((char *)((void *)v14)) + 64));
        } while ((uint64_t)v14 != ((uint32_t)v12 << 6) + (uint64_t)v13);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    v24 = this->f0x28a_16;
    if (v24 != 0) {
        v25 = this->f0x280_64;
        v26 = 0;
        do {
            sub_143ed3230(((struct s_143ed3230_0 *)(v25 + v26)));
            v26 = v26 + 440;
        } while ((uint64_t)v24 * 440 != v26);
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    v27 = this->f0x27a_16;
    if (v27 != 0) {
        v28 = this->f0x270_64;
        v29 = 0;
        do {
            sub_143ed3230(((struct s_143ed3230_0 *)(v28 + v29)));
            v29 = v29 + 440;
        } while ((uint64_t)v27 * 440 != v29);
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    v30 = this->f0x26a_16;
    if (v30 != 0) {
        v31 = this->f0x260_64;
        v32 = 0;
        do {
            sub_143ed3230(((struct s_143ed3230_0 *)(v31 + v32)));
            v32 = v32 + 440;
        } while ((uint64_t)v30 * 440 != v32);
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 584)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 568)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 552)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 536)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 504)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 440)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 416)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 400)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 384)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 320)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 304)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 288)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 272)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 232)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 216)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 200)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 184)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 168)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 152)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 136)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 120)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 104)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
