#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445c3c40_33 s_14025e3c0_34

struct s_1445c3c40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[336];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445c3c40_32) == 464, "");

struct class_146635a68;

uint64_t sub_1445c3c00(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
