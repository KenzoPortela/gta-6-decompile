#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421b5e30_34 s_140014c60_34
#define s_1421b5e30_36 s_140014c60_34
#define s_1421b5e30_37 s_140001830_35

struct s_1421b5e30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421b5e30_32) == 32, "");
struct s_1421b5e30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421b5e30_33) == 41, "");
struct s_1421b5e30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421b5e30_35) == 24, "");

extern v256_t g_1471275c0;
extern uint8_t g_1471275d0[];
extern uint64_t g_1471275d8;
extern uint64_t g_1471275e0;

void sub_1421b5e30(void);

#ifdef __cplusplus
}
#endif
