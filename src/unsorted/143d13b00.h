#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d13da0_32 s_14013fff0_0
#define s_143d142e0_0 s_14013fff0_0
#define s_143d13da0_36 s_1401424c0_35
#define s_143d13da0_33 s_1421c39c0_33
#define s_143d13da0_34 s_1421de9a0_34
#define s_143d13da0_35 s_1421de9a0_35
#define s_143d13b00_16 s_1401457e0_40
#define s_143d13b00_33 s_140026960_0
#define s_143d13b00_34 s_1421df740_184
#define s_143d13b00_36 s_1401457e0_40
#define s_143d13c50_0 s_141f128f0_407
#define s_143d13c50_32 s_140006c10_32
#define s_143d13d20_32 s_140001440_34
#define s_143d13d20_33 s_1400065c0_32
#define s_143d13d20_34 s_14001b020_1
#define s_143d13d20_35 s_1400065c0_32
#define s_143d14030_1 s_14003aff0_32
#define s_143d14030_33 s_1401aded0_32
#define s_143d143e0_0 s_141f128f0_407
#define s_143d143e0_32 s_140006c10_32

struct s_143d13b00_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d13b00_32) == 140, "");
struct s_143d13b00_35 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d13b00_35) == 336, "");
struct s_143d13d20_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d13d20_0) == 40, "");
struct s_143d14030_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d14030_0) == 16, "");
struct s_143d14030_32 {
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d14030_32) == 452, "");

struct s_141f128f0_407;
struct s_143d13d20_0;
struct s_143d14030_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_141f128f0_407;

void sub_143d13b00(uint64_t a1);
void sub_143d13c30(struct s_143d143e0_0 *a1);
void sub_143d13c40(struct s_143d13c50_0 *a1);
void sub_143d13c50(struct s_143d13c50_0 *a1);
int8_t sub_143d13d20(struct s_143d13d20_0 *a1, uint16_t a2);
int32_t sub_143d13da0(void *a1);
void sub_143d14030(struct s_143d14030_0 *a1, struct s_143d14030_1 *a2);
void sub_143d142e0(struct s_143d142e0_0 *a1, int32_t a2);
void sub_143d143e0(struct s_143d143e0_0 *a1);

#ifdef __cplusplus
}
#endif
