#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a18b0_33 s_140007210_32

struct s_1456a18b0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a18b0_0) == 248, "");
struct s_1456a18b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a18b0_32) == 32, "");

struct s_1456a18b0_0;

void sub_1456a18b0(struct s_1456a18b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
