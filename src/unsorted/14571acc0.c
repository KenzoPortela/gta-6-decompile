#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571acc0.h"
#include "unsorted/140321750.h"

void sub_14571acc0(struct class_1463fc300 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x6a0_32;
    v2 = v1 & 8;
    if (v2 != 0) {
        v3 = v1 & 0xfffffff7;
    } else {
        v3 = v1;
    }
    v4 = v3 & 4;
    if (v4 != 0) {
        v3 = v3 & 0xfffffffb;
    }
    v5 = v3 & 0x80;
    if (v5 != 0) {
        v3 = v3 & 0xffffff7f;
    }
    v6 = v3 & 0x40;
    if (v6 != 0) {
        v3 = v3 & 0xffffffbf;
    }
    v7 = v3 & 0x100;
    if (v7 != 0) {
        v3 = v3 & 0xfffffeff;
    }
    v8 = v3 & 0x1000;
    if (v8 != 0) {
        v3 = v3 & 0xffffefff;
    }
    v9 = v3 & 0x400;
    if (v9 != 0) {
        v3 = v3 & 0xfffffbff;
    }
    v10 = v3 & 0x800;
    if (v10 != 0) {
        v3 = v3 & 0xfffff7ff;
    }
    v11 = v3 & 0x2000;
    if (v11 != 0) {
        v3 = v3 & 0xffffdfff;
    }
    v12 = v3 & 0x10000;
    if (v12 != 0) {
        v3 = v3 & 0xfffeffff;
    }
    v13 = v3 & 0x20000;
    if (v13 != 0) {
        v3 = v3 & 0xfffdffff;
    }
    if ((v2 | v4 | v5 | v6 | v7 | v8 | v9 | v10 | v11 | v12 | v13) != 0) {
        a1->f0x6a0_32 = v3;
    }
    return;
}
