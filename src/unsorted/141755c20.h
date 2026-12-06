#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141755c20_32 s_140adf960_34
#define s_141755c20_33 s_140242ce0_33

struct s_141755c20_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755c20_2) == 24, "");
struct s_141755c90_0 {
    uint8_t _pad_0x0[88];
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint8_t _pad_0x60[8];
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint8_t _pad_0x70[8];
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755c90_0) == 128, "");

struct s_141755c20_2;
struct s_141755c90_0;

uint64_t sub_141755c20(uint64_t a1, uint64_t a2, struct s_141755c20_2 *a3, uint64_t a4);
void sub_141755c90(struct s_141755c90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
