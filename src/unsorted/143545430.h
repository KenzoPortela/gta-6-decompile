#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143545430_33 s_140001440_32
#define s_143545430_35 s_1405af910_44
#define s_143545430_36 s_14000bb80_34

struct s_143545430_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t f0x82_8;
    uint8_t f0x83_8;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143545430_0) == 133, "");
struct s_143545430_34 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143545430_34) == 4296, "");
#define s_143545430_32 class_1462e6510

struct s_143545430_0;

void sub_143545430(struct s_143545430_0 *a1);

#ifdef __cplusplus
}
#endif
