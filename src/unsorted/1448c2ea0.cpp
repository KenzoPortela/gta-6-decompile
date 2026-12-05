#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c2ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1448c2ea0(void)
{
    struct class_146691e30 *v1;

    v1 = (struct class_146691e30 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_146691e30 *)(v1))->ctor();
    }
    return;
}

void sub_1448c2ed0(uint64_t a1, struct class_146691e30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691e30 *)(a2))->ctor(); return;
}

struct class_146691e30 *class_146691e30::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691e30_vtbl *)((void *)&g_146691e30));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3c_32 = 0;
    }
    this->f0x40_64 = 0xffffffff00000000;
    this->f0x48_32 = 0xffffffff;
    this->f0x4c_64 = 0xbf800000bf800000;
    this->f0x54_16 = 0;
    this->f0x56_8 = 0;
    this->f0x58_64 = (uint64_t)&g_146720420;
    this->f0x60_32 = 0;
    return this;
}

struct class_146691e30 *class_146691e30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146691e30_vtbl *)((void *)&g_146691e30));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
