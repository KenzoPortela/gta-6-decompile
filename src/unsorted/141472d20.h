#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141472d20_0 s_140999470_0

struct s_141472d20_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472d20_1) == 257, "");
struct s_141472d20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472d20_32) == 24, "");

struct s_140999470_0;
struct s_141472d20_1;

void sub_141472d20(struct s_141472d20_0 *a1, struct s_141472d20_1 *a2);

#ifdef __cplusplus
}
#endif
