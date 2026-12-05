#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141897160_0 s_1400f1680_0
#define s_141897250_32 s_140001440_34
#define s_141897250_33 s_140001440_34
#define s_141897250_34 s_140001440_34

struct s_1418970f0_32 {
    uint8_t _pad_0x0[22248];
    uint64_t f0x56e8_64;
    uint32_t f0x56f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418970f0_32) == 22260, "");
struct s_1418970f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418970f0_33) == 328, "");
struct s_141897160_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141897160_32) == 328, "");
struct s_141897160_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141897160_33) == 328, "");
struct s_141897250_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141897250_0) == 56, "");
struct s_141897250_35 {
    uint8_t _pad_0x0[22248];
    uint64_t f0x56e8_64;
    uint32_t f0x56f0_32;
    uint8_t _pad_0x56f4[4];
    uint32_t f0x56f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141897250_35) == 22268, "");
struct s_141897250_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141897250_36) == 328, "");

struct s_1400f1680_0;
struct s_141897250_0;

void sub_1418970f0(uint64_t a1);
void *sub_141897160(struct s_141897160_0 *a1, void *a2);
void sub_141897250(struct s_141897250_0 *a1);

#ifdef __cplusplus
}
#endif
