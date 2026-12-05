#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d49650_32 s_1417c4350_0
#define s_141d49650_33 s_140143bb0_38
#define s_141d49bb0_0 s_1411b4a70_33

struct s_141d49650_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d49650_34) == 160, "");
struct s_141d49650_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d49650_35) == 34, "");
struct s_141d49650_36 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d49650_36) == 58, "");
struct s_141d49650_37 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d49650_37) == 82, "");
struct s_141d49650_38 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d49650_38) == 130, "");
struct s_141d49650_39 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d49650_39) == 106, "");

struct s_1411b4a70_33;

void sub_141d49650(uint64_t a1);
void sub_141d49b50(void *a1, uint32_t a2, void *a3);
void sub_141d49bb0(struct s_141d49bb0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
