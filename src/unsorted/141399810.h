#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413998a0_0 s_1401d6660_0
#define s_141399900_0 s_1400095a0_32

struct s_141399810_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[124];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[536];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[2404];
    uint32_t f0xc64_32;
    uint8_t _pad_0xc68[12];
    uint32_t f0xc74_32;
    uint8_t _pad_0xc78[6928];
    uint16_t f0x2788_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399810_0) == 10122, "");

struct s_141399810_0;
struct s_1401d6660_0;
struct s_1400095a0_32;

void sub_141399810(struct s_141399810_0 *a1);
int32_t sub_1413998a0(struct s_1413998a0_0 *a1);
void sub_141399900(struct s_141399900_0 *a1);

#ifdef __cplusplus
}
#endif
