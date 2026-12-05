#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442a8950_1 s_14000bb40_32
#define s_1442a8950_34 s_140a79920_39

struct s_1442a8950_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[20];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442a8950_0) == 200, "");
struct s_1442a8950_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[68];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442a8950_32) == 208, "");
struct s_1442a8950_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[433];
    uint8_t f0x1b9_8;
    uint16_t f0x1ba_16;
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442a8950_33) == 448, "");

struct s_1442a8950_0;
struct s_14000bb40_32;

void sub_1442a8950(struct s_1442a8950_0 *a1, struct s_1442a8950_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
