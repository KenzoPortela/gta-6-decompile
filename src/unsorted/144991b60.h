#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144991bb0_34 s_1401ff050_34
#define s_1450169f0_0 s_140ce4870_36

struct s_144991b60_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991b60_32) == 24, "");
struct s_144991bb0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991bb0_32) == 162, "");
struct s_144991bb0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991bb0_33) == 16, "");

struct s_140ce4870_36;

void sub_144991b60(void *a1, struct s_1450169f0_0 *a2);
void *sub_144991bb0(void);

#ifdef __cplusplus
}
#endif
