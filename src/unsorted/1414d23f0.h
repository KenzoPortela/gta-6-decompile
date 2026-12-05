#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d2980_33 s_140034e90_1
#define s_1414d2f80_32 s_140034e90_1
#define s_1414d2f80_33 s_140034e90_1
#define s_1414d2f80_34 s_140034e90_1
#define s_1414d2f80_36 s_140034e90_1
#define s_1414d2f80_37 s_140034e90_1
#define s_1414d36a0_0 s_140034e90_1
#define s_1414d2f80_35 s_140075a70_38
#define s_1414d2f80_39 s_140797890_16
#define s_1414d3820_33 s_140797890_16
#define s_1414d23f0_2 s_1408bbbd0_0
#define s_1414d2980_0 s_1408bbbd0_0
#define s_1414d2e20_0 s_1408bbbd0_0
#define s_1414d23f0_33 s_1408bbbd0_33
#define s_1414d23f0_34 s_1408bbbd0_34
#define s_1414d23f0_0 s_140bb2c30_34
#define s_1414d2f80_0 s_1414d2980_1
#define s_1414d2980_32 s_140052c00_37
#define s_1414d2e20_1 s_140001550_33
#define s_1414d3820_0 s_1414d2f80_1
#define s_1414d3660_0 s_14003d350_38
#define s_1414d3680_1 s_140052c00_37
#define s_1414d36d0_0 s_1400056a0_0
#define s_1414d3820_35 s_140118050_0
#define s_140d28e70_1 s_14003d350_38

struct s_1414d2980_1 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[12];
    uint16_t f0x110_16;
    uint16_t f0x112_16;
    uint8_t f0x114_8;
    uint8_t f0x115_8;
    uint8_t _pad_0x116[10];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[4];
    uint32_t f0x128_32;
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
    uint8_t f0x12e_8;
    uint8_t f0x12f_8;
    uint8_t f0x130_8;
    uint16_t f0x131_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2980_1) == 307, "");
struct s_1414d2f80_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[36];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2f80_1) == 136, "");
struct s_1414d3680_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3680_0) == 12, "");
struct s_1414d3820_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3820_34) == 16, "");
#define s_1414d2f80_38 class_146699e40
#define s_1414d3820_32 class_146699e40
#define s_1414d23f0_32 class_14669e990

struct s_14003d350_38;
struct s_140bb2c30_34;
struct s_1408bbbd0_0;
struct s_1408bbbd0_0;
struct s_1414d2980_1;
struct s_1408bbbd0_0;
struct s_140001550_33;
struct s_1414d2980_1;
struct s_1414d2f80_1;
struct s_14003d350_38;
struct s_1414d3680_0;
struct s_140052c00_37;
struct s_140034e90_1;
struct s_1400056a0_0;
struct s_1414d2f80_1;

void sub_1414d23f0(struct s_1414d23f0_0 *a1, struct s_1414d2980_1 *a2, struct s_1414d23f0_2 *a3);
void sub_1414d2970(struct s_1414d2980_0 *a1, struct s_1414d2980_1 *a2, void *a3);
void sub_1414d2980(struct s_1414d2980_0 *a1, struct s_1414d2980_1 *a2, uint64_t a3);
void sub_1414d2e20(struct s_1414d2e20_0 *a1, struct s_1414d2e20_1 *a2);
int32_t sub_1414d2f80(struct s_1414d2f80_0 *a1, struct s_1414d2f80_1 *a2);
void sub_1414d3660(struct s_1414d3660_0 *a1, void *a2);
void *sub_1414d3670(void *a1, void *a2);
struct s_1414d3680_0 *sub_1414d3680(struct s_1414d3680_0 *a1, struct s_1414d3680_1 *a2, float a3);
void sub_1414d36a0(struct s_1414d36a0_0 *a1);
void sub_1414d36d0(struct s_1414d36d0_0 *a1, uint32_t a2, struct s_140d28e70_1 *a3);
uint64_t sub_1414d3820(struct s_1414d3820_0 *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
