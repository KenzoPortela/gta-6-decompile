#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14360f800_1 s_14002dec0_36
#define s_14360f800_33 s_1400856c0_33

struct s_14360f800_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360f800_32) == 32, "");
struct s_14360f800_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360f800_34) == 200, "");

struct s_14002dec0_36;

uint64_t class_146479440__vf1(uint64_t a1, struct s_14360f800_1 *a2);

#ifdef __cplusplus
}
#endif
