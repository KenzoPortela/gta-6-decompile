#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9e2e0_33 s_140073f60_0

struct s_143b9e2e0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9e2e0_1) == 32, "");
struct s_143b9e2e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9e2e0_32) == 160, "");

struct s_143b9e2e0_1;

int8_t class_146533b00__vf4(uint64_t a1, struct s_143b9e2e0_1 *a2);

#ifdef __cplusplus
}
#endif
