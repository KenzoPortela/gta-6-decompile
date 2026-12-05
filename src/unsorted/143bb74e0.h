#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb7a20_0 s_1409fccc0_0
#define s_143bb7850_0 s_1409fcfc0_0
#define s_143bb7a20_2 s_1409fd280_32
#define s_143bb7530_32 s_140150ab0_32
#define s_143bb7530_33 s_140150ab0_32
#define s_143bb7530_34 s_140014c60_34
#define s_143bb78f0_0 s_140005030_32
#define s_143bb78f0_1 s_14011cb40_33
#define s_1409fd280_32 s_140701fb0_32

struct s_143bb74e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb74e0_0) == 32, "");
struct s_143bb7500_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb7500_0) == 24, "");
struct s_143bb7500_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb7500_1) == 32, "");
struct s_143bb7530_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb7530_0) == 24, "");
struct s_143bb7530_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb7530_1) == 32, "");
struct s_143bb7530_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb7530_35) == 24, "");
struct s_143bb75d0_0 {
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
    uint32_t f0x6c8_32;
    uint8_t _pad_0x6cc[12];
    uint32_t f0x6d8_32;
    uint8_t _pad_0x6dc[6];
    uint16_t f0x6e2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb75d0_0) == 1764, "");
struct s_143bb7620_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1736];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[4];
    uint32_t f0x6dc_32;
    uint8_t _pad_0x6e0[8];
    uint32_t f0x6e8_32;
    uint8_t _pad_0x6ec[4];
    uint64_t f0x6f0_64;
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb7620_0) == 1792, "");
#define s_143bb7850_2 class_14650f7a0

struct s_1413d3700_0;
struct s_143bb74e0_0;
struct s_143bb7500_0;
struct s_143bb7500_1;
struct s_143bb7530_0;
struct s_143bb7530_1;
struct s_143bb75d0_0;
struct s_143bb7620_0;
struct s_1409fcfc0_0;
#define s_143bb7850_2 class_14650f7a0
struct class_14650f7a0;
struct s_140005030_32;
struct s_14011cb40_33;
struct s_1409fccc0_0;
struct s_140701fb0_32;

void sub_143bb74e0(struct s_143bb74e0_0 *a1);
void sub_143bb7500(struct s_143bb7500_0 *a1, struct s_143bb7500_1 *a2);
void sub_143bb7530(struct s_143bb7530_0 *a1, struct s_143bb7530_1 *a2);
void sub_143bb75c0(struct s_1413d3700_0 *a1);
void sub_143bb75d0(struct s_143bb75d0_0 *a1, uint32_t a2);
int32_t sub_143bb7620(struct s_143bb7620_0 *a1);
void sub_143bb7850(struct s_143bb7850_0 *a1, uint32_t a2, struct s_143bb7850_2 *a3);
uint128_t sub_143bb78e0(void *a1);
void sub_143bb78f0(struct s_143bb78f0_0 *a1, struct s_143bb78f0_1 *a2);
void sub_143bb7a20(struct s_143bb7a20_0 *a1, uint16_t a2, struct s_143bb7a20_2 *a3);

#ifdef __cplusplus
}
#endif
