#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186bc00.h"
#include "unsorted/14020a340.h"
#include "unsorted/140e4f0d0.h"
#include "unsorted/1450cc2c0.h"

int32_t sub_14186bc00(struct s_14186bc00_0 *a1)
{
    return sub_14186bc10(a1->f0x8_32, a1->f0x10_32);
}

int32_t sub_14186bc10(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_140e4f0d0(a2);
    v2 = (uint32_t)sub_1450cc2c0(a1);
    if (v2 == 1) {
        v3 = (uint32_t)v1 + 28;
    } else if (v2 == 2) {
        v3 = (uint32_t)v1 + 24;
    } else {
        v3 = (uint32_t)v1 + 20;
    }
    return ((uint8_t)a1 & 0xc) == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 4);
}
