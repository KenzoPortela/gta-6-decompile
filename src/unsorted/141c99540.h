#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c99540_33 s_141c99540_32

struct s_141c99540_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[5824];
    uint32_t f0x1718_32;
    uint8_t _pad_0x171c[8];
    uint8_t f0x1724_8;
    uint8_t _pad_0x1725[1];
    uint8_t f0x1726_8;
    uint8_t f0x1727_8;
    uint8_t _pad_0x1728[144];
    uint64_t f0x17b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c99540_0) == 6080, "");
struct s_141c99540_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c99540_32) == 24, "");

struct s_141c99540_0;

extern uint64_t g_149848840;
extern uint64_t g_149848860;

uint64_t sub_141c99540(struct s_141c99540_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
