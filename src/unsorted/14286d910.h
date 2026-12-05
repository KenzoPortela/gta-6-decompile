#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286dad0_0 s_14286d910_0
#define s_14286d910_33 s_140001550_32
#define s_14286d910_35 s_140d8cb00_34
#define s_14286dad0_32 s_14013b5a0_40
#define s_14286dea0_32 s_140001440_34
#define s_143d9a3c0_0 s_140026270_2

struct s_14286d910_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286d910_0) == 34, "");
struct s_14286d910_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[13];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286d910_34) == 54, "");
struct s_14286dad0_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286dad0_2) == 16, "");
#define s_14286d910_32 class_146625d80
#define s_14286dea0_1 class_146625d80

struct class_146625d80;
struct s_14286d910_0;
struct s_14286d910_0;
struct s_14286dad0_2;
struct s_140026270_2;

void sub_14286d910(struct s_14286d910_0 *a1, void *a2, void *a3);
uint64_t sub_14286dad0(struct s_14286dad0_0 *a1, uint32_t a2, struct s_14286dad0_2 *a3);
uint64_t sub_14286dea0(struct s_143d9a3c0_0 *a1, struct class_146625d80 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
