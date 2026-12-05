#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df7da0_1 s_14079a8e0_32
#define s_143df7da0_32 s_14079a8e0_32
#define s_143df7da0_33 s_1408f6da0_32

struct s_143df7da0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7da0_0) == 16, "");
struct s_143df7eb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7eb0_32) == 20, "");

struct s_143df7da0_0;
struct s_14079a8e0_32;

void sub_143df7da0(struct s_143df7da0_0 *a1, struct s_143df7da0_1 *a2, uint32_t a3);
void sub_143df7eb0(void *a1);

#ifdef __cplusplus
}
#endif
