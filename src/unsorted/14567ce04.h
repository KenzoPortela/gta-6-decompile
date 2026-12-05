#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14567df49_1 s_145678820_2
#define s_14567e572_1 s_145678820_2
#define s_14567ce04_0 s_14219453b_32
#define s_14567ce04_1 s_145676980_1
#define s_14567d5f9_1 s_145676980_1
#define s_14567df49_32 s_140148770_0
#define s_14567e572_32 s_140148770_0
#define s_14567e572_33 s_14567df49_33
#define s_14567e572_34 s_14567df49_34

struct s_14567df49_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14567df49_33) == 288, "");
struct s_14567df49_34 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14567df49_34) == 384, "");

struct s_14219453b_32;
struct s_145676980_1;
struct s_145676980_1;
struct s_145678820_2;
struct s_145678820_2;

void sub_14567ce04(struct s_14567ce04_0 *a1, struct s_14567ce04_1 *a2);
void sub_14567d5f9(uint64_t a1, struct s_14567d5f9_1 *a2);
void sub_14567df49(void *a1, struct s_14567df49_1 *a2);
void sub_14567e572(void *a1, struct s_14567e572_1 *a2);

#ifdef __cplusplus
}
#endif
