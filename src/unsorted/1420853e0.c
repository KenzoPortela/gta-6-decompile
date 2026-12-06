#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420853e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140188170.h"
#include "unsorted/140486630.h"
#include "unsorted/140529b10.h"
#include "unsorted/140752e00.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/1455db8cc.h"

struct class_146536e00 *sub_1420853e0(uint64_t a1, void *a2)
{
    struct class_146536e00 *v1;

    v1 = *(ptr_u *)a2;
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->f0x18_64 = 0;
    v1->vt = (void *)&g_146712d60;
    v1->f0x20_64 = (uint64_t)&g_1461d20b0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x28_32 = 0;
    }
    v1->f0x30_64 = 0;
    v1->f0x20_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0((void *)v1 + 56);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0x48_32 = 0;
    v1->vt = (void *)&g_146536e00;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 80;
    return v1;
}
