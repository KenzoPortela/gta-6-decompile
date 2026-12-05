#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14296bce0_0 s_1400016d0_33
#define s_14296bce0_33 s_140007210_32
#define s_14296bce0_34 s_140068c00_35
#define s_14296bce0_37 s_1400682f0_33
#define s_14296bce0_38 s_140068c00_35
#define s_14296bce0_39 s_140068c00_35

struct s_14296bce0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296bce0_32) == 192, "");
struct s_14296bce0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296bce0_35) == 48, "");
struct s_14296bce0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296bce0_36) == 24, "");

struct s_1400016d0_33;

extern uint32_t g_1492dd38c;
extern uint32_t g_1492dd390;
extern uint32_t g_1492dd394;
extern uint32_t g_1492dd39c;
extern uint32_t g_1492dd3a0;
extern uint32_t g_1492dd3a4;
extern uint32_t g_1492dd3a8;
extern uint32_t g_1492dd3ac;
extern uint32_t g_1492dd3b0;
extern uint32_t g_1492dd3b4;
extern uint32_t g_1492dd3b8;
extern uint32_t g_1492dd3bc;
extern uint32_t g_1492dd3c0;
extern uint32_t g_1492dd3c4;
extern uint32_t g_1492dd3c8;
extern uint32_t g_1492dd3cc;
extern uint32_t g_1492dd3d0;
extern uint32_t g_1492dd3d4;
extern uint32_t g_1492dd3d8;
extern uint32_t g_1492dd3dc;
extern uint32_t g_1492dd3e0;
extern uint32_t g_1492dd3e4;
extern uint32_t g_1492dd3e8;

int8_t sub_14296bcb0(uint64_t a1);
int32_t sub_14296bce0(struct s_14296bce0_0 *a1);
int8_t sub_14296be70(uint64_t a1);

#ifdef __cplusplus
}
#endif
