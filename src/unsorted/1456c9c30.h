#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c9c30_0 s_14059cb10_0

struct s_1456c9c30_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c9c30_32) == 24, "");

struct s_14059cb10_0;

void sub_1456c9c30(struct s_1456c9c30_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
