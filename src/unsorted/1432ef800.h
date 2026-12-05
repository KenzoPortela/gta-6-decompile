#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ef800_1 s_140216c50_0

struct s_1432ef800_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ef800_0) == 44, "");

struct s_1432ef800_0;
struct s_140216c50_0;

void sub_1432ef800(struct s_1432ef800_0 *a1, struct s_1432ef800_1 *a2);

#ifdef __cplusplus
}
#endif
