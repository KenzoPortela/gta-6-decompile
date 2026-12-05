#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a24bd0_0 s_140acc9a0_0
#define s_144a24bd0_33 s_140096f50_131
#define s_144a24bd0_34 s_1400be700_32
#define s_144a24bd0_35 s_1400095a0_32
#define s_144a24bd0_38 s_14012c050_35
#define s_144a24bd0_39 s_14018aa50_32
#define s_144a24bd0_40 s_1400cbc00_38

struct s_144a24bd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[116];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[8];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a24bd0_32) == 441, "");
struct s_144a24bd0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a24bd0_36) == 256, "");
struct s_144a24bd0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a24bd0_37) == 40, "");

struct s_140acc9a0_0;

int32_t sub_144a24bd0(struct s_144a24bd0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
