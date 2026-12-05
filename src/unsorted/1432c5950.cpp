#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c5950.h"
#include "unsorted/140049600.h"
#include "unsorted/14151fda0.h"
#include "unsorted/1415588a0.h"
#include "unsorted/1432c58e0.h"

void class_1463ea040::vf3()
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
            ((struct class_1463ea000 *)((struct class_1463ea000 *)v7))->vf4();
            v4 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v6 ? (uint64_t)v5 : (uint64_t)v4 + v5) + 26) = 0;
        }
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    this->f0x24_8 = 0;
    return;
}
