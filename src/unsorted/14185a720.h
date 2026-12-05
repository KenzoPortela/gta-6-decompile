#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185a720_0 s_140787a70_0

struct s_14185a720_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[192];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[4];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint8_t f0x1c8_8;
    uint8_t _pad_0x1c9[7];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a720_32) == 480, "");

struct s_140787a70_0;

void sub_14185a720(struct s_14185a720_0 *a1, void *a2);
int8_t sub_14185a7e0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
