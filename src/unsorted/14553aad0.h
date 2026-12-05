#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14553aad0_34 s_140057970_32
#define s_14553aad0_35 s_140057970_32
#define s_14553aad0_36 s_14003eee0_32
#define s_14553aad0_37 s_140007b80_0

struct s_14553aad0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553aad0_32) == 32, "");
struct s_14553aad0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[22];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553aad0_33) == 112, "");

extern uint32_t g_14a95166c;
extern uint32_t g_14a95167c;
extern uint32_t g_14a95168c;
extern uint32_t g_14a95169c;
extern uint64_t g_14a9516a0;
extern uint32_t g_14a9516ac;

void sub_14553aad0(void);

#ifdef __cplusplus
}
#endif
