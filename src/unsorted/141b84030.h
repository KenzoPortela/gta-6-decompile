#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b84030_34 s_14003d350_38
#define s_141b84030_38 s_140050480_35

struct s_141b84030_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84030_0) == 80, "");
struct s_141b84030_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[25];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84030_32) == 290, "");
struct s_141b84030_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84030_33) == 240, "");
struct s_141b84030_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84030_35) == 64, "");
struct s_141b84030_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84030_36) == 16, "");
struct s_141b84030_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84030_37) == 40, "");

struct s_141b84030_0;

extern uint64_t g_148fef2e8;
extern uint32_t g_148fef2f0;
extern uint64_t g_148fef2f8;
extern uint32_t g_148fef300;
extern uint64_t g_148fef308;
extern uint32_t g_148fef310;
extern uint64_t g_148fef318;
extern uint32_t g_148fef320;
extern uint64_t g_148fef328;
extern uint32_t g_148fef330;
extern uint64_t g_148fef338;
extern uint32_t g_148fef340;

void sub_141b84030(struct s_141b84030_0 *a1);

#ifdef __cplusplus
}
#endif
