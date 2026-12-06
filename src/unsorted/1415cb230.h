#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415cb260_32 s_1401338a0_32
#define s_1415cb2c0_0 s_140061300_0

struct s_1415cb250_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[76];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb250_0) == 156, "");
struct s_1415cb2e0_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb2e0_0) == 144, "");

struct s_1415cb250_0;
struct s_140061300_0;
struct s_1415cb2e0_0;

extern uint64_t g_149ce20f8;
extern uint32_t g_149ce21f0;

void sub_1415cb230(int32_t a1);
void sub_1415cb240(int32_t a1);
void sub_1415cb250(struct s_1415cb250_0 *a1);
void *sub_1415cb260(void *a1);
void sub_1415cb2c0(struct s_1415cb2c0_0 *a1);
void sub_1415cb2e0(struct s_1415cb2e0_0 *a1);
void sub_1415cb330(int32_t a1);

#ifdef __cplusplus
}
#endif
