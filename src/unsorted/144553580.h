#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144553580_32 s_140001440_32
#define s_144553580_33 s_14018f980_34

struct s_144553580_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[300];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[4];
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144553580_0) == 381, "");

struct s_144553580_0;

void sub_144553580(struct s_144553580_0 *a1);

#ifdef __cplusplus
}
#endif
