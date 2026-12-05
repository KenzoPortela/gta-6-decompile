#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a95650.h"
#include "unsorted/140001000.h"
#include "unsorted/14312c800.h"
#include "unsorted/143132b20.h"
#include "unsorted/1455db8cc.h"

struct class_1463cdf10 *class_1463cdf10::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_1463cdf10_vtbl *)((void *)&g_1463cdf10));
    this->f0x18_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_32 = 0;
    }
    return this;
}
