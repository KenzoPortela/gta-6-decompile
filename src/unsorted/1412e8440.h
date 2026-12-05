#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e8440_35 s_1400b2bd0_32
#define s_1412e8440_36 s_1400b2bd0_32
#define s_1412e8440_0 s_140001440_32
#define s_1412e8440_33 s_1400b1780_35
#define s_1412e8440_34 s_1407bf0a0_39
#define s_1412e8440_38 s_14003aff0_32
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_1412e8440_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8440_32) == 24, "");
struct s_1412e8440_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8440_37) == 48, "");

struct s_14007c4d0_32;
struct s_140001440_32;

int32_t sub_1412e8440(struct s_1412e8440_0 *a1, struct s_1410ff7b0_0 *a2);

#ifdef __cplusplus
}
#endif
