#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d07b50_34 s_140096f50_41
#define s_144d19640_1 s_1404a4970_32

struct s_144d07b50_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07b50_2) == 24, "");
struct s_144d07b50_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07b50_32) == 48, "");
struct s_144d07b50_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07b50_33) == 160, "");

struct s_144d07b50_2;
struct s_1404a4970_32;

int32_t sub_144d07b50(uint64_t a1, uint64_t a2, struct s_144d07b50_2 *a3, struct s_144d19640_1 *a4);

#ifdef __cplusplus
}
#endif
