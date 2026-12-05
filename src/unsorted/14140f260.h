#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14140f260_1 s_140b5adc0_32

struct s_14140f260_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f260_0) == 16, "");
struct s_14140f260_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[1411];
    uint8_t f0x65c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f260_32) == 1629, "");

struct s_14140f260_0;
struct s_140b5adc0_32;

void sub_14140f260(struct s_14140f260_0 *a1, struct s_14140f260_1 *a2);

#ifdef __cplusplus
}
#endif
