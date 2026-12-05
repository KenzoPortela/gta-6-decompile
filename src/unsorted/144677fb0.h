#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144677fb0_33 s_1400016d0_33
#define s_144677fb0_32 s_140001440_34
#define s_144677fb0_38 s_140d23920_36
#define s_144677fb0_39 s_140001440_34
#define s_144677fb0_40 s_140001440_32
#define s_144677fb0_41 s_140002320_36
#define s_144677fb0_42 s_140001440_34

struct s_144677fb0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144677fb0_34) == 144, "");
struct s_144677fb0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144677fb0_35) == 40, "");
struct s_144677fb0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144677fb0_36) == 48, "");
struct s_144677fb0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144677fb0_37) == 24, "");
#define s_144677fb0_0 class_14665a9a0

struct class_14665a9a0;

int8_t sub_144677fb0(struct class_14665a9a0 *a1);

#ifdef __cplusplus
}
#endif
