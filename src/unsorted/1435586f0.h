#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435586f0_32 s_14046d820_33

struct s_1435586f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435586f0_0) == 16, "");
struct s_1435586f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435586f0_33) == 40, "");

struct s_1435586f0_0;

int8_t sub_1435586f0(struct s_1435586f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
