#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145037ae0_32 s_14005d3e0_42
#define s_145037ae0_35 s_140073030_34
#define s_145037ae0_36 s_14001b020_1
#define s_145037ae0_37 s_14005d3e0_42

struct s_145037ae0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145037ae0_0) == 26, "");
struct s_145037ae0_2 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145037ae0_2) == 12, "");
struct s_145037ae0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145037ae0_33) == 16, "");
struct s_145037ae0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145037ae0_34) == 16, "");

struct s_145037ae0_0;
struct s_145037ae0_2;

void sub_145037ae0(struct s_145037ae0_0 *a1, uint16_t a2, struct s_145037ae0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
