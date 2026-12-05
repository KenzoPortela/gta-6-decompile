#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd9d10.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141bf4540.h"

struct class_1463af270 *class_1463af270::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463af270_vtbl *)((void *)&g_1463af270));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x23;
    if ((*(uint8_t *)&g_14a955014 & 8) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x800000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x800000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x800000000;
    }
    return this;
}
