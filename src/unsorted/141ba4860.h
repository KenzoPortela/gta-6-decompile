#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ba4860_32 {
    uint8_t _pad_0x0[1032];
    uint16_t f0x408_16;
    uint16_t f0x40a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba4860_32) == 1036, "");
struct s_141ba4860_33 {
    uint8_t _pad_0x0[1032];
    uint16_t f0x408_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba4860_33) == 1034, "");
struct s_141ba49b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint32_t f0x22_32;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba49b0_0) == 40, "");
struct s_141ba4a70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba4a70_0) == 38, "");
struct s_141ba4b30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[64];
            uint64_t f0x98_64;
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[6];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t f0xb4_8;
            uint8_t _pad_0xb5[19];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[72];
            uint32_t f0x118_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint16_t f0xb4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba4b30_32) == 284, "");
struct s_141ba5070_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[200];
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t f0xe6_8;
    uint8_t _pad_0xe7[57];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[20];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[12];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[367];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[20];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba5070_0) == 752, "");

struct s_141ba49b0_0;
struct s_141ba4a70_0;
struct s_141ba5070_0;

extern uint64_t g_14a9586a0;
extern uint16_t g_14a9586a8;
extern uint16_t g_14a9586b0;
extern uint64_t g_14a95c7b0;
extern uint16_t g_14a95d0a4;

void sub_141ba4860(uint32_t a1);
void *sub_141ba4960(uint32_t a1);
int16_t sub_141ba4980(uint32_t a1);
uint32_t sub_141ba4990(uint32_t a1);
struct s_141ba49b0_0 *sub_141ba49b0(struct s_141ba49b0_0 *a1, uint32_t a2);
struct s_141ba4a70_0 *sub_141ba4a70(struct s_141ba4a70_0 *a1, uint32_t a2);
void sub_141ba4b30(uint32_t a1, uint32_t a2);
struct s_141ba5070_0 *sub_141ba5070(struct s_141ba5070_0 *a1);

#ifdef __cplusplus
}
#endif
