#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a7ac40_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint32_t f0x60_32;
    uint16_t f0x64_16;
    uint8_t f0x66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7ac40_0) == 103, "");

struct s_145a7ac40_0;

extern uint64_t g_14a9f5710;
extern uint64_t g_14a9f5f18;
extern v256_t g_14a9f6850;
extern v256_t g_14a9f6860;

void sub_145a7ab00(void);
struct s_145a7ac40_0 *sub_145a7ac40(struct s_145a7ac40_0 *a1);

#ifdef __cplusplus
}
#endif
