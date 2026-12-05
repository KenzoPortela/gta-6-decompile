#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437fe0b0_32 s_1400095e0_32
#define s_1437fe0b0_33 s_140001440_34

struct s_1437fe0b0_0 {
    uint8_t _pad_0x0[2160];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fe0b0_0) == 2168, "");
struct s_1437fe0b0_34 {
    uint8_t _pad_0x0[67696];
    uint64_t f0x10870_64;
    uint16_t f0x10878_16;
    uint16_t f0x1087a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fe0b0_34) == 67708, "");

struct s_1437fe0b0_0;

void sub_1437fe0b0(struct s_1437fe0b0_0 *a1);

#ifdef __cplusplus
}
#endif
