#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d09480_39 s_1402bd670_32
#define s_144d09480_34 s_140007de0_32
#define s_144d09480_37 s_140bd7660_34
#define s_144d09480_38 s_140adf960_34

struct s_144d09480_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09480_1) == 24, "");
struct s_144d09480_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09480_2) == 24, "");
struct s_144d09480_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09480_32) == 48, "");
struct s_144d09480_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09480_33) == 544, "");
struct s_144d09480_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09480_35) == 160, "");
struct s_144d09480_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09480_36) == 24, "");

struct s_144d09480_1;
struct s_144d09480_2;

uint64_t sub_144d09480(uint64_t a1, struct s_144d09480_1 *a2, struct s_144d09480_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
