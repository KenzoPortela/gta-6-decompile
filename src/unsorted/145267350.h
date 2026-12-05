#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145267720_0 s_140004b40_0
#define s_145267620_0 s_14016be00_32
#define s_145267460_0 s_140b16eb0_0
#define s_145267460_1 s_1452673c0_33
#define s_145267430_32 s_14003eee0_32
#define s_145267460_32 s_140014c20_0
#define s_145267460_33 s_140014c20_0
#define s_145267620_32 s_140307320_34
#define s_145267720_32 s_140164f10_32
#define s_145267720_33 s_14002eb40_36
#define s_145267720_34 s_140c40b50_0
#define s_145267720_35 s_14002eb40_36
#define s_145267720_36 s_1407c7f20_40
#define s_145267720_37 s_1407c7f20_40
#define s_145267720_38 s_1400df830_33
#define s_145267e20_32 s_1400c3f10_0
#define s_145267e20_33 s_140014c20_0

struct s_1452673c0_32 {
    uint8_t _pad_0x0[19524];
    uint16_t f0x4c44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452673c0_32) == 19526, "");
struct s_1452673c0_33 {
    uint8_t _pad_0x0[1648];
    uint64_t f0x670_64;
    uint64_t f0x678_64;
    uint8_t _pad_0x680[336];
    uint32_t f0x7d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452673c0_33) == 2004, "");
struct s_145267e60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[249320];
    uint8_t f0x3cdf8_8;
    uint8_t _pad_0x3cdf9[23];
    uint8_t f0x3ce10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145267e60_0) == 249361, "");

struct class_1465f48b0;
struct s_140b16eb0_0;
struct s_1452673c0_33;
struct s_14016be00_32;
struct s_140004b40_0;

extern const uint8_t g_1465f4510[];
extern uint8_t g_149aea540[];

uint64_t sub_1452673c0(struct class_1465f48b0 *a1);
void *sub_145267430(int16_t a1);
uint64_t sub_145267460(struct s_145267460_0 *a1, struct s_145267460_1 *a2);
void sub_145267620(struct s_145267620_0 *a1, void *a2, uint32_t a3, uint32_t a4);
uint64_t sub_145267720(struct s_145267720_0 *a1, uint64_t a2);
int32_t sub_145267e20(void);
int8_t sub_145267e60(struct class_1465f48b0 *a1);

#ifdef __cplusplus
}
#endif
