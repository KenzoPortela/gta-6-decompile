#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141408c00_33 s_140005030_32

struct s_141408c00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[1];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408c00_0) == 32, "");
struct s_141408c00_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408c00_1) == 16, "");
struct s_141408c00_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408c00_2) == 108, "");
struct s_141408c00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408c00_32) == 30, "");

struct s_141408c00_0;
struct s_141408c00_1;
struct s_141408c00_2;

extern const uint8_t g_1463dd108[];
extern uint32_t g_1498d5374;
extern uint32_t g_1498d537c;
extern uint32_t g_1498d5380;

struct s_141408c00_0 *sub_141408c00(struct s_141408c00_0 *a1, struct s_141408c00_1 *a2, struct s_141408c00_2 *a3);
int16_t sub_141408d20(uint8_t a1);

#ifdef __cplusplus
}
#endif
