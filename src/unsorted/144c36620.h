#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c36620_32 s_14003d350_40
#define s_144c36620_33 s_140001440_32
#define s_144c36620_34 s_14025d7f0_35
#define s_144c36620_35 s_14013b300_32
#define s_144c369a0_33 s_140005030_32
#define s_145229410_0 s_140188290_32

struct s_144c36940_32 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c36940_32) == 720, "");
struct s_144c369a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c369a0_32) == 52, "");

struct class_14655f2f0;
struct class_146717ef0;
struct s_140188290_32;

void *sub_144c36940(uint32_t a1);
uint64_t sub_144c36990(struct s_145229410_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_144c369a0(struct class_14655f2f0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
