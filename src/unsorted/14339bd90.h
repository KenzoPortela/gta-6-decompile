#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14339bd90_33 s_14003d350_38
#define s_14339bd90_34 s_14000b830_32
#define s_14339bd90_35 s_140040ec0_34
#define s_14339c060_32 s_140036d30_32
#define s_14339c060_34 s_140051d40_34
#define s_14339c060_36 s_140080cb0_32
#define s_14339c060_37 s_1400019e0_34

struct s_14339bd90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339bd90_0) == 56, "");
struct s_14339bd90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339bd90_32) == 160, "");
struct s_14339bfe0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339bfe0_0) == 108, "");
struct s_14339c060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339c060_0) == 50, "");
struct s_14339c060_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339c060_35) == 2208, "");
struct s_14339c5b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[80];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339c5b0_0) == 144, "");
#define s_14339c060_33 class_1462e6510

struct s_14339bd90_0;
struct s_14339bfe0_0;
struct s_14339c060_0;
struct s_14339c5b0_0;

extern uint32_t g_1499a6384;
extern uint32_t g_1499a6388;
extern uint32_t g_1499a638c;
extern uint32_t g_1499a6390;
extern uint32_t g_1499a6394;
extern uint32_t g_1499a6398;
extern uint32_t g_1499a639c;
extern uint32_t g_1499a63a4;
extern uint8_t g_1499a63a8[];
extern uint32_t g_1499a63ac;
extern uint32_t g_1499a63b4;
extern uint32_t g_1499a63b8;
extern uint32_t g_1499a63bc;
extern uint32_t g_1499a63c0;
extern uint32_t g_1499a63c4;
extern uint32_t g_1499a63c8;
extern uint32_t g_1499a63cc;

void sub_14339bd90(struct s_14339bd90_0 *a1);
void sub_14339bfe0(struct s_14339bfe0_0 *a1);
uint64_t sub_14339c060(struct s_14339c060_0 *a1);
uint64_t sub_14339c5b0(struct s_14339c5b0_0 *a1);

#ifdef __cplusplus
}
#endif
