#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ca430.h"
#include "unsorted/140049600.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1432ca3c0.h"
#include "unsorted/145b7b2c0.h"

void class_1463e96b0::vf3()
{
    uint32_t v1, v5;
    void *v2, *v4, *v7;
    uint64_t v3;
    bool v6;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    v4 = *(ptr_u *)&g_14ab83ec0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v3);
        v6 = v5 == 0;
        v7 = (void *)(v6 ? (uint64_t)v5 : (uint64_t)v4 + v5);
        if (*(uint8_t *)(((char *)(v7)) + 26) == 1) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v7))->class_1463e4060__vf4_off1();
            v4 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v6 ? (uint64_t)v5 : (uint64_t)v4 + v5) + 26) = 0;
        }
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    this->f0x24_8 = 0;
    return;
}
