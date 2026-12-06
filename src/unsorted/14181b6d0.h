#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14181b6f0_0 {
    uint8_t _pad_0x0[16676];
    uint32_t f0x4124_32;
    uint64_t f0x4128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b6f0_0) == 16688, "");
struct s_14181b7b0_0 {
    uint8_t _pad_0x0[16740];
    uint32_t f0x4164_32;
    uint64_t f0x4168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b7b0_0) == 16752, "");

struct s_14181b6f0_0;
struct s_14181b7b0_0;

uint64_t sub_14181b6d0(struct s_14181b6f0_0 *a1);
uint64_t sub_14181b6f0(struct s_14181b6f0_0 *a1);
void sub_14181b7b0(struct s_14181b7b0_0 *a1);

#ifdef __cplusplus
}
#endif
