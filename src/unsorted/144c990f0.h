#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c990f0_32 s_1400016d0_33
#define s_144c99250_32 s_1400016d0_33
#define s_144c990f0_33 s_1413753e0_32
#define s_144c990f0_35 s_141401460_53
#define s_144c99250_33 s_141401460_53
#define s_144c99250_34 s_14006bd80_33
#define s_144c99250_35 s_144c990f0_36

struct s_144c990f0_34 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c990f0_34) == 67, "");
struct s_144c990f0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[161];
    uint8_t f0xa9_8;
    uint8_t f0xaa_8;
    uint8_t f0xab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c990f0_36) == 172, "");

struct class_1466fe1b0;

extern const uint8_t g_146719ce8[];

int32_t sub_144c99380(uint32_t a1);

#ifdef __cplusplus
}
#endif
