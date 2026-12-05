#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445186a0_0 s_1400f8e20_33
#define s_1445186a0_34 s_1409a5c50_1

struct s_1445186a0_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445186a0_32) == 330, "");
struct s_1445186a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445186a0_33) == 26, "");

struct s_1400f8e20_33;

void sub_1445186a0(struct s_1445186a0_0 *a1, uint32_t a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
