#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9d720_34 s_1400016d0_33
#define s_141a9d720_0 s_140f5e040_32
#define s_141a9d720_32 s_140001440_32
#define s_141a9d720_33 s_141749ad0_32
#define s_141a9d720_35 s_140198c50_33
#define s_141a9d720_36 s_14016a970_34
#define s_141a9d8a0_32 s_1409afd30_32
#define s_141a9d8a0_33 s_1400b7600_35
#define s_141a9d980_32 s_140077fc0_33
#define s_141a9d980_34 s_140077fc0_33

struct s_141a9d980_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9d980_0) == 64, "");
struct s_141a9d980_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[84];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9d980_33) == 136, "");

struct s_140f5e040_32;
struct s_141a9d980_0;

extern uint64_t g_1498f7fd8;
extern uint16_t g_1498f7fe0;

int32_t sub_141a9d720(struct s_141a9d720_0 *a1);
void *sub_141a9d8a0(int32_t a1, uint32_t a2);
int32_t sub_141a9d980(struct s_141a9d980_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
