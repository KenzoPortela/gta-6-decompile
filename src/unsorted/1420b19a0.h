#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b19a0_1 s_14014fd80_0
#define s_1420b19a0_32 s_140001550_32
#define s_1420b19a0_33 s_140003a10_33

struct s_1420b19a0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[3836];
    uint32_t f0xf6c_32;
    uint64_t f0xf70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b19a0_0) == 3960, "");
struct s_1420b19a0_3 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[2];
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b19a0_3) == 12, "");

struct s_1420b19a0_0;
struct s_14014fd80_0;
struct s_1420b19a0_3;

void sub_1420b19a0(struct s_1420b19a0_0 *a1, struct s_1420b19a0_1 *a2, uint32_t a3, struct s_1420b19a0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
