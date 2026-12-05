#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c48b90_1 s_140ac20f0_35

struct s_143c48b90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[11];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c48b90_0) == 104, "");

struct s_143c48b90_0;
struct s_140ac20f0_35;

extern uint64_t g_146d8f738;
extern uint64_t g_146d8f7f8;

void sub_143c48b90(struct s_143c48b90_0 *a1, struct s_143c48b90_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
