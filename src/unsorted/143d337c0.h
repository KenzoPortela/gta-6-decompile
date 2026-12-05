#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d33a70_32 s_14013fff0_0
#define s_143d34090_0 s_14013fff0_0
#define s_143d33a70_36 s_1401424c0_35
#define s_143d33a70_33 s_1421c39c0_33
#define s_143d33a70_34 s_1421de9a0_34
#define s_143d33a70_35 s_1421de9a0_35
#define s_143d337c0_32 s_141f128f0_952
#define s_143d337c0_33 s_141f128f0_952
#define s_143d337c0_34 s_1401457e0_32
#define s_143d33920_0 s_141f128f0_407
#define s_143d33920_32 s_140006c10_32
#define s_143d339f0_32 s_140001440_34
#define s_143d339f0_33 s_1400065c0_32
#define s_143d339f0_34 s_14001b020_1
#define s_143d339f0_35 s_1400065c0_32
#define s_143d33d00_1 s_14003aff0_32
#define s_143d33d00_33 s_140001440_34
#define s_143d33d00_34 s_140001440_34
#define s_143d33d00_35 s_140001440_34
#define s_143d33d00_36 s_140001440_34
#define s_143d33d00_37 s_1401aded0_32
#define s_143d34090_32 s_140001440_34
#define s_143d34090_33 s_140001440_34
#define s_143d341f0_32 s_140001440_32
#define s_143d341f0_33 s_140003c30_33
#define s_143d341f0_34 s_14025d7f0_35
#define s_143d341f0_35 s_140001440_32
#define s_143d341f0_36 s_1400019e0_34
#define s_143d34340_0 s_140005030_32
#define s_143d34340_32 s_140001440_34
#define s_143d34470_0 s_141f128f0_407
#define s_143d34470_32 s_140006c10_32

struct s_143d339f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d339f0_0) == 40, "");
struct s_143d33d00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d33d00_0) == 16, "");
struct s_143d33d00_32 {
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
_Static_assert(sizeof(struct s_143d33d00_32) == 452, "");
struct s_143d341f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[688];
    uint8_t f0x2c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d341f0_0) == 705, "");
#define s_143d34340_33 class_146628a10

struct s_141f128f0_407;
struct s_143d339f0_0;
struct s_143d33d00_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143d341f0_0;
struct s_140005030_32;
struct s_141f128f0_407;

void sub_143d337c0(uint64_t a1);
void sub_143d33900(struct s_143d34470_0 *a1);
void sub_143d33910(struct s_143d33920_0 *a1);
void sub_143d33920(struct s_143d33920_0 *a1);
int8_t sub_143d339f0(struct s_143d339f0_0 *a1, uint16_t a2);
int32_t sub_143d33a70(void *a1);
void sub_143d33d00(struct s_143d33d00_0 *a1, struct s_143d33d00_1 *a2);
void sub_143d34090(struct s_143d34090_0 *a1, int32_t a2);
void sub_143d341f0(struct s_143d341f0_0 *a1);
void sub_143d34340(struct s_143d34340_0 *a1);
void sub_143d34470(struct s_143d34470_0 *a1);

#ifdef __cplusplus
}
#endif
