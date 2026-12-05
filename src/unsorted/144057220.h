#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144057230_33 s_140057970_32

struct s_144057230_32 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint16_t f0x190_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144057230_32) == 402, "");

uint64_t sub_144057220(uint32_t a1);
uint64_t sub_144057230(uint32_t a1);

#ifdef __cplusplus
}
#endif
