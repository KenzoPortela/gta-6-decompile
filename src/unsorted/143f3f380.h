#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f3f380_34 s_1400065c0_32
#define s_143f3f380_35 s_1407625d0_1

struct s_143f3f380_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3f380_0) == 16, "");
struct s_143f3f380_32 {
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3f380_32) == 2232, "");
struct s_143f3f380_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3f380_33) == 24, "");

struct s_143f3f380_0;

void sub_143f3f380(struct s_143f3f380_0 *a1);

#ifdef __cplusplus
}
#endif
