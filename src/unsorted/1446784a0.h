#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1446784a0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24432];
    uint32_t f0x5f84_32;
    uint8_t _pad_0x5f88[27768];
    uint32_t f0xcc00_32;
    uint8_t _pad_0xcc04[124];
    uint32_t f0xcc80_32;
    uint8_t _pad_0xcc84[20];
    uint64_t f0xcc98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446784a0_32) == 52384, "");
struct s_1446784a0_33 {
    uint8_t _pad_0x0[45632];
    uint64_t f0xb240_64;
    uint8_t _pad_0xb248[32];
    uint32_t f0xb268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446784a0_33) == 45676, "");

extern uint8_t g_146d718de;

int8_t sub_1446784a0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
