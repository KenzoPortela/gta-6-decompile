#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8f3b0_0 s_1429e8300_1
#define s_145e8f3b0_1 s_140001440_32
#define s_1429e8300_1 s_14007c4d0_32

struct s_145e8f3b0_32 {
    uint8_t _pad_0x0[4704];
    uint32_t f0x1260_32;
    uint8_t _pad_0x1264[124];
    uint8_t f0x12e0_8;
    uint8_t _pad_0x12e1[15];
    uint64_t f0x12f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8f3b0_32) == 4856, "");

struct s_14007c4d0_32;
struct s_140001440_32;

void sub_145e8f3b0(struct s_145e8f3b0_0 *a1, struct s_145e8f3b0_1 *a2);

#ifdef __cplusplus
}
#endif
