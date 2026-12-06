#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141584880_0 s_140001440_32
#define s_141584880_16 s_1401cb250_32

struct s_141584880_32 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584880_32) == 384, "");

struct s_140001440_32;
struct s_1401cb250_32;

struct s_141584880_16 *sub_141584880(struct s_141584880_0 *a1);

#ifdef __cplusplus
}
#endif
