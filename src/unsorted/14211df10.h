#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14211df10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211df10_0) == 28, "");
#define s_14211df10_32 class_146628a10

struct s_14211df10_0;

void sub_14211df10(struct s_14211df10_0 *a1);

#ifdef __cplusplus
}
#endif
