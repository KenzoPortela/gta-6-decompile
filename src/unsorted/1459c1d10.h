#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459c1d10_32 s_140006c10_32
#define s_1459c1d10_33 s_140006c10_32
#define s_1459c1d10_34 s_140006c10_32

struct s_1459c1db0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459c1db0_0) == 34, "");

struct s_1459c1db0_0;

void sub_1459c1d10(void);
int32_t sub_1459c1d70(uint32_t a1, uint32_t a2);
struct s_1459c1db0_0 *sub_1459c1db0(struct s_1459c1db0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
