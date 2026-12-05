#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546a7d0_32 s_140ad5c70_0
#define s_14546a7d0_35 s_140050480_35
#define s_14546a7d0_37 s_140003340_34
#define s_14546aab0_0 s_140003fc0_0

struct s_14546a7d0_0 {
    uint8_t _pad_0x0[134832];
    uint64_t f0x20eb0_64;
    uint64_t f0x20eb8_64;
    uint64_t f0x20ec0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546a7d0_0) == 134856, "");
struct s_14546a7d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546a7d0_33) == 48, "");
struct s_14546a7d0_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[80];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[46];
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[54];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[86];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546a7d0_34) == 320, "");
struct s_14546a7d0_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[132];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546a7d0_36) == 172, "");

struct s_14546a7d0_0;
struct s_140003fc0_0;

extern const uint8_t g_146622c78[];

void sub_14546a7d0(struct s_14546a7d0_0 *a1, float a2);
void sub_14546aab0(struct s_14546aab0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
