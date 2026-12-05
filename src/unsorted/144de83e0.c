#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144de83e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e71270.h"
#include "unsorted/144e734f0.h"
#include "unsorted/144e7f410.h"

void sub_144de83e0(struct s_144de83e0_0 *a1, struct s_144de83e0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v17, v21;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    struct class_14630f5d0 *v10;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        sub_144d9dab0(v1); return;
    }
    v9 = v8 + 16;
    do {
        v10 = *(ptr_u *)(v3 + v9 + 8);
        v11 = (uint64_t)v10->vt->vf1;
        if (v11 != (uint64_t)class_1461aaca0__vf1) {
            ((fn_t)v11)(v10);
        } else {
            v12 = v10->f0x8_64;
            if (sub_144de8620() != v12) {
                v13 = (uint64_t)v10->vt->vf7;
                if (v13 != (uint64_t)class_14630f5d0__vf7) {
                    if (v13 != (uint64_t)sub_144e89130) {
                        ((fn_t)v13)(v10);
                    }
                } else {
                    class_14630f5d0__vf7(v10);
                }
                v14 = sub_144de8620();
                v15 = v10->f0x8_64;
                v10->f0x8_64 = v15 == -1 ? v14 : v15;
            }
            v10->f0x10_32 = v10->f0x10_32 + 1;
        }
        ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, v10);
        v16 = (uint64_t)v10->vt->vf2;
        if (v16 != (uint64_t)class_1461aaca0__vf2) {
            ((fn_t)v16)(v10);
        } else {
            v17 = v10->f0x10_32;
            v10->f0x10_32 = v17 - 1;
            if (v17 == 1) {
                v18 = sub_144de8620();
                v19 = v10->f0x8_64;
                v10->f0x8_64 = v18 == v19 ? 0xffffffffffffffff : v19;
                v20 = (uint64_t)v10->vt->vf8;
                if (v20 != (uint64_t)class_14630f5d0__vf8) {
                    if (v20 != (uint64_t)sub_144e89130) {
                        ((fn_t)v20)(v10);
                    }
                } else {
                    class_14630f5d0__vf8(v10);
                }
            }
        }
        if (v5 == v4) {
            v21 = v4;
            goto continue_b25;
        }
        v21 = v5 + 1;
        for (;;) {
            if (v21 >= v4) {
                if (v21 == v4) {
                    v21 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b25:
        v9 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4) + 16;
        v5 = v21;
    } while (v9 != v7 + 16);
    sub_144d9dab0(v1); return;
}
