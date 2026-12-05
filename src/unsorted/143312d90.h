#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143312d90_32 s_1401616d0_32

struct s_143312d90_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[175];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143312d90_0) == 188, "");
struct s_143312d90_1 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143312d90_1) == 25, "");

struct s_143312d90_0;
struct s_143312d90_1;

void sub_143312d90(struct s_143312d90_0 *a1, struct s_143312d90_1 *a2);

#ifdef __cplusplus
}
#endif
