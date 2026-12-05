#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bb450.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/144dc06c0.h"

int8_t sub_1458bb450(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1458bb460(a1) ^ 1;
    return v1;
}

int8_t sub_1458bb460(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dc06c0(a1);
    return (uint32_t)v1 < *(uint32_u *)(*(uint64_u *)&g_146dd5860 + 100);
}
