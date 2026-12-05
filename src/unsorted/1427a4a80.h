#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427a4a80_32 s_141ad8ab0_32
#define s_1427a4a80_34 s_1401808c0_33
#define s_1427a4a80_36 s_1401808c0_33
#define s_1427a4a80_37 s_1400262f0_0
#define s_1427a4a80_38 s_1400dd220_36

struct s_1427a4a80_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a4a80_33) == 58, "");
struct s_1427a4a80_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a4a80_35) == 178, "");

int8_t sub_1427a4a80(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
