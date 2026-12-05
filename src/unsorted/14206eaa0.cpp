#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206eaa0.h"
#include "unsorted/1402d9de0.h"
#include "unsorted/1404e32c0.h"

float class_146523ca0::vf142(void *a2, void *a3)
{
    uint32_t v1, v2;

    if ((this->f0x96e_8 & 0x18) != 0) {
        v1 = 0;
        v2 = 0;
    } else if ((uint8_t)sub_1404e3730(((uint64_t)this & 0xffffffffffffff00) | *(uint8_t *)(this->f0x488_64 + 1154)) != 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = 0xbf490fdb;
        v2 = 0x3f490fdb;
    }
    *(uint32_u *)a2 = v1;
    *(uint32_u *)a3 = v2;
    return as_f32(v2);
}
