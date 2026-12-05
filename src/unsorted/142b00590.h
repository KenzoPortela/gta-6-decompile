#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b00590_32 s_140050480_35

struct s_142b00590_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b00590_0) == 65, "");
struct s_142b00590_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b00590_1) == 16, "");

struct s_142b00590_0;
struct s_142b00590_1;

struct s_142b00590_0 *sub_142b00590(struct s_142b00590_0 *a1, struct s_142b00590_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
