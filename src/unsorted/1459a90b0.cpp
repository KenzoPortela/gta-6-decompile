#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a90b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140765e40.h"
#include "unsorted/141035960.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/141af0bd0.h"
#include "unsorted/141ca0eb0.h"
#include "unsorted/144244450.h"
#include "unsorted/1400773e0.h"

struct class_1465b9c60 *class_146646f80::vf1()
{
    struct class_1465b9c60 *v1;

    v1 = (struct class_1465b9c60 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9c60 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9c60 *class_1465b9c60::ctor(struct class_146646f80 *a2)
{
    void *v1;
    struct s_1459a90e0_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1459a90e0_34 *v5;
    struct s_1459a90e0_32 *v8;
    uint64_t v9;
    uint128_t local_28;

    ((struct class_1465be960 *)((struct class_1465be960 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9c60_vtbl *)((void *)&g_1465b9c60));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 128)))->ctor();
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 168)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 192)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 216)), 0.0f, 0.0f);
    v1 = ((char *)((void *)this)) + 240;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 249) = v256(0, 0, 0, 0);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(*(uint64_u *)(this->f0x48_64 + 72))));
    v2 = (struct s_1459a90e0_33 *)this->f0xf8_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)v1 = local_28;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(*(uint64_u *)(this->f0x48_64 + 88))));
    v5 = (struct s_1459a90e0_34 *)this->f0x108_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 256) = local_28;
    v8 = (struct s_1459a90e0_32 *)this->f0x48_64;
    v9 = v8->f0x60_64;
    if (v9 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v9, v8->f0x68_32);
    }
    return this;
}
