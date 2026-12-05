#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f985a0_0 s_14006abe0_32
#define s_141f985a0_32 s_140132730_36
#define s_141f985a0_35 s_14006d0b0_0

struct s_141f985a0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[38];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[2141];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f985a0_33) == 2288, "");
struct s_141f985a0_34 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f985a0_34) == 4232, "");
struct s_141f985a0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[52200];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f985a0_36) == 52228, "");
struct s_141f985a0_37 {
    uint8_t _pad_0x0[45632];
    uint64_t f0xb240_64;
    uint8_t _pad_0xb248[16];
    uint32_t f0xb258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f985a0_37) == 45660, "");

struct s_14006abe0_32;

extern v128_t g_149978360;
extern uint64_t g_149978370;
extern uint32_t g_149978378;
extern uint8_t g_14997837f[];
extern uint8_t g_149978380;
extern uint8_t g_149978381;
extern uint8_t g_149978382[];
extern uint8_t g_149978383;
extern uint8_t g_149978384;
extern uint8_t g_149978385;

void sub_141f985a0(struct s_141f985a0_0 *a1);

#ifdef __cplusplus
}
#endif
