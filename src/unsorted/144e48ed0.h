#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e49080_0 s_140034d40_0
#define s_144e49120_32 s_140034d40_0
#define s_144e491e0_0 s_140034d40_0
#define s_144e49280_0 s_140034d40_0
#define s_144e49280_33 s_140034d40_0
#define s_144e49790_0 s_140034d40_0
#define s_144e49820_0 s_140034d40_0
#define s_144e48ed0_1 s_144792160_0
#define s_144e493a0_0 s_144792160_0
#define s_144e49760_1 s_1447921a0_1
#define s_144e497e0_1 s_1447921a0_1
#define s_144e48ed0_0 s_1403d9640_32
#define s_144e49080_32 s_1400634d0_0
#define s_144e49120_0 s_14005d3e0_43
#define s_144e49120_1 s_140004ce0_1
#define s_144e491e0_32 s_1401ef610_36
#define s_144e49280_32 s_14002d460_32
#define s_144e49760_0 s_14018d010_32
#define s_1447921a0_1 s_140008a30_3
#define s_144e499c0_0 s_140034d40_0

struct s_144e48ed0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e48ed0_32) == 25, "");
struct s_144e48ed0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e48ed0_33) == 80, "");
struct s_144e49280_1 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e49280_1) == 48, "");
struct s_144e493a0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e493a0_1) == 12, "");
struct s_144e497e0_0 {
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[12];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e497e0_0) == 241, "");

struct s_1403d9640_32;
struct s_144792160_0;
struct s_140034d40_0;
struct s_14005d3e0_43;
struct s_140004ce0_1;
struct s_140034d40_0;
struct s_140034d40_0;
struct s_144e49280_1;
struct s_144792160_0;
struct s_144e493a0_1;
struct s_14018d010_32;
struct s_140008a30_3;
struct s_140034d40_0;
struct s_144e497e0_0;
struct s_140008a30_3;
struct s_140034d40_0;
struct s_140034d40_0;

extern const uint8_t g_14676d48c[];

void sub_144e48ed0(struct s_144e48ed0_0 *a1, struct s_144e48ed0_1 *a2);
void sub_144e49080(struct s_144e49080_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
void *sub_144e49120(struct s_144e49120_0 *a1, struct s_144e49120_1 *a2, uint8_t a3);
void sub_144e491e0(struct s_144e491e0_0 *a1, float a2);
void sub_144e49280(struct s_144e49280_0 *a1, struct s_144e49280_1 *a2);
void sub_144e49380(struct s_144e499c0_0 *a1, struct s_144e49820_0 *a2, uint128_t a3, uint8_t a4);
__regs_t sub_144e493a0(struct s_144e493a0_0 *a1, struct s_144e493a0_1 *a2);
uint128_t sub_144e49680(void *a1);
void sub_144e49690(uint8_t a1, uint64_t a2);
uint128_t sub_144e49760(struct s_144e49760_0 *a1, struct s_144e49760_1 *a2);
void sub_144e49790(struct s_144e49790_0 *a1);
float sub_144e497e0(struct s_144e497e0_0 *a1, struct s_144e497e0_1 *a2);
void sub_144e49820(struct s_144e49820_0 *a1);
void sub_144e498a0(uint8_t a1, void *a2);

#ifdef __cplusplus
}
#endif
