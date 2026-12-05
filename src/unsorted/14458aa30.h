#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14458aa30_32 s_140285ff0_33

struct s_14458aa30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458aa30_0) == 69, "");
struct s_14458aa30_33 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458aa30_33) == 8, "");

struct s_14458aa30_0;

void sub_14458aa30(struct s_14458aa30_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
