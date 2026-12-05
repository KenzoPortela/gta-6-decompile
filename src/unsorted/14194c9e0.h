#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194c9e0_32 s_140001440_32
#define s_14194c9e0_33 s_14079f860_32
#define s_14194c9e0_34 s_14079f860_32
#define s_14194c9e0_35 s_14079f860_32
#define s_14194cda0_2 s_1400095e0_32
#define s_14194cda0_32 s_140014c20_0
#define s_14194cda0_33 s_140003fc0_36
#define s_14194cea0_0 s_1403c72a0_45

struct s_14194c9e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c9e0_0) == 136, "");

struct s_14194c9e0_0;
struct s_1400095e0_32;
struct s_1403c72a0_45;

void sub_14194c9e0(struct s_14194c9e0_0 *a1);
void sub_14194cda0(void *a1, uint64_t a2, struct s_14194cda0_2 *a3);
void sub_14194cea0(struct s_14194cea0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
