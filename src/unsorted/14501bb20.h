#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14501bb20_32 s_1400016d0_33
#define s_14501bb20_0 s_1400b3550_32

struct s_14501bb20_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501bb20_33) == 4304, "");
struct s_14501bb20_34 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1247];
    uint32_t f0x14f0_32;
    uint8_t _pad_0x14f4[76];
    uint8_t f0x1540_8;
    uint8_t _pad_0x1541[120];
    uint8_t f0x15b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501bb20_34) == 5562, "");

struct s_1400b3550_32;

uint64_t sub_14501bb20(struct s_14501bb20_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
