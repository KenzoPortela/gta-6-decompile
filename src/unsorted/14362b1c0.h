#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14362b810_1 s_1400016d0_33
#define s_14362b920_34 s_1400016d0_33
#define s_14362b480_3 s_14047f840_33
#define s_14362b810_0 s_140e6f810_32
#define s_14362bb80_0 s_140e6f810_32
#define s_14362c050_0 s_140e6f810_32
#define s_14362b5e0_1 s_14346e7e0_1
#define s_14362bc90_0 s_14346fb40_32
#define s_14362bcd0_0 s_14346fb40_32
#define s_14362bd50_0 s_14346fb40_32
#define s_14362b920_33 s_1400eedf0_33
#define s_14362b920_35 s_14006a8a0_0
#define s_14362bdc0_0 s_140d79520_57
#define s_14362c050_1 s_140025f40_2
#define s_140e6f9e0_0 s_140e6f810_32
#define s_140e71af0_0 s_140e6f810_32
#define s_14267e400_0 s_1402811f0_34
#define s_14346e7e0_1 s_140b009e0_33

struct s_14362b5e0_3 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[3152];
    uint32_t f0xc80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362b5e0_3) == 3204, "");
struct s_14362b920_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362b920_32) == 5048, "");

struct s_140e6f810_32;
struct s_140e6f810_32;
struct s_1402811f0_34;
struct s_14047f840_33;
struct s_140b009e0_33;
struct s_14362b5e0_3;
struct s_140e6f810_32;
struct s_1400016d0_33;
struct s_140e6f810_32;
struct s_14346fb40_32;
struct s_14346fb40_32;
struct s_14346fb40_32;
struct s_140d79520_57;
struct s_140e6f810_32;
struct s_140025f40_2;

uint128_t sub_14362b1c0(float a1, uint128_t a2, uint128_t a3, uint128_t a4);
void sub_14362b250(void *a1, void *a2, float a3, struct s_14267e400_0 *a4);
void sub_14362b350(struct s_140e71af0_0 *a1, void *a2, void *a3, float a4, uint64_t a5);
void sub_14362b450(void *a1, void *a2, void *a3, uint128_t a4);
void sub_14362b480(void *a1, void *a2, float a3, struct s_14362b480_3 *a4);
void sub_14362b5e0(void *a1, struct s_14362b5e0_1 *a2, void *a3, struct s_14362b5e0_3 *a4, uint32_t a5, uint32_t a6);
uint64_t sub_14362b810(struct s_14362b810_0 *a1, struct s_14362b810_1 *a2, float a3, float a4);
int8_t sub_14362b920(void *a1, void *a2, uint128_t a3, uint8_t a4, uint32_t a5);
uint128_t sub_14362bb10(void *a1, uint128_t a2, int32_t a3, uint128_t a4, uint32_t a5, uint64_t a6);
void sub_14362bb80(struct s_14362bb80_0 *a1, void *a2, void *a3);
int8_t sub_14362bc90(struct s_14362bc90_0 *a1, void *a2, uint32_t a3);
int8_t sub_14362bcd0(struct s_14362bcd0_0 *a1, void *a2, uint32_t a3, int32_t a4, uint32_t a5);
void sub_14362bd50(struct s_14362bd50_0 *a1, struct s_14362b5e0_1 *a2, void *a3, uint32_t a4);
int32_t sub_14362bdc0(struct s_14362bdc0_0 *a1, void *a2, void *a3, int32_t a4);
void sub_14362bf40(struct s_140e71af0_0 *a1, void *a2, void *a3, float a4);
void sub_14362c020(struct s_140e6f9e0_0 *a1, void *a2);
uint128_t sub_14362c050(struct s_14362c050_0 *a1, struct s_14362c050_1 *a2);

#ifdef __cplusplus
}
#endif
