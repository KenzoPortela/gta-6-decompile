#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d3f90_0 s_140001550_33

struct s_1412d3fb0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3fb0_0) == 23, "");

struct s_140001550_33;
struct s_1412d3fb0_0;

uint64_t sub_1412d3f90(struct s_1412d3f90_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint64_t a5);
struct s_1412d3fb0_0 *sub_1412d3fb0(struct s_1412d3fb0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
