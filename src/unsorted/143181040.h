#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143181040_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143181040_1) == 88, "");
struct s_143181040_2 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143181040_2) == 80, "");

struct s_143181040_1;
struct s_143181040_2;

void sub_143181040(uint64_t a1, struct s_143181040_1 *a2, struct s_143181040_2 *a3);

#ifdef __cplusplus
}
#endif
