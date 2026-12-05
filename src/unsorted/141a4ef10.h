#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a4ef10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4ef10_0) == 16, "");
struct s_141a4ef70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4ef70_0) == 104, "");

struct s_141a4ef10_0;
struct s_141a4ef70_0;

void sub_141a4ef10(struct s_141a4ef10_0 *a1);
void sub_141a4ef70(struct s_141a4ef70_0 *a1);

#ifdef __cplusplus
}
#endif
