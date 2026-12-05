#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e66900_0 s_142e66800_0
#define s_142e66800_32 s_140006c10_32
#define s_142e668c0_0 s_142960190_32

struct s_142e666b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e666b0_0) == 144, "");
struct s_142e66800_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e66800_0) == 16, "");

struct s_142e666b0_0;
struct s_142e66800_0;
struct s_142960190_32;
struct s_142e66800_0;

extern uint16_t g_147c8213e;
extern uint64_t g_147ec85cc;
extern uint32_t g_147ec85d4;

void sub_142e666b0(struct s_142e666b0_0 *a1);
void sub_142e66800(struct s_142e66800_0 *a1, void *a2, uint32_t a3);
float sub_142e668c0(struct s_142e668c0_0 *a1);
void sub_142e668f0(struct s_142e666b0_0 *a1);
uint64_t sub_142e66900(struct s_142e66900_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
