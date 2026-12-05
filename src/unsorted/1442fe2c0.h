#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fe2c0_34 s_140212fd0_33
#define s_1442fe2c0_33 s_140214df0_32
#define s_1442fe2c0_36 s_140049ac0_43

struct s_1442fe2c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fe2c0_0) == 24, "");
struct s_1442fe2c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fe2c0_32) == 48, "");
struct s_1442fe2c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[303];
    uint8_t f0x137_8;
    uint8_t _pad_0x138[1608];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fe2c0_35) == 1928, "");

struct s_1442fe2c0_0;

int32_t sub_1442fe2c0(struct s_1442fe2c0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
