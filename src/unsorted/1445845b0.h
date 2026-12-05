#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445845b0_1 s_140724e30_0
#define s_1445845b0_0 s_140014c60_34
#define s_144584650_1 s_144584650_0
#define s_144584b00_0 s_1401160a0_1

struct s_144584650_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144584650_0) == 32, "");
struct s_144584b00_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144584b00_1) == 32, "");

struct s_140014c60_34;
struct s_140724e30_0;
struct s_144584650_0;
struct s_144584650_0;
struct s_1401160a0_1;
struct s_144584b00_1;

void sub_1445845b0(struct s_1445845b0_0 *a1, struct s_1445845b0_1 *a2, uint64_t a3);
void sub_144584650(struct s_144584650_0 *a1, struct s_144584650_1 *a2, uint32_t a3);
void sub_144584b00(struct s_144584b00_0 *a1, struct s_144584b00_1 *a2, uint32_t a3, fn_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
