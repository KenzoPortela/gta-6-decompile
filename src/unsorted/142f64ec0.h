#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f64ec0_1 s_140004ce0_1
#define s_142f64ec0_2 s_140004ce0_1
#define s_142f64ec0_3 s_140004ce0_1
#define s_142f64ec0_32 s_140f94dd0_1
#define s_142f64ec0_37 s_140181530_1

struct s_142f64ec0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f64ec0_0) == 44, "");
struct s_142f64ec0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f64ec0_33) == 24, "");
struct s_142f64ec0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f64ec0_34) == 24, "");
struct s_142f64ec0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f64ec0_35) == 24, "");
struct s_142f64ec0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f64ec0_36) == 24, "");

struct s_142f64ec0_0;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_140004ce0_1;

void sub_142f64ec0(struct s_142f64ec0_0 *a1, struct s_142f64ec0_1 *a2, struct s_142f64ec0_2 *a3, struct s_142f64ec0_3 *a4);

#ifdef __cplusplus
}
#endif
