#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dedfe0_0 s_1400056a0_0
#define s_141dedfe0_1 s_1400155c0_1

struct s_141dedfe0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[5];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dedfe0_3) == 70, "");

struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_141dedfe0_3;

void sub_141dedfe0(struct s_141dedfe0_0 *a1, struct s_141dedfe0_1 *a2, void *a3, struct s_141dedfe0_3 *a4);

#ifdef __cplusplus
}
#endif
