#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458e3ee0_0 s_144d55b50_0
#define s_1458e3eb0_0 s_144d56710_0
#define s_144d55b50_0 s_144d50d70_1

struct s_1458e3ee0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e3ee0_1) == 64, "");
struct s_1458e3f20_0 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint64_t f0x30_64;
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e3f20_0) == 64, "");
struct s_1458e3f20_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[8];
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint8_t _pad_0x30[8];
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e3f20_1) == 64, "");

struct s_144d56710_0;
struct s_144d50d70_1;
struct s_1458e3ee0_1;
struct s_1458e3f20_0;
struct s_1458e3f20_1;

uint64_t sub_1458e3ea0(struct s_1458e3f20_0 *a1, struct s_1458e3f20_1 *a2);
uint64_t sub_1458e3eb0(struct s_1458e3eb0_0 *a1);
double sub_1458e3ee0(struct s_1458e3ee0_0 *a1, struct s_1458e3ee0_1 *a2);
struct s_1458e3f20_0 *sub_1458e3f20(struct s_1458e3f20_0 *a1, struct s_1458e3f20_1 *a2);

#ifdef __cplusplus
}
#endif
