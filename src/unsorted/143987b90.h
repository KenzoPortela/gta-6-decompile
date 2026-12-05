#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143987b90_0 s_143987ab0_0
#define s_143987c10_2 s_1400095e0_32
#define s_143987e70_32 s_141a1a290_36
#define s_143987ed0_32 s_141a1a290_36

struct s_143987c10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[160];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143987c10_0) == 188, "");
struct s_143987c10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143987c10_32) == 32, "");

struct s_143987ab0_0;
struct s_143987c10_0;
struct s_1400095e0_32;

void sub_143987b90(struct s_143987b90_0 *a1, struct s_143987c10_2 *a2);
int8_t sub_143987c10(struct s_143987c10_0 *a1, uint32_t a2, struct s_143987c10_2 *a3);
int32_t sub_143987e70(uint32_t a1);
int32_t sub_143987ed0(uint32_t a1);

#ifdef __cplusplus
}
#endif
