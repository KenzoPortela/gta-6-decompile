#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ddbde0_1 s_140006c10_32

struct s_143ddbca0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddbca0_32) == 20, "");
struct s_143ddbd30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddbd30_32) == 16, "");

struct class_14654ceb0;
#define s_143b70450_0 class_14652c990
struct class_14652c990;
struct s_140006c10_32;

extern const uint8_t g_14654ceb0[];

void sub_143ddbde0(struct s_143b70450_0 *a1, struct s_143ddbde0_1 *a2);

#ifdef __cplusplus
}
#endif
