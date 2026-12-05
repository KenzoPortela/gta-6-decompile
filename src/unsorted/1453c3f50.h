#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c3f50_1 s_140788690_0
#define s_1453c3f50_0 s_140004ce0_1
#define s_140788690_0 s_1404304a0_0

struct s_1453c3f50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c3f50_32) == 40, "");
struct s_1453c3f50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c3f50_33) == 24, "");

struct s_140004ce0_1;
struct s_1404304a0_0;

uint64_t sub_1453c3f50(struct s_1453c3f50_0 *a1, struct s_1453c3f50_1 *a2);

#ifdef __cplusplus
}
#endif
