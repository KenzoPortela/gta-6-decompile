#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ada480_32 s_1401a3360_32

struct s_141ada480_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ada480_0) == 32, "");
struct s_141ada480_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ada480_1) == 32, "");

struct class_1465e83c0;

void sub_141ada480(struct class_1465e83c0 *a1, struct class_1465e83c0 *a2);

#ifdef __cplusplus
}
#endif
