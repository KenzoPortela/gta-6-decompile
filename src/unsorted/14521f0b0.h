#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14521f1a0_0 s_14003bdc0_0
#define s_14521f0b0_35 s_1404411f0_35
#define s_14521f160_1 s_140005030_32
#define s_144dc9f90_0 s_140473000_2

struct s_14521f0b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521f0b0_0) == 16, "");
struct s_14521f0b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521f0b0_32) == 24, "");
struct s_14521f0b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521f0b0_33) == 24, "");
struct s_14521f0b0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521f0b0_34) == 48, "");

struct s_140473000_2;
struct s_14521f0b0_0;
struct s_140005030_32;
struct s_14003bdc0_0;

int8_t sub_14521f0b0(struct s_14521f0b0_0 *a1);
int8_t sub_14521f160(struct s_144dc9f90_0 *a1, struct s_14521f160_1 *a2, uint32_t a3, uint64_t a4);
int8_t sub_14521f1a0(struct s_14521f1a0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
