#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442f6890_32 s_1400016d0_33
#define s_1442f6a60_1 s_1400016d0_33
#define s_1442f6890_33 s_140217690_32
#define s_1442f6890_36 s_1402d7080_32
#define s_1442f6890_39 s_140001440_34
#define s_1442f6890_40 s_140003c30_33
#define s_1442f6b00_1 s_14003d350_38
#define s_1442f6b00_32 s_1404de4a0_35
#define s_14096d100_1 s_1400016d0_33

struct s_1442f6890_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6890_2) == 72, "");
struct s_1442f6890_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6890_34) == 40, "");
struct s_1442f6890_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6890_35) == 48, "");
struct s_1442f6890_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6890_37) == 40, "");
struct s_1442f6890_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6890_38) == 48, "");

struct s_1400016d0_33;
struct s_1442f6890_2;
struct s_1400016d0_33;
struct s_14003d350_38;

int8_t class_1465ca5e0__vf5(uint64_t a1, uint64_t a2, struct s_1442f6890_2 *a3);
uint128_t sub_1442f6a60(struct s_14096d100_1 *a1, struct s_1442f6a60_1 *a2, uint32_t a3, uint8_t a4);
void sub_1442f6b00(uint32_t a1, struct s_1442f6b00_1 *a2);

#ifdef __cplusplus
}
#endif
