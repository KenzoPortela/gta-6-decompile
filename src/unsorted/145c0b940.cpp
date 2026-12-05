#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c0b940.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140c65d00.h"
#include "unsorted/140c709e0.h"
#include "unsorted/1410c4290.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454a7930.h"

void class_146645a10::vf2()
{
    struct class_1465b7be0 *v1;

    v1 = (struct class_1465b7be0 *)sub_144f97130(200);
    if (v1 != NULL) {
        ((struct class_1465b7be0 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465b7be0 *class_1465b7be0::ctor(struct class_146645a10 *a2)
{
    void *v1, *v2, *v3, *v4;
    struct s_140c71100_0 *v5;
    struct s_140c71100_0 *v6;
    struct s_140c71100_0 *v7;
    struct s_140c71100_0 *v8;
    struct s_140c71100_0 *v9;
    struct s_140c71100_0 *v10;
    struct s_140c71100_0 *v11;
    uint64_t local_48;

    this->vt = ((struct class_1465b7be0_vtbl *)((void *)&g_1465b7be0));
    this->f0x8_64 = (uint64_t)a2;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 16)), 0.0f, 0.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 40)), 0.0f, 0.0f);
    v1 = ((char *)((void *)this)) + 160;
    v2 = ((char *)((void *)this)) + 64;
    v3 = ((char *)((void *)this)) + 96;
    v4 = ((char *)((void *)this)) + 128;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    local_48 = (uint64_t)v1;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    this->f0xbc_64 = 0;
    v5 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v5, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 56), 0, 1);
    v6 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v6, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 80)), *(uint64_u *)(this->f0x8_64 + 48), 0, 1);
    v7 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v7, ((struct s_14030c430_0 *)(v3)), *(uint64_u *)(this->f0x8_64 + 40), 0, 1);
    v8 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v8, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 112)), *(uint64_u *)(this->f0x8_64 + 64), 0, 1);
    v9 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v9, ((struct s_14030c430_0 *)(v4)), *(uint64_u *)(this->f0x8_64 + 72), 0, 1);
    v10 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v10, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 144)), *(uint64_u *)(this->f0x8_64 + 80), 0, 1);
    v11 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v11, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 88), 0, 1);
    return this;
}
