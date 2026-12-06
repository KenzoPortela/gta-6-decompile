#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144596410_33 s_1400720b0_37
#define s_144596410_34 s_14000b810_32

struct s_144596410_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596410_0) == 956, "");
struct s_144596410_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[176];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596410_32) == 209, "");

struct s_144596410_0;

extern const uint8_t g_146638ef0[];

uint64_t sub_144596410(struct s_144596410_0 *a1);

#ifdef __cplusplus
}
#endif
