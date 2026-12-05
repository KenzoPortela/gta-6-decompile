#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b858e0_32 s_140001550_32
#define s_142b858e0_33 s_14000b5b0_33
#define s_142b858e0_34 s_1400095a0_32
#define s_142b858e0_35 s_140003a10_33
#define s_142b858e0_36 s_140003fc0_33
#define s_142b858e0_37 s_1400095a0_32
#define s_142b858e0_38 s_140004ce0_1
#define s_142b85aa0_32 s_140001440_32
#define s_141896810_1 s_140013e80_0

struct s_142b858e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b858e0_0) == 48, "");
struct s_142b85aa0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b85aa0_0) == 56, "");

struct s_140013e80_0;
struct s_142b858e0_0;
struct s_142b85aa0_0;

void sub_142b858e0(struct s_142b858e0_0 *a1, struct s_141896810_1 *a2);
void sub_142b85aa0(struct s_142b85aa0_0 *a1);

#ifdef __cplusplus
}
#endif
