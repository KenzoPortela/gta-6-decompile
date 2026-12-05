#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b658c0_34 s_1400e0280_47
#define s_143b658c0_35 s_1400e0280_47
#define s_143b658c0_38 s_1400e0280_47
#define s_143b658c0_39 s_1400e0280_47

struct s_143b658c0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b658c0_3) == 16, "");
struct s_143b658c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b658c0_32) == 24, "");
struct s_143b658c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b658c0_33) == 24, "");
struct s_143b658c0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b658c0_36) == 24, "");
struct s_143b658c0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b658c0_37) == 24, "");

struct s_143b658c0_3;

uint128_t sub_143b658c0(void *a1, int64_t a2, uint64_t a3, struct s_143b658c0_3 *a4);

#ifdef __cplusplus
}
#endif
