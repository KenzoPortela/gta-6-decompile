#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d04290_1 s_1402bc1e0_32
#define s_144d04290_36 s_1402bd670_32
#define s_144d04290_32 s_140596330_39
#define s_144d04290_3 s_1404a4970_32
#define s_144d04290_33 s_140001140_32
#define s_144d04290_35 s_140001140_32

struct s_144d04290_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04290_2) == 24, "");
struct s_144d04290_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04290_34) == 24, "");
#define s_144d04290_37 class_14663e220

struct s_1402bc1e0_32;
struct s_144d04290_2;
struct s_1404a4970_32;

uint64_t sub_144d04290(uint64_t a1, struct s_144d04290_1 *a2, struct s_144d04290_2 *a3, struct s_144d04290_3 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
