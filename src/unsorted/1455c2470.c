#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c2470.h"

uint64_t sub_1455c2470(float a1)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)(f32_round_trunc(a1) >= *(float_u *)&g_146bceab8);
}
