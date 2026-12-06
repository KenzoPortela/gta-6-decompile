#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145942f00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145942f00_0) == 16, "");
struct s_145942f00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145942f00_32) == 20, "");

struct s_145942f00_0;

uint64_t sub_145942f00(struct s_145942f00_0 *a1);

#ifdef __cplusplus
}
#endif
