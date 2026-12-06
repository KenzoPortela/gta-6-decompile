#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142306650_0 s_140c75480_0
#define s_142306650_32 s_1414e7960_32
#define s_1423063d0_32 s_140150ab0_32
#define s_142306430_32 s_140007210_32

struct s_142306430_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2920];
    uint8_t f0xbb0_8;
    uint8_t _pad_0xbb1[31];
    uint64_t f0xbd0_64;
    uint64_t f0xbd8_64;
    uint8_t _pad_0xbe0[8];
    uint64_t f0xbe8_64;
    uint8_t _pad_0xbf0[3664];
    uint8_t f0x1a40_8;
    uint8_t _pad_0x1a41[31];
    uint64_t f0x1a60_64;
    uint64_t f0x1a68_64;
    uint8_t _pad_0x1a70[8];
    uint64_t f0x1a78_64;
    uint8_t _pad_0x1a80[18768];
    uint8_t f0x63d0_8;
    uint8_t _pad_0x63d1[7];
    uint64_t f0x63d8_64;
    uint8_t _pad_0x63e0[8];
    uint64_t f0x63e8_64;
    uint8_t _pad_0x63f0[24];
    uint64_t f0x6408_64;
    uint8_t _pad_0x6410[507944];
    uint8_t f0x82438_8;
    uint8_t _pad_0x82439[1751];
    uint8_t f0x82b10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142306430_0) == 535313, "");

struct s_142306430_0;
struct s_140c75480_0;

uint64_t sub_1423063d0(uint32_t a1);
void sub_142306430(struct s_142306430_0 *a1);
void sub_142306650(struct s_142306650_0 *a1);

#ifdef __cplusplus
}
#endif
