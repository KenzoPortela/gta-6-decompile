#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141805170_0 s_140151590_0

struct s_141805170_2 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[16];
    uint64_t f0xd8_64;
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[7];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    uint8_t f0x108_8;
    uint8_t _pad_0x109[7];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805170_2) == 288, "");
#define s_141805170_32 class_146628a10

struct s_140151590_0;
struct s_141805170_2;

uint64_t sub_141805170(struct s_141805170_0 *a1, uint32_t a2, struct s_141805170_2 *a3);

#ifdef __cplusplus
}
#endif
