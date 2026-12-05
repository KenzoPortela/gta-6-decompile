#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ae37c0.h"
#include "unsorted/1404f8590.h"
#include "unsorted/141d33bd0.h"

void sub_145ae37c0(struct s_145ae37c0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1->f0xce_16;
    *(uint8_t *)(a1->f0x90_64 + (a2 + (uint32_t)(v1 * 5 + v1 * 10) - a1->f0xcc_16)) = a3;
    return;
}
