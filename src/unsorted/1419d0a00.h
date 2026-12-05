#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419d0a00_1 s_140adf960_34
#define s_1419d0a00_32 s_140003340_34

struct s_1419d0a00_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d0a00_2) == 24, "");
struct s_1419d0a20_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint64_t f0x60_64;
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint64_t f0x70_64;
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d0a20_0) == 128, "");

struct s_140adf960_34;
struct s_1419d0a00_2;
struct s_1419d0a20_0;

void sub_1419d0a00(uint64_t a1, struct s_1419d0a00_1 *a2, struct s_1419d0a00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
double sub_1419d0a20(struct s_1419d0a20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
