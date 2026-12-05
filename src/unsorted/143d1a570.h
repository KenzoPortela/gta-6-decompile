#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d1a870_32 s_14013fff0_0
#define s_143d1ac00_0 s_14013fff0_0
#define s_143d1b180_32 s_14013fff0_0
#define s_143d1b510_0 s_14013fff0_0
#define s_143d1a870_36 s_1401424c0_35
#define s_143d1b180_36 s_1401424c0_35
#define s_143d1a870_33 s_1421c39c0_33
#define s_143d1b180_33 s_1421c39c0_33
#define s_143d1a870_34 s_1421de9a0_34
#define s_143d1b180_34 s_1421de9a0_34
#define s_143d1a870_35 s_1421de9a0_35
#define s_143d1b180_35 s_1421de9a0_35
#define s_143d1a570_32 s_141f128f0_952
#define s_143d1a570_33 s_141f128f0_952
#define s_143d1a720_0 s_141f128f0_407
#define s_143d1a720_32 s_140006c10_32
#define s_143d1a7f0_32 s_140001440_34
#define s_143d1a7f0_33 s_1400065c0_32
#define s_143d1a7f0_34 s_14001b020_1
#define s_143d1a7f0_35 s_1400065c0_32
#define s_143d1ab00_1 s_14003aff0_32
#define s_143d1ae50_0 s_143d1ab00_32
#define s_143d1ab00_33 s_1401aded0_32
#define s_143d1ac00_32 s_140001440_34
#define s_143d1ac00_33 s_140001440_34
#define s_143d1ac00_34 s_140001440_34
#define s_143d1ae50_32 s_140001440_34
#define s_143d1ae50_33 s_140001440_34
#define s_143d1b0b0_0 s_141f128f0_407
#define s_143d1b0b0_32 s_140006c10_32
#define s_143d1b410_1 s_14003aff0_32
#define s_143d1b790_0 s_143d1b410_32
#define s_143d1b410_33 s_1401aded0_32
#define s_143d1b510_32 s_140001440_34
#define s_143d1b510_33 s_140001440_34
#define s_143d1b510_34 s_140001440_34
#define s_143d1b790_32 s_140001440_34
#define s_143d1b790_33 s_140001440_34
#define s_143d1ba20_0 s_141f128f0_407
#define s_143d1ba20_32 s_140006c10_32

struct s_143d1a7f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d1a7f0_0) == 40, "");
struct s_143d1ab00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d1ab00_0) == 16, "");
struct s_143d1ab00_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d1ab00_32) == 452, "");
struct s_143d1b410_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d1b410_0) == 16, "");
struct s_143d1b410_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d1b410_32) == 452, "");

struct s_141f128f0_407;
struct s_143d1a7f0_0;
struct s_143d1ab00_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143d1ab00_32;
struct s_141f128f0_407;
struct s_143d1b410_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143d1b410_32;
struct s_141f128f0_407;

void sub_143d1a570(uint64_t a1);
void sub_143d1a6f0(struct s_143d1ba20_0 *a1);
void sub_143d1a700(struct s_143d1b0b0_0 *a1);
void sub_143d1a710(struct s_143d1a720_0 *a1);
void sub_143d1a720(struct s_143d1a720_0 *a1);
int8_t sub_143d1a7f0(struct s_143d1a7f0_0 *a1, uint16_t a2);
int32_t sub_143d1a870(void *a1);
void sub_143d1ab00(struct s_143d1ab00_0 *a1, struct s_143d1ab00_1 *a2);
void sub_143d1ac00(struct s_143d1ac00_0 *a1, int32_t a2);
void sub_143d1ae50(struct s_143d1ae50_0 *a1, int32_t a2);
void sub_143d1b0b0(struct s_143d1b0b0_0 *a1);
int32_t sub_143d1b180(void *a1);
void sub_143d1b410(struct s_143d1b410_0 *a1, struct s_143d1b410_1 *a2);
void sub_143d1b510(struct s_143d1b510_0 *a1, int32_t a2);
void sub_143d1b790(struct s_143d1b790_0 *a1, int32_t a2);
void sub_143d1ba20(struct s_143d1ba20_0 *a1);

#ifdef __cplusplus
}
#endif
