#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143180590_32 s_140001440_34
#define s_143180590_34 s_140003340_34

struct s_143180590_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143180590_0) == 32, "");
struct s_143180590_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[32];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143180590_33) == 76, "");

struct s_143180590_0;

int32_t sub_143180590(struct s_143180590_0 *a1);

#ifdef __cplusplus
}
#endif
