#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144855910.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1417b5120.h"
#include "unsorted/142420250.h"

void class_1461de710::vf2(struct s_144855910_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_144855910_1 *v3;
    uint64_t v4, v5, v8;
    int32_t v6;
    void *v7;

    v1 = a6;
    v2 = a5;
    if (a2 == NULL) {
        return;
    }
    this->f0xe0_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v2, v1);
    v3 = (struct s_144855910_1 *)this->f0xe0_64;
    if (v3 != NULL) {
        this->f0xe8_64 = v3->f0x25_64;
        this->f0xf0_8 = v3->f0x2d_8 != 0;
        if (v3->f0x2e_8 != 0) {
            v4 = 0;
            v5 = 47;
            do {
                v6 = this->f0x144_32;
                v4 = v4 + 1;
                this->f0x144_32 = v6 + 1;
                v7 = ((char *)((void *)v3)) + v5;
                v8 = (uint64_t)this + 244 + (int64_t)v6 * 5;
                *(uint8_t *)(v8 + 4) = *(uint8_t *)(((char *)(v7)) + 4);
                *(uint32_u *)v8 = *(uint32_u *)v7;
                v3 = (struct s_144855910_1 *)this->f0xe0_64;
                v5 = v5 + 5;
            } while (v4 < v3->f0x2e_8);
        }
    }
    return;
}
