#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab5220_0 s_140001440_32
#define s_144ab5220_32 s_140a41a20_43
#define s_144ab5220_34 s_1400b1780_35
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_144ab5220_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab5220_33) == 24, "");
struct s_144ab5220_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab5220_35) == 128, "");
struct s_144ab5220_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab5220_36) == 48, "");

struct s_14007c4d0_32;
struct s_140001440_32;

int8_t sub_144ab5220(struct s_144ab5220_0 *a1, void *a2, struct s_1410ff7b0_0 *a3);

#ifdef __cplusplus
}
#endif
