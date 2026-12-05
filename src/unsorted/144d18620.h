#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d18620_34 s_1402bd670_32
#define s_144d18620_1 s_140242ce0_33
#define s_144d18620_33 s_14410a2d0_33

struct s_144d18620_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d18620_0) == 120, "");
struct s_144d18620_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d18620_32) == 160, "");

struct s_144d18620_0;
struct s_140242ce0_33;

void sub_144d18620(struct s_144d18620_0 *a1, struct s_144d18620_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
