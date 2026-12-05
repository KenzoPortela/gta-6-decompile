#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f41f50_34 s_1400065c0_32
#define s_143f41f50_35 s_14001b020_1
#define s_143f41f50_36 s_1407625d0_1

struct s_143f41f50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f41f50_0) == 16, "");
struct s_143f41f50_32 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f41f50_32) == 456, "");
struct s_143f41f50_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f41f50_33) == 24, "");

struct s_143f41f50_0;

void sub_143f41f50(struct s_143f41f50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
