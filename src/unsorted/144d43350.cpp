#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d43350.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/141125d10.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141bc00c0.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_146746120__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d43350_2 *a3)
{
    struct class_146746020 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146746020 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146746020 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_30)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
        }
    }
    return;
}

struct class_146746020 *class_146746020::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673ee90 *)((struct class_14673ee90 *)this))->ctor(a2);
    this->vt = ((struct class_146746020_vtbl *)((void *)&g_146746020));
    this->f0x78_32 = 0;
    return this;
}

struct class_14673ee90 *class_14673ee90::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor(a2);
    this->vt = ((struct class_14673ee90_vtbl *)((void *)&g_14673ee90));
    this->f0x60_64 = 0;
    this->f0x65_64 = 0;
    this->f0x70_64 = 0xffffffff0000ff00;
    return this;
}

void class_14673ee90::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6, v7, v12;
    uint8_t v8;
    struct s_144d43460_33 *v9;
    void *v10;
    struct s_144d43460_35 *v11;
    uint32_t local_3c;
    uint8_t local_38[16];

    this->f0x5c_8 = (this->f0x5c_8 & 0xfc) + 1;
    sub_140d3d9e0();
    sub_144d43750(this, 0);
    sub_140d3d9e0();
    sub_14075ac50(((struct class_14652c420 *)(this)), 0);
    sub_140d3d9e0();
    sub_141bc00c0(((struct s_140a584c0_0 *)(this)), 0);
    sub_140d3d9e0();
    sub_144d43760(this, 0);
    sub_140d3d9e0();
    sub_144d43770(this, 0);
    sub_140d3d9e0();
    sub_144d43780(this, 0);
    sub_140d3d9e0();
    sub_144d43760(this, 0);
    sub_140d3d9e0();
    sub_144d43760(this, 0);
    if (a2 > 10) {
        v1 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 320)));
        sub_140d3d9e0();
        sub_144d43760(this, (uint8_t)v1);
    } else {
        switch ((uint64_t)a2) {
        case 0: case 1: case 2: case 3:
            goto L_b13;
        case 4:
            goto L_b11;
        case 5:
            goto L_b9;
        case 6:
            goto L_b7;
        case 7:
            goto L_b6;
        case 8:
            goto L_b5;
        case 9:
            goto L_b4;
        case 10:
            break;
        default:
            __unreachable();
        }
    }
    v2 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 288)));
    sub_140d3d9e0();
    sub_144d43760(this, (uint8_t)v2);
L_b4:
    v3 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 256)));
    sub_140d3d9e0();
    sub_144d43780(this, (uint8_t)v3);
L_b5:
    v4 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 224)));
    sub_140d3d9e0();
    sub_144d43770(this, (uint8_t)v4);
L_b6:
    v5 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 192)));
    sub_140d3d9e0();
    sub_144d43760(this, (uint8_t)v5);
L_b7:
    sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 160)), local_38, &local_3c);
    if (*(uint8_t *)local_38 != 1) {
        return;
    }
    v6 = local_3c;
    sub_140d3d9e0();
    sub_141bc00c0(((struct s_140a584c0_0 *)(this)), v6);
L_b9:
    sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 128)), local_38, &local_3c);
    if (*(uint8_t *)local_38 != 1) {
        return;
    }
    v7 = local_3c;
    sub_140d3d9e0();
    sub_14075ac50(((struct class_14652c420 *)(this)), v7);
L_b11:
    sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)), local_38, &local_3c);
    if (*(uint8_t *)local_38 != 1) {
        return;
    }
    v8 = local_3c;
    sub_140d3d9e0();
    sub_144d43750(this, v8);
L_b13:
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3);
    v9 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    if (v9->f0xb8_8 != 0) {
        return;
    }
    v10 = *(ptr_u *)this->f0x40_64;
    if ((uint32_t)strcmp(v10, ((void *)("keyDown"))) == 0) {
        return;
    }
    if ((uint32_t)strcmp(v10, ((void *)("keyUp"))) == 0) {
        return;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1508, ((struct class_146634c98 *)(*(uint64_u *)(v9->f0x10_64 + 536))));
    sub_1445df7b0(v9, local_38);
    v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 != 1) {
        return;
    }
    sub_140d0a190(v11, __noarg);
    return;
}

uint64_t class_146746020::vf26()
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 856);
}

void *class_146746020::vf27(void *a2)
{
    struct s_144d436f0_32 *v1;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf27(a2);
    v1 = ((struct s_144d436f0_32 *)(*(ptr_u *)a2));
    v1->f0x60_64 = this->f0x60_64;
    v1->f0x68_32 = this->f0x68_32;
    v1->f0x6c_8 = this->f0x6c_8;
    v1->f0x70_8 = this->f0x70_8;
    v1->f0x71_8 = this->f0x71_8;
    v1->f0x72_8 = this->f0x72_8;
    v1->f0x73_8 = this->f0x73_8;
    v1->f0x74_64 = this->f0x74_64;
    return a2;
}

void sub_144d43750(struct s_144d43750_0 *a1, uint8_t a2)
{
    a1->f0x6c_8 = a2;
    return;
}

int8_t sub_144d43760(struct s_144d43760_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x72_8 & 0xfd;
    a1->f0x72_8 = (a2 << 1) | v1;
    return v1;
}

int8_t sub_144d43770(struct s_144d43770_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x72_8 & 0xfb;
    a1->f0x72_8 = (a2 << 2) | v1;
    return v1;
}

int8_t sub_144d43780(struct s_144d43780_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x72_8 & 0xfe) | a2;
    a1->f0x72_8 = v1;
    return v1;
}

uint64_t class_14673ee90::vf26()
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 848);
}

void *class_14673ee90::vf27(void *a2)
{
    struct s_144d437b0_32 *v1;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf27(a2);
    v1 = ((struct s_144d437b0_32 *)(*(ptr_u *)a2));
    v1->f0x60_64 = this->f0x60_64;
    v1->f0x68_32 = this->f0x68_32;
    v1->f0x6c_8 = this->f0x6c_8;
    v1->f0x70_8 = this->f0x70_8;
    v1->f0x71_8 = this->f0x71_8;
    v1->f0x72_8 = this->f0x72_8;
    v1->f0x73_8 = this->f0x73_8;
    v1->f0x74_32 = this->f0x74_32;
    return a2;
}

void class_14673f300__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d43800_2 *a3)
{
    struct class_14673ee90 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14673ee90 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14673ee90 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_30)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
        }
    }
    return;
}
