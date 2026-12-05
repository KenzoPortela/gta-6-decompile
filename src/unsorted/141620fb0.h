#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141620fd0_33 s_140001830_35

struct s_141620fd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620fd0_0) == 42, "");
struct s_141620fd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620fd0_32) == 16, "");

struct s_141620fd0_0;

uint64_t sub_141620fb0(struct s_141620fd0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_141620fd0(struct s_141620fd0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
