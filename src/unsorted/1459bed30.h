#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459bed30_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459bed30_0) == 152, "");

struct class_1464ecb40;
struct s_1459bed30_0;

int8_t sub_1459bed30(struct s_1459bed30_0 *a1);

#ifdef __cplusplus
}
#endif
