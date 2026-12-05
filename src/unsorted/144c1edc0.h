#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c1eed0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1eed0_0) == 59, "");
struct s_144c1eed0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[5];
    uint8_t f0x27_8;
    uint8_t _pad_0x28[8];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[5];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[136];
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1eed0_1) == 218, "");
struct s_144c1f0b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1f0b0_1) == 16, "");

struct s_144c1eed0_0;
struct s_144c1eed0_1;
struct s_144c1f0b0_1;

int32_t sub_144c1edc0(uint32_t a1, struct s_144c1eed0_0 *a2);
int8_t sub_144c1eed0(struct s_144c1eed0_0 *a1, struct s_144c1eed0_1 *a2);
uint64_t sub_144c1f020(void *a1, void *a2);
uint64_t sub_144c1f0b0(void *a1, struct s_144c1f0b0_1 *a2);

#ifdef __cplusplus
}
#endif
