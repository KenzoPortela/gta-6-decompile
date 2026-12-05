#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1433a0ec0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a0ec0_0) == 48, "");
struct s_1433a0ec0_32 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a0ec0_32) == 188, "");

struct s_1433a0ec0_0;

void sub_1433a0ec0(struct s_1433a0ec0_0 *a1);

#ifdef __cplusplus
}
#endif
