#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c36d50_37 s_142d775b0_0
#define s_143c36d50_0 s_140007b80_0
#define s_143c36d50_34 s_140007210_32
#define s_143c36d50_36 s_14269a910_32

struct s_143c36d50_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c36d50_32) == 160, "");
struct s_143c36d50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c36d50_33) == 20, "");
struct s_143c36d50_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c36d50_35) == 40, "");

struct s_140007b80_0;

void sub_143c36d50(struct s_143c36d50_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
