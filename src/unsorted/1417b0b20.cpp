#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b0b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/1417b0b10.h"
#include "unsorted/1455db8cc.h"

struct class_14666d4a8 *class_14666d4a8::ctor()
{
    uint64_t v1, v2;

    this->f0x8_32 = 0;
    this->vt = ((struct class_14666d4a8_vtbl *)((void *)&g_14666d4a8));
    this->f0x90_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x94_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x9c_64 = 0;
    }
    this->f0xa4_8 = 1;
    return this;
}
