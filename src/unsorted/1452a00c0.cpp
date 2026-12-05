#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a00c0.h"
#include "unsorted/1404874f0.h"

void class_14663e8c0::vf0(uint64_t a2, fn_t a3)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10, v11;
    void *v3, *v4, *v5, *v12, *v13;
    uint32_t v14;

    v1 = this->f0x40_64;
    v2 = 40;
    while (v1 != 0) {
        v3 = (void *)(this->f0x38_64 + v2);
        if (*(uint64_u *)v3 != 0) {
            a3(a2, v3);
        }
        v4 = ((char *)(v3)) - 16;
        if (*(uint64_u *)v4 != 0) {
            a3(a2, v4);
        }
        v5 = ((char *)(v3)) - 8;
        if (*(uint64_u *)v5 != 0) {
            a3(a2, v5);
        }
        v2 = v2 + 64;
        v1 = v1 - 1;
    }
    if (this->f0xa0_64 != 0) {
        a3(a2, ((char *)((void *)this)) + 160);
    }
    if (this->f0xa8_64 != 0) {
        a3(a2, ((char *)((void *)this)) + 168);
    }
    v6 = this->f0xc0_64 + 32;
    v7 = this->f0xc8_64;
    if (v6 == v7) {
        return;
    }
    v8 = (int64_t)(v6 - v7) >> 5;
    v9 = 24;
    v10 = 0;
    v11 = v8 + (v8 == 0);
    do {
        v12 = (void *)this->f0xc8_64;
        v13 = ((char *)(v12)) + v9;
        v14 = *(uint32_u *)(((char *)(v13)) - 24) & 0x1f;
        if (v14 - 11 > 1) {
            if (v14 - 13 > 1 || *(uint64_u *)v13 == 0) goto continue_b20;
        } else {
            if (*(uint64_u *)(((char *)(v13)) - 8) == 0) goto continue_b20;
            v13 = ((char *)(v12)) + (v10 << 5) + 16;
        }
        a3(a2, v13);
    continue_b20:
        v9 = v9 + 32;
        v10 = v10 + 1;
        v11 = v11 - 1;
    } while (v11 != 0);
    return;
}
