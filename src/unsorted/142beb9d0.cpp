#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142beb9d0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/142beb9c0.h"
#include "unsorted/144d9a260.h"

struct class_14633ec60 *class_14633ec60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14633ec60::dtor()
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v12;

    this->vt = ((struct class_14633ec60_vtbl *)((void *)&g_14633ec60));
    v1 = this->f0x8_32;
    v2 = (void *)this->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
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
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(ptr_u *)(((char *)(v2)) + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    v11 = (void *)this->f0x18_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v12 = this->f0x10_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_64 = 0;
    return;
}
