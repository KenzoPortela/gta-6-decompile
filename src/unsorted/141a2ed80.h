#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a2ed80_1 s_14002fbc0_0
#define s_141a2ed80_33 s_1404f84d0_34
#define s_141a2ef40_3 s_140123730_33
#define s_141a2ef40_33 s_140123730_33

struct s_141a2ed80_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2ed80_32) == 104, "");
struct s_141a2ed80_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2ed80_34) == 160, "");
struct s_141a2eee0_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2eee0_32) == 28, "");
struct s_141a2ef40_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2ef40_0) == 112, "");
struct s_141a2ef40_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2ef40_32) == 34, "");

struct s_14002fbc0_0;
struct s_141a2ef40_0;
struct s_140123730_33;

extern uint32_t g_14ab5684c;
extern uint64_t g_14ab56850;

int32_t class_1465eeea0__vf4(uint64_t a1, struct s_141a2ed80_1 *a2);
int32_t sub_141a2eee0(uint8_t a1, float a2);
int8_t sub_141a2ef40(struct s_141a2ef40_0 *a1, void *a2, void *a3, struct s_141a2ef40_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
