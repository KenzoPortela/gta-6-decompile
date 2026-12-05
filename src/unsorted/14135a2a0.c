#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135a2a0.h"
#include "unsorted/14135a390.h"

uint64_t sub_14135a2a0(uint32_t a1)
{
    uint32_t v1, v2, v6, v7, v8;
    uint64_t v3, v4, v5;

    v1 = bswap32(a1);
    v2 = v1 & 0xff;
    v3 = sub_14135a390(v2);
    v4 = sub_14135a390((v1 >> 8) & 0xff);
    v5 = sub_14135a390((v1 >> 16) & 0xff);
    v6 = (uint8_t)sub_14135a390(v1 >> 24) == 0 ? v1 & 0xff000000 : 0x20000000;
    v7 = ((uint8_t)v3 == 0 ? v2 : 32) | ((uint8_t)v4 == 0 ? v1 & 0xff00 : 8192) | ((uint8_t)v5 == 0 ? v1 & 0xff0000 : 0x200000) | v6;
    v8 = v7 & 0xffff0000;
    return ((uint64_t)v8 & 0xffffffffffffff00) | ((v7 == 0x2020207b) | (v6 == 0x7b000000) | (((v7 & 0xffffff00) == 0x20207b00) | (v8 == 0x207b0000)));
}
