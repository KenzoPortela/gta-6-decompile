#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143867d30_32 s_140150220_32
#define s_143867e20_16 s_140001440_32
#define s_143867e20_32 s_140001440_32

struct s_143867d30_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143867d30_33) == 116, "");
struct s_143867d30_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[39];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[239];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143867d30_35) == 401, "");
#define s_143867d30_0 class_1462e6510
#define s_143867d30_34 class_1462e6510

#define s_143867d30_0 class_1462e6510
struct class_1462e6510;

void sub_143867d30(struct s_143867d30_0 *a1);
void sub_143867e20(uint32_t a1);

#ifdef __cplusplus
}
#endif
