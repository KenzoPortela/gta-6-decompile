#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c741f0_0 s_1415e3d20_32
#define s_141c73b70_1 s_141850b00_33
#define s_141c73f60_0 s_141850b00_33
#define s_141c73fc0_0 s_1400155c0_1
#define s_141c74010_0 s_141c73fc0_0
#define s_1415e3d20_32 s_140123730_33

struct s_141c73b70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c73b70_0) == 100, "");
struct s_141c741f0_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[1];
    uint16_t f0x13_16;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c741f0_32) == 48, "");

struct s_141c73b70_0;
struct s_141850b00_33;
struct s_141850b00_33;
struct s_1400155c0_1;
struct s_1400155c0_1;
struct s_140123730_33;

extern uint32_t g_149165aa4;

void sub_141c73b70(struct s_141c73b70_0 *a1, struct s_141c73b70_1 *a2, uint32_t a3, uint16_t a4);
void sub_141c73f60(struct s_141c73f60_0 *a1, int32_t a2, uint32_t a3);
uint64_t sub_141c73fc0(struct s_141c73fc0_0 *a1, void *a2);
int32_t sub_141c74010(struct s_141c74010_0 *a1, void *a2);
void sub_141c741f0(struct s_141c741f0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
