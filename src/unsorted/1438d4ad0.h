#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1438d4ad0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d4ad0_32) == 40, "");
struct s_1438d4ad0_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d4ad0_33) == 152, "");

extern uint32_t g_1492ab4b0;

int32_t sub_1438d4ad0(void);

#ifdef __cplusplus
}
#endif
