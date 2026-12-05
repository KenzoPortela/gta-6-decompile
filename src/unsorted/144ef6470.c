#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ef6470.h"
#include "unsorted/140001000.h"
#include "unsorted/144ef64c0.h"

int32_t sub_144ef6470(struct s_144ef6470_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ef64c0(a1->f0x20_64, a1->f0x9c_32, 9);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_144ef64c0(a1->f0x20_64, a1->f0x9c_32, 10);
}
