#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d06870_32 s_1402bd670_32
#define s_144d06870_3 s_1404a4970_32
#define s_144d06870_33 s_1412dc7a0_34
#define s_144d06870_36 s_140096f50_41
#define s_144d06870_37 s_140b570b0_1

struct s_144d06870_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06870_1) == 185, "");
struct s_144d06870_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06870_2) == 24, "");
struct s_144d06870_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06870_34) == 48, "");
struct s_144d06870_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06870_35) == 160, "");

struct s_144d06870_1;
struct s_144d06870_2;
struct s_1404a4970_32;

uint64_t sub_144d06870(uint64_t a1, struct s_144d06870_1 *a2, struct s_144d06870_2 *a3, struct s_144d06870_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
