#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dcd6e0_33 s_140001440_32

struct s_141dcd6e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcd6e0_32) == 32, "");
struct s_141dcd6e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[297];
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcd6e0_34) == 338, "");

uint64_t sub_141dcd6e0(uint32_t a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
