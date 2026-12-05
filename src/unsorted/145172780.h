#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145172780_32 s_140001440_34
#define s_145172820_0 s_140384c90_32

struct s_145172780_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[34];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145172780_0) == 104, "");

struct s_145172780_0;
struct s_140384c90_32;

uint64_t sub_145172780(struct s_145172780_0 *a1, uint32_t a2);
int32_t sub_145172820(struct s_145172820_0 *a1);

#ifdef __cplusplus
}
#endif
