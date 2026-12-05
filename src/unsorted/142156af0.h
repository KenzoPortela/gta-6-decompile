#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142156af0_0 s_140b570b0_32

struct s_142156af0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156af0_32) == 104, "");
struct s_142156af0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156af0_33) == 32, "");
struct s_142156af0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156af0_34) == 72, "");
struct s_142156af0_35 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156af0_35) == 504, "");

struct s_140b570b0_32;

uint64_t sub_142156af0(struct s_142156af0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
