#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d72c70_33 s_1402bd670_32
#define s_144d72c70_32 s_140b570b0_1
#define s_144d72c70_34 s_1412dc7a0_34

struct s_144d72c70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d72c70_1) == 185, "");
struct s_144d72c70_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d72c70_2) == 24, "");

struct s_144d72c70_1;
struct s_144d72c70_2;

uint64_t sub_144d72c70(uint64_t a1, struct s_144d72c70_1 *a2, struct s_144d72c70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
