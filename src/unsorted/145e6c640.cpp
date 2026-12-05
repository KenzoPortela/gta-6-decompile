#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6c640.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1410984c0.h"
#include "unsorted/141589d40.h"

struct class_14666aab0 *class_14666aab0::ctor(uint64_t a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666aab0_vtbl *)((void *)&g_14666aab0));
    this->f0x100_64 = a2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xbd;
    if ((*(uint8_t *)&g_14a955027 & 0x20) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x2000000000000000;
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x2000000000000000) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x2000000000000000;
    }
    return this;
}
