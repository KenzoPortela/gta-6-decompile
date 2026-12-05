#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451256e0_0 s_1400016d0_33

struct s_1451256e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[44];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[20];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451256e0_32) == 154, "");

struct class_1462e68f0;
struct s_1400016d0_33;

uint64_t sub_1451256e0(struct s_1451256e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
