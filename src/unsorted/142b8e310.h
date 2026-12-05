#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b8e310_32 s_14017f470_34
#define s_142b8e310_34 s_142b8dfc0_34
#define s_142b8e310_35 s_140080c20_0
#define s_142b8e310_37 s_140080c20_0
#define s_142b8e310_39 s_140080c20_0

struct s_142b8e310_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8e310_0) == 42, "");
struct s_142b8e310_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8e310_33) == 24, "");
struct s_142b8e310_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8e310_36) == 24, "");
struct s_142b8e310_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8e310_38) == 24, "");
struct s_142b8e310_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8e310_40) == 24, "");

struct s_142b8e310_0;

uint64_t sub_142b8e310(struct s_142b8e310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
