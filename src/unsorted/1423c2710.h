#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423c2b90_0 s_140bbaf00_0
#define s_1423c27c0_1 s_14232aa60_1
#define s_1423c2860_0 s_14232aa60_1
#define s_1423c2c40_1 s_14232aa60_1
#define s_1423c2770_0 s_140003fc0_36
#define s_1423c2920_0 s_140004ce0_1
#define s_1423c2b40_0 s_140001830_35
#define s_1423c2b40_32 s_14231d7e0_32
#define s_1423c2bf0_0 s_1407e8440_32
#define s_1423c2c30_0 s_140005a50_0
#define s_1423c2c40_32 s_1400682f0_33
#define s_1423c2c90_32 s_140067d10_33
#define s_1423c2cc0_32 s_140067900_33
#define s_140bbaf00_0 s_14004d3c0_1

struct s_1423c2a00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423c2a00_0) == 24, "");
struct s_1423c2b00_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423c2b00_2) == 84, "");
struct s_1423c2c40_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423c2c40_0) == 112, "");
struct s_1423c2c90_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423c2c90_0) == 112, "");
struct s_1423c2cc0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423c2cc0_0) == 112, "");

struct s_140003fc0_36;
struct s_14232aa60_1;
struct s_14232aa60_1;
struct s_140004ce0_1;
struct s_1423c2a00_0;
struct s_1423c2b00_2;
struct s_140001830_35;
struct s_14004d3c0_1;
struct s_1407e8440_32;
struct s_140005a50_0;
struct s_1423c2c40_0;
struct s_14232aa60_1;
struct s_1423c2c90_0;
struct s_1423c2cc0_0;

int32_t sub_1423c2710(void *a1, uint16_t a2, struct s_1423c27c0_1 *a3);
int8_t sub_1423c2770(struct s_1423c2770_0 *a1, struct s_1423c27c0_1 *a2);
int32_t sub_1423c27c0(uint32_t a1, struct s_1423c27c0_1 *a2);
int32_t sub_1423c2860(struct s_1423c2860_0 *a1);
void sub_1423c28d0(void *a1, uint16_t a2, void *a3);
int32_t sub_1423c2920(struct s_1423c2920_0 *a1, void *a2);
int32_t sub_1423c2960(void *a1);
void sub_1423c29b0(void *a1, uint16_t a2, void *a3);
void sub_1423c2a00(struct s_1423c2a00_0 *a1, void *a2);
void sub_1423c2b00(uint64_t a1, uint64_t a2, struct s_1423c2b00_2 *a3, uint32_t a4);
void sub_1423c2b40(struct s_1423c2b40_0 *a1);
__regs_t sub_1423c2b90(struct s_1423c2b90_0 *a1);
void sub_1423c2bf0(struct s_1423c2bf0_0 *a1);
void sub_1423c2c30(struct s_1423c2c30_0 *a1);
int32_t sub_1423c2c40(struct s_1423c2c40_0 *a1, struct s_1423c2c40_1 *a2);
int32_t sub_1423c2c90(struct s_1423c2c90_0 *a1, void *a2);
void sub_1423c2cc0(struct s_1423c2cc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
