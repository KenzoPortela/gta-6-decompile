#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d987e0_1 s_143d985a0_0
#define s_143d987e0_32 s_143d987e0_16

struct s_143d987e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d987e0_0) == 16, "");
struct s_143d987e0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d987e0_16) == 28, "");

struct s_143d987e0_0;
struct s_143d985a0_0;

void sub_143d987e0(struct s_143d987e0_0 *a1, struct s_143d987e0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
