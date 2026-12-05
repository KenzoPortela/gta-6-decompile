#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b2e90_0 s_1401f45a0_32

struct s_145d99a30_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d99a30_32) == 48, "");
struct s_145d99a30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d99a30_33) == 40, "");

struct s_1401f45a0_32;
struct s_14179e3c0_0;

void *sub_145d99a30(struct s_1412b2e90_0 *a1, struct s_14179e3c0_0 *a2);

#ifdef __cplusplus
}
#endif
