#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144057430_33 s_140057970_32

struct s_144057430_32 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144057430_32) == 498, "");

uint64_t sub_144057420(uint32_t a1);
uint64_t sub_144057430(uint32_t a1);

#ifdef __cplusplus
}
#endif
