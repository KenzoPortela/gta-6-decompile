#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453769d0_1 s_140003fc0_0
#define s_1453769d0_32 s_140358ae0_3

struct s_1453769d0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[50];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453769d0_2) == 91, "");

struct class_1461ecb50;
struct s_140003fc0_0;
struct s_1453769d0_2;

extern const uint8_t g_146771488[];

int32_t sub_1453769d0(struct class_1461ecb50 *a1, struct s_1453769d0_1 *a2, struct s_1453769d0_2 *a3);

#ifdef __cplusplus
}
#endif
