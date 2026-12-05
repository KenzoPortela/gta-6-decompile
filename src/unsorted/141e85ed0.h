#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e85ed0_32 s_1400682f0_33
#define s_141e85ed0_33 s_1400ffb50_32
#define s_141e85ed0_34 s_14005d3e0_42
#define s_141e85ed0_37 s_140108000_0
#define s_141e85ed0_38 s_14005d3e0_42
#define s_141e85ed0_39 s_1400682f0_33
#define s_141e85ed0_40 s_140003ab0_36

struct s_141e85ed0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e85ed0_0) == 33, "");
struct s_141e85ed0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e85ed0_35) == 16, "");
struct s_141e85ed0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e85ed0_36) == 40, "");

struct s_141e85ed0_0;

extern uint8_t g_14875a000;
extern uint8_t g_14875a008[];
extern uint64_t g_14875a010;
extern uint8_t g_14ab567d8;

uint64_t sub_141e85ed0(struct s_141e85ed0_0 *a1);

#ifdef __cplusplus
}
#endif
