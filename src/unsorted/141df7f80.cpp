#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df7f80.h"
#include "unsorted/140014c60.h"
#include "unsorted/14014ca00.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140d9cf50.h"
#include "unsorted/1415adb50.h"
#include "unsorted/144198240.h"
#include "unsorted/145a08a60.h"

uint64_t class_1465b2120::vf4()
{
    uint64_t rax;
    uint8_t v1, v4, v12;
    uint64_t v2, v3, v6;
    struct s_141df7f80_32 *v5;
    uint32_t v7, v8;
    struct s_141df7f80_33 *v9, *v10;
    struct s_1415adb50_0 *v11;

    v1 = this->f0xf0_8;
    if ((v1 & 1) == 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        ((void (*)(FD_ANYARGS))sub_144199900)(this,   &v3);
        v2 = (v3 & 0xffffffffffffff00) | this->f0xf0_8;
    }
    v4 = (uint8_t)v2 & 0xfe;
    this->f0xd0_32 = 0xffffffff;
    this->f0xf0_8 = v4;
    this->f0xe8_64 = 0;
    if (this->f0x150_8 != 1) {
        return (v2 & 0xffffffffffffff00) | v4;
    }
    v5 = (struct s_141df7f80_32 *)this->vt->vf18(this);
    if (v5 != NULL && v5->f0x18_64 != 0) {
        if ((uint8_t)sub_1441992e0(this) != 0) {
            v6 = this->vt->vf18(this);
            v7 = this->f0xd8_32;
            this->f0xd0_32 = v7;
            this->f0xd8_32 = 0xffffffff;
            v8 = v7;
            goto L_b7;
        }
    }
    v6 = ((uint64_t)(this->sub_145a08a60(((char *)((void *)this)) + 212, ((char *)((void *)this)) + 208, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0)));
    v8 = this->f0xd0_32;
L_b7:
    if (v6 != 0 || v8 != -1) {
        return this->vt->vf16(this);
    }
    v9 = (struct s_141df7f80_33 *)this->f0xe0_64;
    if (v9 == NULL) {
        return this->vt->vf16(this);
    }
    VCALL(v9, 13)(v9);
    sub_145a08b80(((struct s_14014ca00_0 *)(this->f0xe0_64)));
    v10 = (struct s_141df7f80_33 *)this->f0xe0_64;
    v11 = (struct s_1415adb50_0 *)v10->f0x18_64;
    if (v11 == NULL) {
        this->f0xf0_8 = this->f0xf0_8 & 0xfe;
    } else {
        v12 = (uint8_t)sub_1415adb50(v11);
        this->f0xf0_8 = (this->f0xf0_8 & 0xfe) | v12;
        if (v12 != 0) {
            return this->vt->vf16(this);
        }
        v10 = (struct s_141df7f80_33 *)this->f0xe0_64;
    }
    VCALL(v10, 14)(v10);
    return this->vt->vf16(this);
}
