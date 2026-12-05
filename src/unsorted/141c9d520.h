#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c9d520_33 s_141910210_0
#define s_141c9d520_34 s_140001440_34

struct s_141c9d520_32 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[1804];
    uint32_t f0x7c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9d520_32) == 1992, "");
struct s_141c9d520_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9d520_35) == 64, "");

extern uint32_t g_147c36694;

void sub_141c9d520(void *a1);
void sub_141c9d8e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
