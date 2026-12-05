#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142407cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14006b940.h"
#include "unsorted/140989c90.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141d63220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"

void class_1461d7020::dtor()
{
    struct class_1461d7020 *self = this;
    uint64_t v1, v11, v13;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint32_t v12;

    self->vt = ((struct class_1461d7020_vtbl *)((void *)&g_1461d7020));
    self->f0x20_64 = (uint64_t)&g_1461d7050;
    self->f0xaf3c_32 = 0;
    v1 = self->f0xaf40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0xaf38_32 = 0;
    self->f0xaf40_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)self->f0x7708_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)self)) + 0x7708);
    }
    self->f0x7708_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)self->f0x7700_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)self)) + 0x7700);
    }
    self->f0x7700_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)self->f0x76d8_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)self)) + 0x76d8);
    }
    self->f0x76d8_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)self->f0x76a8_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)self)) + 0x76a8);
    }
    self->f0x76a8_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)self->f0x7698_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)self)) + 0x7698);
    }
    self->f0x7698_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)self->f0x7688_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)self)) + 0x7688);
    }
    self->f0x7688_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)self->f0x7678_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)self)) + 0x7678);
    }
    self->f0x7678_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)self->f0x7668_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)self)) + 0x7668);
    }
    self->f0x7668_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)self->f0x7640_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)self)) + 0x7640);
    }
    self->f0x7640_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)self)) + 0x75e0)));
    self->f0x7464_64 = 8;
    self->f0x743c_64 = 8;
    self->f0x7414_64 = 8;
    self->f0x73ec_64 = 8;
    self->f0x73c4_64 = 8;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 0x7340)));
    v11 = self->f0x7348_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    self->f0x7348_64 = 0;
    v12 = self->f0xb34_32;
    if (v12 != 0) {
        v13 = 0;
        do {
            *(uint64_u *)(((char *)((void *)self)) + v13 + 2880) = 8;
            v13 = v13 + 208;
        } while ((uint64_t)v12 * 208 != v13);
    }
    self->f0xb30_64 = 128;
    self->f0x728_64 = 128;
    self->f0x320_64 = 128;
    self->f0x110_64 = 32;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&self->f0x20_64))->dtor(); return;
}
