#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c6210.h"
#include "unsorted/140049600.h"
#include "unsorted/141b46aa0.h"
#include "unsorted/1432c61a0.h"
#include "unsorted/145741390.h"

void class_1463e9f00::vf3()
{
    uint32_t v1, v5;
    void *v2, *v3, *v6, *v7;
    uint64_t v4;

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
    v3 = *(ptr_u *)&g_14ab83ec0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        v6 = (void *)(v5 == 0 ? (uint64_t)v5 : (uint64_t)v3 + v5);
        v7 = ((char *)(v6)) + 26;
        if (*(uint8_t *)v7 == 1) {
            ((struct class_1463e5380 *)((struct class_1463e5380 *)v6))->vf4();
            *(uint8_t *)v7 = 0;
        }
        v4 = v4 + 4;
    } while ((uint64_t)v1 << 2 != v4);
    this->f0x24_8 = 0;
    return;
}
