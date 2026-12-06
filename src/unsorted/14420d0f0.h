#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14420d0f0_0 s_1400fb5b0_0
#define s_14420d0f0_16 s_140064f50_2

struct s_14420d0f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d0f0_32) == 24, "");

struct s_1400fb5b0_0;
struct s_140064f50_2;

struct s_14420d0f0_16 *sub_14420d0f0(struct s_14420d0f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
