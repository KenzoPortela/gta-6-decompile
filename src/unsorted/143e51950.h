#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e51990_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[63];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[63];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e51990_0) == 212, "");

struct s_143e51990_0;

struct s_143e51990_0 *sub_143e51950(void);
void sub_143e51980(uint64_t a1, struct s_143e51990_0 *a2);
struct s_143e51990_0 *sub_143e51990(struct s_143e51990_0 *a1);

#ifdef __cplusplus
}
#endif
