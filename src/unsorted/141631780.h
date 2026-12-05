#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141631a90_0 s_1404570d0_0
#define s_141631780_2 s_140001440_32
#define s_141631780_32 s_140003340_34
#define s_1416319e0_32 s_14002e3c0_35
#define s_141631a90_32 s_140031a00_38

struct s_141631780_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[220];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141631780_1) == 256, "");
struct s_1416319e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416319e0_33) == 40, "");

struct s_141631780_1;
struct s_140001440_32;
struct s_1404570d0_0;

void sub_141631780(uint32_t a1, struct s_141631780_1 *a2, struct s_141631780_2 *a3);
uint64_t sub_141631990(uint32_t a1, uint64_t a2, void *a3, uint32_t a4);
uint64_t sub_1416319e0(void *a1, uint64_t a2, float a3, float a4, uint64_t a5);
void sub_141631a90(struct s_141631a90_0 *a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
