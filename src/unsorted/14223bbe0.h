#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223bbe0_1 s_14003d350_38
#define s_14223bbe0_32 s_1400019e0_34

struct s_14223bbe0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[3];
    uint8_t f0xc7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bbe0_0) == 200, "");
struct s_14223bbe0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bbe0_33) == 40, "");
struct s_14223bbe0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bbe0_34) == 40, "");
struct s_14223bbe0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bbe0_35) == 40, "");
struct s_14223bbe0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bbe0_36) == 16, "");
struct s_14223bbe0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bbe0_37) == 16, "");
struct s_14223bbe0_38 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223bbe0_38) == 16, "");

struct s_14223bbe0_0;
struct s_14003d350_38;

void sub_14223bbe0(struct s_14223bbe0_0 *a1, struct s_14223bbe0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
