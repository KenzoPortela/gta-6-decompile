#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c36b20_1 s_14023cbc0_0
#define s_144c36b20_32 s_14023dde0_0
#define s_144c36b20_34 s_140001440_34
#define s_144c36b20_35 s_140001440_34

struct s_144c36b20_33 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c36b20_33) == 72, "");
struct s_144c36b20_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[2192];
    uint32_t f0x9f8_32;
    uint32_t f0x9fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c36b20_36) == 2560, "");
struct s_144c36b20_37 {
    uint8_t _pad_0x0[596];
    uint16_t f0x254_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c36b20_37) == 598, "");

struct class_146717d60;
struct s_14023cbc0_0;


#ifdef __cplusplus
}
#endif
