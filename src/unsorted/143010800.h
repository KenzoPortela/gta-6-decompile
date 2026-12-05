#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143010800_1 s_141a87d70_1

struct s_143010800_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143010800_0) == 36, "");

struct s_143010800_0;
struct s_141a87d70_1;

void sub_143010800(struct s_143010800_0 *a1, struct s_143010800_1 *a2);

#ifdef __cplusplus
}
#endif
