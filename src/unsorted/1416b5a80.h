#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b5a90_32 s_140001550_32
#define s_1416b5a90_33 s_140003a10_33
#define s_1416b5a90_34 s_140003fc0_33

struct s_1416b5a90_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[108];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[40];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[16];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5a90_0) == 220, "");

struct s_1416b5a90_0;

void sub_1416b5a80(uint64_t a1, struct s_1416b5a90_0 *a2);
struct s_1416b5a90_0 *sub_1416b5a90(struct s_1416b5a90_0 *a1);

#ifdef __cplusplus
}
#endif
