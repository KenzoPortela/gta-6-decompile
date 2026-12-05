#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455da0a0_1 s_140118050_0

struct s_1455da0a0_0 {
    uint8_t _pad_0x0[3488];
    uint64_t f0xda0_64;
    uint64_t f0xda8_64;
    uint32_t f0xdb0_32;
    uint32_t f0xdb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455da0a0_0) == 3512, "");

struct s_1455da0a0_0;
struct s_140118050_0;

struct s_1455da0a0_0 *sub_1455da0a0(struct s_1455da0a0_0 *a1, struct s_1455da0a0_1 *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
