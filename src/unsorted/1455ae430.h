#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ae430_0 s_140004ce0_1

struct s_1455ae430_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ae430_32) == 24, "");

struct s_140004ce0_1;

void *sub_1455ae430(struct s_1455ae430_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
