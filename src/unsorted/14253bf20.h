#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253bf20_1 s_14253bf20_0

struct s_14253bf20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253bf20_0) == 120, "");

struct s_14253bf20_0;
struct s_14253bf20_0;

void sub_14253bf20(struct s_14253bf20_0 *a1, struct s_14253bf20_1 *a2);

#ifdef __cplusplus
}
#endif
