#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442bbe80_32 s_140001440_32

struct s_1442bbe80_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bbe80_2) == 72, "");
struct s_1442bbe80_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bbe80_33) == 40, "");
struct s_1442bbe80_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bbe80_34) == 48, "");
struct s_1442bbe80_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bbe80_35) == 40, "");
struct s_1442bbe80_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bbe80_36) == 48, "");

struct s_1442bbe80_2;

int32_t class_1465ce9d0__vf5(uint64_t a1, uint64_t a2, struct s_1442bbe80_2 *a3);

#ifdef __cplusplus
}
#endif
