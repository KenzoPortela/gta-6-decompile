#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eea140_32 s_140060340_1
#define s_144eea330_32 s_140001550_32
#define s_144eea330_33 s_140003a10_33
#define s_144eea330_34 s_1400313f0_36
#define s_144eea3f0_32 s_140001550_32
#define s_144eea3f0_33 s_140003a10_33
#define s_144eea520_0 s_144eea460_0
#define s_144eea520_16 s_144eea460_16

struct s_144eea3f0_16 {
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64;
    uint64_t f0x938_64;
    uint32_t f0x940_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eea3f0_16) == 2372, "");
struct s_144eea460_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eea460_0) == 96, "");
struct s_144eea460_16 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eea460_16) == 96, "");
struct s_144eea460_32 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eea460_32) == 48, "");
struct s_144eea520_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eea520_32) == 96, "");

struct class_146514a70;
struct s_144eea3f0_16;
struct s_144eea460_0;
struct s_144eea460_0;

extern uint16_t g_149ab3b46;
extern uint64_t g_149ab3b48;

void sub_144eea330(uint64_t a1, uint64_t a2, uint32_t a3);
struct s_144eea3f0_16 *sub_144eea3f0(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_144eea460(struct s_144eea460_0 *a1, void *a2);
void sub_144eea520(struct s_144eea520_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
