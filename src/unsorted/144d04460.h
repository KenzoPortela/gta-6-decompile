#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d04460_1 s_1402bc1e0_32
#define s_144d04460_34 s_1402bd670_32
#define s_144d04460_37 s_1402bd670_32
#define s_144d04460_39 s_1402bd670_32
#define s_144d04460_41 s_1402bd670_32
#define s_144d04460_35 s_140596330_39
#define s_144d04460_3 s_1404a4970_32
#define s_144d04460_33 s_140b570b0_1
#define s_144d04460_38 s_1405951c0_32
#define s_144d04460_42 s_140057c80_38
#define s_144d04460_43 s_140057c80_38

struct s_144d04460_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04460_2) == 24, "");
struct s_144d04460_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04460_32) == 56, "");
struct s_144d04460_40 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04460_40) == 64, "");
#define s_144d04460_36 class_146634c98

struct s_1402bc1e0_32;
struct s_144d04460_2;
struct s_1404a4970_32;

void sub_144d04460(uint64_t a1, struct s_144d04460_1 *a2, struct s_144d04460_2 *a3, struct s_144d04460_3 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
