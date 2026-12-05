#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed6d80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed6d80_0) == 16, "");
struct s_145ed6d80_32 {
    uint8_t _pad_0x0[164544];
    uint64_t f0x282c0_64;
    uint8_t _pad_0x282c8[16816];
    uint32_t f0x2c478_32;
    uint32_t f0x2c47c_32;
    uint64_t f0x2c480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed6d80_32) == 181384, "");

struct s_145ed6d80_0;

void sub_145ed6d80(struct s_145ed6d80_0 *a1);

#ifdef __cplusplus
}
#endif
