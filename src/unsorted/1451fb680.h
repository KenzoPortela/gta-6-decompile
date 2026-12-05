#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fb680_32 s_140001550_32
#define s_1451fb680_33 s_140001550_33

struct s_1451fb680_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[14];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fb680_34) == 48, "");
struct s_1451fb680_35 {
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[16];
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fb680_35) == 48, "");

extern const uint8_t g_1465352f0[];
extern uint32_t g_1492a7f30;
extern uint32_t g_1492a7f48;
extern uint8_t g_149c3e1de[];

int32_t sub_1451fb680(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
