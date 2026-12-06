#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c5d770_1 s_140215f30_1
#define s_144c5d770_32 s_140214180_32
#define s_144c5da10_32 s_140007de0_32
#define s_144c5da10_33 s_140001440_32
#define s_144c5da60_33 s_1400189b0_35
#define s_144c5da60_34 s_1401180c0_34

struct s_144c5d770_33 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[51];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5d770_33) == 160, "");
struct s_144c5da10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5da10_0) == 16, "");
struct s_144c5da60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[360];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[40];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5da60_0) == 432, "");
struct s_144c5da60_1 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[8];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[32];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5da60_1) == 516, "");
struct s_144c5da60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5da60_32) == 32, "");

struct s_140215f30_1;
struct s_144c5da10_0;
struct s_144c5da60_0;
struct s_144c5da60_1;

uint64_t sub_144c5d770(void *a1, struct s_144c5d770_1 *a2, uint64_t a3, uint64_t a4);
void sub_144c5da10(struct s_144c5da10_0 *a1, void *a2);
void sub_144c5da60(struct s_144c5da60_0 *a1, struct s_144c5da60_1 *a2);

#ifdef __cplusplus
}
#endif
