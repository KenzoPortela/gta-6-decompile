#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420809a0_35 s_14002cd70_0

struct s_1420809a0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420809a0_32) == 376, "");
struct s_1420809a0_33 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420809a0_33) == 1112, "");
struct s_1420809a0_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420809a0_34) == 1088, "");

void sub_1420809a0(uint64_t a1);

#ifdef __cplusplus
}
#endif
