#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142217090_32 s_142216c10_0
#define s_142217090_33 s_142216c10_33
#define s_142217090_35 s_140001830_35

struct s_142217090_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142217090_0) == 49, "");
struct s_142217090_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142217090_34) == 30, "");
struct s_142217090_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142217090_36) == 16, "");

struct s_142217090_0;

int32_t sub_142217090(struct s_142217090_0 *a1);

#ifdef __cplusplus
}
#endif
