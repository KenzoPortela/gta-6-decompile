#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144553610_32 s_140001440_32
#define s_144553610_33 s_14018f980_34

struct s_144553610_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[304];
    uint32_t f0x178_32;
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144553610_0) == 381, "");

struct s_144553610_0;

uint64_t sub_144553610(struct s_144553610_0 *a1);

#ifdef __cplusplus
}
#endif
