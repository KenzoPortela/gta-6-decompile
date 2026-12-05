#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bf2120_0 s_140107cf0_0
#define s_142bf19f0_33 s_140070be0_0
#define s_142bf19f0_36 s_140117760_1

struct s_142bf19f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint8_t f0x17_8;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[3];
    uint8_t f0x2f_8;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf19f0_0) == 60, "");
struct s_142bf19f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf19f0_32) == 16, "");
struct s_142bf19f0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf19f0_34) == 16, "");
struct s_142bf19f0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf19f0_35) == 24, "");

struct s_142bf19f0_0;
struct s_140107cf0_0;

void sub_142bf19f0(struct s_142bf19f0_0 *a1, void *a2);
void sub_142bf2120(struct s_142bf2120_0 *a1);

#ifdef __cplusplus
}
#endif
