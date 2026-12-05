#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e87af0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1419087c0.h"

struct class_1466c2bf0 *class_1466c2bf0::ctor(struct s_1419087c0_1 *a2)
{
    ((struct class_1466c1e70 *)((struct class_1466c1e70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c2bf0_vtbl *)((void *)&g_1466c2bf0));
    this->f0x280_32 = 0;
    this->f0x284_32 = this->f0x254_32 == 0;
    this->f0x288_8 = 0;
    this->f0x1d4_32 = 0;
    this->f0x258_8 = this->f0x258_8 | 4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x23c;
    if ((*(uint8_t *)&g_14a955057 & 0x10) == 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x1000000000000000;
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x1000000000000000) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x1000000000000000;
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
