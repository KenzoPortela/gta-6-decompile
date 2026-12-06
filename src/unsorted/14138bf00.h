#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14138bfe0_34 s_14138bfe0_33
#define s_14138bfe0_36 s_14138bfe0_35

struct s_14138bf00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bf00_0) == 16, "");
struct s_14138bf00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bf00_32) == 16, "");
struct s_14138bfe0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bfe0_0) == 52, "");
struct s_14138bfe0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bfe0_1) == 24, "");
struct s_14138bfe0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bfe0_32) == 52, "");
struct s_14138bfe0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bfe0_33) == 48, "");
struct s_14138bfe0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bfe0_35) == 52, "");

struct s_14138bf00_0;
struct s_14138bfe0_0;
struct s_14138bfe0_1;

extern const uint8_t g_146551260[];

uint64_t sub_14138bf00(struct s_14138bf00_0 *a1);
uint64_t sub_14138bfe0(struct s_14138bfe0_0 *a1, struct s_14138bfe0_1 *a2);

#ifdef __cplusplus
}
#endif
