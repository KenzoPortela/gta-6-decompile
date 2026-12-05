#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fda890.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e58ce0.h"

void sub_141fda890(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if ((a2 & 0x380000) != 0x180000) {
        if (*(uint32_u *)(sub_144e59150(a1) + 356) != 0) {
            if ((uint8_t)sub_1409ebea0(a1) == 0) {
                v1 = sub_144e371c0(a1) + 20;
                *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf9;
            }
        }
    }
    return;
}
