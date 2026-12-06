#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141da60a0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da60a0_16) == 24, "");
struct s_141da60a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da60a0_32) == 24, "");
struct s_141da60a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da60a0_33) == 24, "");

extern uint8_t g_149fed0f8[];
extern uint32_t g_149fed100;
extern uint32_t g_149fed108;
extern uint8_t g_149fed10f;

void sub_141da60a0(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
