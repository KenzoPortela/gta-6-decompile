#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144879590.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/142299540.h"
#include "unsorted/144879390.h"
#include "unsorted/1448797e0.h"

uint64_t class_14668a040::vf7()
{
    struct s_144879590_32 *v1;
    uint8_t v2;
    uint32_t local_24;

    v1 = (struct s_144879590_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x43c_32 == 8;
    }
    if (this->f0x108_8 != v2) {
        sub_1448797e0(((struct s_1429329b0_0 *)(this->f0x8_64)), &local_24);
        v1 = (struct s_144879590_32 *)sub_142299540(local_24, (uint8_t)(2 - v2));
    }
    this->f0x108_8 = v2;
    return (uint64_t)v1;
}
