#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a95220_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[268];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[32];
    uint64_t f0x134_64;
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[3];
    uint32_t f0x140_32;
    uint8_t f0x144_8;
    uint8_t _pad_0x145[19];
    uint32_t f0x158_32;
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a95220_0) == 350, "");

struct s_143a95220_0;

struct s_143a95220_0 *sub_143a951e0(void);
void sub_143a95210(uint64_t a1, struct s_143a95220_0 *a2);
struct s_143a95220_0 *sub_143a95220(struct s_143a95220_0 *a1);

#ifdef __cplusplus
}
#endif
