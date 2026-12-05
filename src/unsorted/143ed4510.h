#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ed4510_32 s_14046d820_33

struct s_143ed4510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed4510_0) == 16, "");
struct s_143ed4510_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed4510_33) == 32, "");

struct s_143ed4510_0;

int8_t sub_143ed4510(struct s_143ed4510_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
