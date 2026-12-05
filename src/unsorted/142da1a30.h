#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da1b00_0 s_1400095e0_32
#define s_1458bdd00_0 s_142da1860_0
#define s_142da1860_0 s_140004ce0_1

struct s_142da1a30_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1a30_0) == 37, "");
struct s_142da1a30_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1a30_32) == 32, "");

struct s_142da1a30_0;
struct s_1400095e0_32;
struct s_140004ce0_1;

int32_t sub_142da1a30(struct s_142da1a30_0 *a1);
void sub_142da1ad0(struct s_1458bdd00_0 *a1, void *a2, uint32_t a3);
void sub_142da1b00(struct s_142da1b00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
