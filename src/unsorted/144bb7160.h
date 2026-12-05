#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bb7160_32 s_140166af0_37
#define s_144bb7160_33 s_140166af0_37

struct s_144bb7160_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[148];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[12];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[16];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb7160_0) == 202, "");

struct s_144bb7160_0;

float sub_144bb7160(struct s_144bb7160_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
