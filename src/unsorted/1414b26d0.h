#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b26d0_0 s_140f693a0_32
#define s_1414b26d0_34 s_14004a9e0_33

struct s_1414b26d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b26d0_32) == 16, "");
struct s_1414b26d0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b26d0_33) == 21, "");

struct s_140f693a0_32;

int32_t sub_1414b26d0(struct s_1414b26d0_0 *a1, int32_t a2);
void *sub_1414b2840(uint32_t a1);

#ifdef __cplusplus
}
#endif
