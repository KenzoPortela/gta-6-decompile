#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f50b90_0 s_14067aab0_33
#define s_144f50910_33 s_1400095a0_32
#define s_144f50990_33 s_140096f50_37
#define s_144f50b70_0 s_140045f20_0
#define s_144f50b70_1 s_140539a60_32

struct s_144f50910_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f50910_32) == 152, "");
struct s_144f50990_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f50990_32) == 69, "");

struct class_146678b10;
struct class_14668bde0;
struct s_140045f20_0;
struct s_140539a60_32;
struct s_14067aab0_33;

void sub_144f50b70(struct s_144f50b70_0 *a1, struct s_144f50b70_1 *a2);
void sub_144f50b90(struct s_144f50b90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
