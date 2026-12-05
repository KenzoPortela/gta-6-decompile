#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d19da0_35 s_1402bd670_32
#define s_144d19da0_34 s_140bd7660_34
#define s_1412c7770_0 s_140ea9c60_2

struct s_144d19da0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d19da0_0) == 48, "");
struct s_144d19da0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d19da0_32) == 160, "");
struct s_144d19da0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d19da0_33) == 24, "");

struct s_140d5fa90_0;
struct s_140ea9c60_2;
struct s_144d19da0_0;

void sub_144d19d90(struct s_144d19da0_0 *a1, struct s_1412c7770_0 *a2, uint32_t a3, struct s_140d5fa90_0 *a4);
void sub_144d19da0(struct s_144d19da0_0 *a1, struct s_1412c7770_0 *a2, uint32_t a3, struct s_140d5fa90_0 *a4);

#ifdef __cplusplus
}
#endif
