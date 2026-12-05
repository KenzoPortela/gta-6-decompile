#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7ac0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140164010.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141af1590.h"
#include "unsorted/142ad43d0.h"
#include "unsorted/144d9a260.h"

void class_1463258e0::dtor()
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v9;
    uint64_t v6, v7, v8, v12;
    struct s_1457a7ac0_32 *v11;

    this->vt = ((struct class_1463258e0_vtbl *)((void *)&g_1463258e0));
    v1 = this->f0x10_32;
    v2 = (void *)this->f0x18_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = *(ptr_u *)(((char *)(v2)) + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 != v3) {
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v3) {
                        if (v10 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto L_b13;
                    v10 = v10 + 1;
                }
                v10 = v3;
            } else {
                v10 = v3;
            }
        L_b13:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            if (v8 == v6 + 16) break;
            v4 = v10;
        }
    }
    v11 = (struct s_1457a7ac0_32 *)this->f0x8_64;
    if (v11 != NULL) {
        sub_142ad43d0(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 16)));
        sub_140164010(((void *)(v11->f0x8_64)));
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x18_64 = 0;
    return;
}
