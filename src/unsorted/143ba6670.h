#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ba6670_32 s_14016c040_32
#define s_143ba6670_34 s_1400db110_32

struct s_143ba6670_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[292];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba6670_0) == 397, "");
struct s_143ba6670_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba6670_33) == 32, "");

struct s_143ba6670_0;

int8_t sub_143ba6670(struct s_143ba6670_0 *a1);

#ifdef __cplusplus
}
#endif
