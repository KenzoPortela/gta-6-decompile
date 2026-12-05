#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b73f0_35 s_140d23920_36
#define s_1412b73f0_37 s_140057c80_38

struct s_1412b73f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b73f0_32) == 48, "");
struct s_1412b73f0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b73f0_33) == 48, "");
struct s_1412b73f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b73f0_34) == 282, "");
struct s_1412b73f0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b73f0_36) == 24, "");

extern uint32_t g_1499a62e0;

uint64_t sub_1412b73f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
