#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa7ff0_0 s_140001440_32
#define s_144aa7ff0_38 s_140057c80_38
#define s_144aa7ff0_39 s_140001440_34
#define s_144aa7ff0_40 s_140050480_35
#define s_144aa7ff0_42 s_14018d010_32
#define s_144aa7ff0_43 s_14000b5b0_33

struct s_144aa7ff0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7ff0_32) == 144, "");
struct s_144aa7ff0_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7ff0_33) == 40, "");
struct s_144aa7ff0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7ff0_34) == 48, "");
struct s_144aa7ff0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7ff0_35) == 282, "");
struct s_144aa7ff0_36 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[796];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[8];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7ff0_36) == 850, "");
struct s_144aa7ff0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7ff0_37) == 24, "");
struct s_144aa7ff0_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7ff0_41) == 24, "");

struct s_140001440_32;

int8_t sub_144aa7ff0(struct s_144aa7ff0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
