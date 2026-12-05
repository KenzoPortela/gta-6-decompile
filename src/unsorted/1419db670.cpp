#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419db670.h"
#include "unsorted/140001000.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1410984c0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/1419db5c0.h"
#include "unsorted/1450caf90.h"

struct class_14666a670 *class_14666a670::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666a670_vtbl *)((void *)&g_14666a670));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0x108_32 = a3;
    this->f0x110_64 = a4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xbc;
    if ((*(uint8_t *)&g_14a955027 & 0x10) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x1000000000000000;
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x1000000000000000) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x1000000000000000;
    }
    sub_141854670(((struct class_1463fa7c0 *)(this)));
    return this;
}
