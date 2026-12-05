#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b52d90_34 s_1458a39a0_0

struct s_145b52d90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[184];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b52d90_32) == 224, "");
struct s_145b52d90_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b52d90_33) == 72, "");
struct s_145b52de0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b52de0_0) == 65, "");

struct class_1466366f0;
struct s_145b52de0_0;

void sub_145b52de0(struct s_145b52de0_0 *a1);

#ifdef __cplusplus
}
#endif
