#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c99d10_32 s_1400682f0_33

struct s_141c99e00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c99e00_0) == 26, "");

struct s_141c99e00_0;

extern uint64_t g_146cee3e8;
extern uint64_t g_146d10570;
extern uint64_t g_146d105f8;
extern uint8_t g_148008a48;
extern uint8_t g_148008a58[];
extern uint8_t g_14ab73b98[];
extern uint32_t g_14ab73b9c;
extern uint64_t g_14ab73ba0;
extern uint32_t g_14ab73bac;

void sub_141c99d10(void);
void sub_141c99df0(void *a1);
void sub_141c99e00(struct s_141c99e00_0 *a1);

#ifdef __cplusplus
}
#endif
