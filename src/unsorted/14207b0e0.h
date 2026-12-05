#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207b0e0_0 s_140d7e070_35
#define s_14207b0e0_32 s_140040480_32
#define s_14207b0e0_33 s_140036ff0_33
#define s_14207b0e0_34 s_140188910_0
#define s_14207b0e0_36 s_140081150_36
#define s_14207b0e0_37 s_140026960_0
#define s_14207b0e0_38 s_14006d100_32
#define s_14207b0e0_39 s_141e09120_61

struct s_14207b0e0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207b0e0_1) == 250, "");
struct s_14207b0e0_35 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207b0e0_35) == 20, "");

struct s_140d7e070_35;
struct s_14207b0e0_1;

extern uint64_t g_14928da70;
extern uint16_t g_14928da78;

void sub_14207b0e0(struct s_14207b0e0_0 *a1, struct s_14207b0e0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
