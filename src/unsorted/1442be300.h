#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442be300_34 s_1400fb5b0_33
#define s_1442be300_35 s_1400fb5b0_0
#define s_144e6e530_1 s_1400704c0_1

struct s_1442be300_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442be300_2) == 32, "");
struct s_1442be300_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442be300_32) == 16, "");
struct s_1442be300_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442be300_33) == 16, "");

struct s_1442be300_2;
struct s_1400704c0_1;

void sub_1442be300(void *a1, uint32_t a2, struct s_1442be300_2 *a3, struct s_144e6e530_1 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
