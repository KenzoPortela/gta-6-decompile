#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453485c0_1 s_1405b7c30_0

struct s_1453485c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453485c0_0) == 56, "");
#define s_1453485c0_2 class_146661740

struct s_1453485c0_0;
struct s_1405b7c30_0;
#define s_1453485c0_2 class_146661740
struct class_146661740;

struct s_1453485c0_0 *sub_1453485c0(struct s_1453485c0_0 *a1, struct s_1453485c0_1 *a2, struct s_1453485c0_2 *a3);

#ifdef __cplusplus
}
#endif
