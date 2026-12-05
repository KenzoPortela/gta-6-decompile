#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142539bb0_32 s_140001550_32
#define s_142539bb0_33 s_140003a10_33
#define s_142539bb0_37 s_140060340_1
#define s_142539bb0_39 s_140057c80_38
#define s_142539bb0_40 s_140003a10_33

struct s_142539bb0_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142539bb0_34) == 128, "");
struct s_142539bb0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142539bb0_35) == 48, "");
struct s_142539bb0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142539bb0_36) == 282, "");
struct s_142539bb0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142539bb0_38) == 24, "");

uint64_t sub_142539bb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
