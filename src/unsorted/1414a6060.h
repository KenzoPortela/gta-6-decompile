#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a6070_32 s_140001440_34
#define s_1414a6070_33 s_140374e20_38

struct s_1414a6070_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6070_1) == 88, "");

struct s_1414a6070_1;

int8_t sub_1414a6060(uint32_t a1, struct s_1414a6070_1 *a2, void *a3);
int8_t sub_1414a6070(uint32_t a1, struct s_1414a6070_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
