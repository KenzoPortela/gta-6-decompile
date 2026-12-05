#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c8d40_32 s_140040480_32

struct s_1440c8d40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1392];
    uint64_t f0x580_64;
    uint32_t f0x588_32;
    uint8_t _pad_0x58c[12];
    uint64_t f0x598_64;
    uint32_t f0x5a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8d40_0) == 1444, "");
struct s_1440c8d40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8d40_1) == 14, "");
struct s_1440c8d40_33 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8d40_33) == 16, "");

struct s_1440c8d40_0;
struct s_1440c8d40_1;

void sub_1440c8d40(struct s_1440c8d40_0 *a1, struct s_1440c8d40_1 *a2);

#ifdef __cplusplus
}
#endif
