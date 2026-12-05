#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc1290_32 s_140001550_32
#define s_144fc1290_34 s_140003a10_33
#define s_144fc1290_35 s_140003a10_33
#define s_144fc1290_36 s_140003a10_33

struct s_144fc1290_33 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
    uint8_t _pad_0x10c0[744];
    uint64_t f0x13a8_64;
    uint8_t _pad_0x13b0[136];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc1290_33) == 5185, "");

uint32_t sub_144fc1290(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
