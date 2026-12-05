#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383f4b0_0 s_14096a6c0_0
#define s_14383f4b0_2 s_1414dedd0_2
#define s_14383f4b0_33 s_14003aff0_32
#define s_14383f4b0_34 s_14003aff0_32

struct s_14383f4b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[22];
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383f4b0_32) == 36, "");

struct s_14096a6c0_0;
struct s_1414dedd0_2;

int32_t sub_14383f4b0(struct s_14383f4b0_0 *a1, int32_t a2, struct s_14383f4b0_2 *a3);

#ifdef __cplusplus
}
#endif
