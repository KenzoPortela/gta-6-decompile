#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e3a610_0 s_140009e40_0
#define s_144e3a900_0 s_144e39ed0_1
#define s_144e39ed0_33 s_140014c20_0
#define s_144e39ed0_35 s_1400364b0_33
#define s_144e39ed0_36 s_1400364b0_32
#define s_140035d70_0 s_140009e40_0

struct s_144e39ed0_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[32];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[10];
    uint16_t f0x18e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e39ed0_0) == 400, "");
struct s_144e39ed0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e39ed0_1) == 48, "");
struct s_144e39ed0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e39ed0_32) == 96, "");
struct s_144e39ed0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e39ed0_34) == 16, "");
struct s_144e3a900_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e3a900_1) == 100, "");

struct s_140009e40_0;
struct s_144e39ed0_0;
struct s_144e39ed0_1;
struct s_140009e40_0;
struct s_144e39ed0_1;
struct s_144e3a900_1;

uint64_t sub_144e39ed0(struct s_144e39ed0_0 *a1, struct s_144e39ed0_1 *a2);
uint64_t sub_144e3a600(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_144e3a610(struct s_144e3a610_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_144e3a780(uint16_t a1, uint8_t a2, uint32_t a3);
uint64_t sub_144e3a820(uint16_t a1, uint32_t a2);
int32_t sub_144e3a8e0(struct s_140035d70_0 *a1, uint64_t a2);
uint64_t sub_144e3a900(struct s_144e3a900_0 *a1, struct s_144e3a900_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
