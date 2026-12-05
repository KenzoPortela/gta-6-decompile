#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eda430_33 s_14020a340_34

struct s_145eda430_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eda430_1) == 24, "");
struct s_145eda430_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eda430_32) == 64, "");

struct s_145eda430_1;

void sub_145eda430(uint64_t a1, struct s_145eda430_1 *a2);

#ifdef __cplusplus
}
#endif
