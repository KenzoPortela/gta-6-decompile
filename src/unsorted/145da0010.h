#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145da0010_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[47];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145da0010_1) == 80, "");
struct s_145da0010_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145da0010_2) == 96, "");

struct s_145da0010_1;
struct s_145da0010_2;

void sub_145da0010(uint32_t a1, struct s_145da0010_1 *a2, struct s_145da0010_2 *a3);

#ifdef __cplusplus
}
#endif
