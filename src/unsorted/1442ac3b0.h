#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ac3b0_2 s_14002dec0_36
#define s_1442ac3b0_35 s_14021d600_32
#define s_1442ac3b0_38 s_143b58100_32

struct s_1442ac3b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ac3b0_32) == 32, "");
struct s_1442ac3b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ac3b0_33) == 40, "");
struct s_1442ac3b0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ac3b0_34) == 48, "");
struct s_1442ac3b0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ac3b0_36) == 40, "");
struct s_1442ac3b0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ac3b0_37) == 48, "");

struct s_14002dec0_36;

void *class_1465d9920__vf1(uint64_t a1, void *a2, struct s_1442ac3b0_2 *a3);

#ifdef __cplusplus
}
#endif
