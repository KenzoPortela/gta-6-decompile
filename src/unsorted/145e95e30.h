#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e95e30_1 s_140de4e90_0

struct s_145e95e30_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[80];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[12];
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e95e30_0) == 181, "");

struct s_145e95e30_0;
struct s_140de4e90_0;

void sub_145e95e30(struct s_145e95e30_0 *a1, struct s_145e95e30_1 *a2);

#ifdef __cplusplus
}
#endif
