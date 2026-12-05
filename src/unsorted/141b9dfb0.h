#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9dfb0_32 s_140001440_34

struct s_141b9dfb0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[1284];
    uint32_t f0x564_32;
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9dfb0_0) == 1388, "");

struct s_141b9dfb0_0;

extern uint8_t g_147669010[];
extern uint32_t g_147669014;
extern uint32_t g_147669040;

void sub_141b9dfb0(struct s_141b9dfb0_0 *a1);

#ifdef __cplusplus
}
#endif
