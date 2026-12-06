#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd5430_32 s_140b5adc0_32

struct s_145cd5430_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd5430_0) == 64, "");

struct s_145cd5430_0;

uint64_t sub_145cd5430(struct s_145cd5430_0 *a1);

#ifdef __cplusplus
}
#endif
