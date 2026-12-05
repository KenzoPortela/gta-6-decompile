#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430490c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14173f940.h"
#include "unsorted/141abcea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

void sub_1430490c0(struct class_1463bcbe0 *a1)
{
    sub_14173f940(((struct s_14173f940_0 *)(a1)));
    ((struct class_1463bcbe0 *)(a1))->dtor(); return;
}

void class_1463bcbe0::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;

    this->vt = ((struct class_1463bcbe0_vtbl *)((void *)&g_1463bcbe0));
    sub_14173f970(this);
    v1 = (struct s_1450cb0e0_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 128);
    }
    this->f0x80_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x70_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 112);
    }
    this->f0x70_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x68_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 104);
    }
    this->f0x68_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x60_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 96);
    }
    this->f0x60_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x58_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 88);
    }
    this->f0x58_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x50_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 80);
    }
    this->f0x50_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    return;
}

struct class_1463bcbe0 *class_1463bcbe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
