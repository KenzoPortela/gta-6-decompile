#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144560c20_33 s_1402b8320_0
#define s_144560e20_2 s_140096f50_41
#define s_144560e90_0 s_1401ca7b0_38

struct s_144560c20_3 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144560c20_3) == 64, "");
struct s_144560c20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144560c20_32) == 184, "");

struct class_146631fe0;
struct s_144560c20_3;
struct s_140096f50_41;
struct s_1401ca7b0_38;

void sub_144560e90(struct s_144560e90_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
