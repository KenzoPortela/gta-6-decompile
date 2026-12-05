#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443e1ca0_1 s_1443e1ca0_0
#define s_1443e1cf0_1 s_140026270_2

struct s_1443e1b10_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[23];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e1b10_0) == 128, "");
struct s_1443e1ca0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e1ca0_0) == 128, "");
struct s_1443e1cf0_0 {
    uint8_t _pad_0x0[3120];
    uint32_t f0xc30_32;
    uint32_t f0xc34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e1cf0_0) == 3128, "");

struct s_1443e1b10_0;
struct s_1443e1ca0_0;
struct s_1443e1ca0_0;
struct s_1443e1cf0_0;
struct s_140026270_2;

extern uint8_t g_149d171e3;

void sub_1443e1b10(struct s_1443e1b10_0 *a1);
void sub_1443e1ca0(struct s_1443e1ca0_0 *a1, struct s_1443e1ca0_1 *a2);
void sub_1443e1cf0(struct s_1443e1cf0_0 *a1, struct s_1443e1cf0_1 *a2);

#ifdef __cplusplus
}
#endif
