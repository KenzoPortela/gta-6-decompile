#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141922450_2 s_140745600_32
#define s_141922500_1 s_14005d3e0_0

struct s_141922410_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922410_0) == 68, "");
struct s_141922450_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922450_1) == 60, "");
struct s_141922500_0 {
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922500_0) == 48, "");
struct s_141922500_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922500_2) == 52, "");

struct s_141922410_0;
struct s_141922450_1;
struct s_140745600_32;
struct s_141922500_0;
struct s_14005d3e0_0;
struct s_141922500_2;

extern uint64_t g_14a9d61b8;
extern uint16_t g_14a9d61c0;
extern uint32_t g_14a9d62d0;
extern uint64_t g_14a9d6320;

uint64_t sub_141922310(void);
void sub_141922410(struct s_141922410_0 *a1, struct s_141922450_1 *a2);
uint64_t sub_141922440(uint32_t a1);
void sub_141922450(struct s_141922500_0 *a1, struct s_141922450_1 *a2, struct s_141922450_2 *a3);
float sub_141922500(struct s_141922500_0 *a1, struct s_141922500_1 *a2, struct s_141922500_2 *a3);

#ifdef __cplusplus
}
#endif
