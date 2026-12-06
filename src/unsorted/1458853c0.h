#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145885450_1 s_1407d6e00_0

struct s_1458853c0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458853c0_0) == 956, "");
struct s_1458853c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458853c0_32) == 32, "");

struct class_146639100;
struct s_1458853c0_0;
struct s_1407d6e00_0;

extern const uint8_t g_146639100[];

void *sub_1458853c0(struct s_1458853c0_0 *a1);

#ifdef __cplusplus
}
#endif
