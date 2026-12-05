#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456e1c70_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[116];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e1c70_16) == 168, "");
struct s_1456e1c70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[116];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e1c70_32) == 168, "");

struct s_1456e1c70_16;

struct s_1456e1c70_16 *sub_1456e1c70(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
