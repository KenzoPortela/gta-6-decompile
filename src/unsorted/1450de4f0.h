#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450de4f0_1 s_14005c700_36
#define s_1450de4f0_34 s_14005c700_36
#define s_1450dead0_0 s_14005c700_36
#define s_1450deea0_0 s_14005c700_36
#define s_1450de4f0_35 s_14005c700_37
#define s_1450dead0_32 s_14005c700_37
#define s_1450deea0_32 s_14005c700_37
#define s_1450dead0_33 s_14005d3e0_45
#define s_1450deea0_33 s_14005d3e0_45
#define s_1450dead0_34 s_14005d3e0_47
#define s_1450deea0_34 s_14005d3e0_47
#define s_1450de4f0_2 s_1402a1900_1
#define s_1450de4f0_33 s_1420717d0_42
#define s_1450deea0_2 s_144e9fea0_2
#define s_1450df000_0 s_1402cd330_0
#define s_144e9fea0_2 s_14005d3e0_0

struct s_1450de4f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450de4f0_0) == 40, "");
struct s_1450de4f0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[208];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450de4f0_32) == 260, "");

struct s_1450de4f0_0;
struct s_14005c700_36;
struct s_1402a1900_1;
struct s_14005c700_36;
struct s_14005c700_36;
struct s_14005d3e0_0;
struct s_1402cd330_0;

int8_t sub_1450de4f0(struct s_1450de4f0_0 *a1, struct s_1450de4f0_1 *a2, struct s_1450de4f0_2 *a3, uint64_t a4, uint32_t a5);
uint128_t sub_1450dead0(struct s_1450dead0_0 *a1, uint32_t a2);
int32_t sub_1450deea0(struct s_1450deea0_0 *a1, uint32_t a2, struct s_1450deea0_2 *a3);
int8_t sub_1450df000(struct s_1450df000_0 *a1, float a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
