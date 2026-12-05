#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fc7c0.h"
#include "unsorted/14018d860.h"
#include "unsorted/14172c540.h"
#include "unsorted/144da31b0.h"
#include "unsorted/145213e80.h"

int8_t class_14662a4c0::vf24()
{
    uint64_t v1;
    uint8_t v2;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 160))) == 0) {
        v1 = sub_145213e80(((struct s_140196350_32 *)(((char *)((void *)this)) + 152)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
