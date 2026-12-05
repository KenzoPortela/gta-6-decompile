#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142429fa0.h"
#include "unsorted/1402e6f00.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140995080.h"
#include "unsorted/144d9a260.h"

struct class_1461ddad0 *class_1461ddad0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ddad0_vtbl *)((void *)&g_1461ddad0));
    sub_1409952f0(this);
    this->vt = ((struct class_1461ddad0_vtbl *)((void *)&g_1465fbee0));
    sub_1409952f0(this);
    this->f0x2c20_64 = 128;
    this->f0x1818_64 = 128;
    this->f0x410_64 = 128;
    this->f0x8_64 = 128;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
