#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c30200_0 s_14292fe50_32

struct s_145c30200_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[5];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c30200_1) == 40, "");

struct s_14292fe50_32;
struct s_145c30200_1;

struct s_145c30200_0 *sub_145c30200(struct s_145c30200_0 *a1, struct s_145c30200_1 *a2);

#ifdef __cplusplus
}
#endif
