#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db1ac0.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/144fb0f10.h"

uint64_t sub_145db1ac0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144fb0f10();
    v2 = (uint8_t)v1 ^ 1;
    if (((a1 < 4) | v2) == 0) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 2001, 0xe9c0d73e, 2, a1);
    } else {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v3;
}
