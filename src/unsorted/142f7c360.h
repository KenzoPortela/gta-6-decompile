#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f7c360_0 s_142f7c140_0
#define s_142f7c140_0 s_1400fb5b0_0

struct s_142f7c360_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7c360_32) == 120, "");
struct s_142f7c360_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7c360_33) == 120, "");
struct s_142f7c360_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[84];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7c360_34) == 120, "");

struct s_1400fb5b0_0;

void *sub_142f7c360(struct s_142f7c360_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
