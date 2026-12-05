#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145240170_3 s_1403c99a0_0
#define s_145242020_2 s_1403c99a0_0
#define s_1452421f0_1 s_1403c99a0_0
#define s_1452422a0_2 s_1403c99a0_0
#define s_145240170_33 s_1403c99a0_1
#define s_145240170_36 s_1403c99a0_1
#define s_145240170_39 s_1403c99a0_1
#define s_145240170_42 s_1403c99a0_1
#define s_145242020_1 s_1403c99a0_1
#define s_145242020_32 s_1403c99a0_1
#define s_1452421f0_2 s_1403c99a0_1
#define s_1452421f0_32 s_1403c99a0_1
#define s_1452422a0_1 s_1403c99a0_1
#define s_1452422a0_32 s_1403c99a0_1
#define s_145242710_2 s_1403c99a0_1
#define s_145242710_32 s_1403c99a0_1
#define s_145242710_35 s_1403c99a0_1
#define s_145240170_0 s_145203d50_0
#define s_1452422a0_0 s_145203d50_0
#define s_145240170_38 s_145203d50_34
#define s_1452422a0_34 s_145203d50_34
#define s_145240170_35 s_14003d350_38
#define s_145240170_37 s_14003d350_38
#define s_145240170_40 s_14003d350_38
#define s_145240170_41 s_14003d350_38
#define s_145240170_43 s_14003d350_38
#define s_1452421f0_0 s_140f9a040_0
#define s_1452422a0_33 s_14021f2c0_36
#define s_145242710_36 s_142760990_49

struct s_145240170_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[12];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[43];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[18];
            uint16_t f0x7a_16;
            uint8_t f0x7c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145240170_32) == 125, "");
struct s_145240170_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145240170_34) == 49, "");
struct s_145242020_0 {
    uint8_t _pad_0x0[111024];
    uint8_t f0x1b1b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145242020_0) == 111025, "");
struct s_1452421f0_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452421f0_33) == 125, "");
struct s_145242710_3 {
    uint8_t _pad_0x0[1800];
    uint8_t f0x708_8;
    uint8_t _pad_0x709[1];
    uint32_t f0x70a_32;
    uint8_t _pad_0x70e[10];
    uint32_t f0x718_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145242710_3) == 1820, "");
struct s_145242710_33 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[43];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145242710_33) == 125, "");
struct s_145242710_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145242710_34) == 80, "");

struct s_145203d50_0;
struct s_1403c99a0_0;
struct s_145242020_0;
struct s_1403c99a0_1;
struct s_1403c99a0_0;
struct s_140f9a040_0;
struct s_1403c99a0_0;
struct s_1403c99a0_1;
struct s_145203d50_0;
struct s_1403c99a0_1;
struct s_1403c99a0_0;
struct s_1403c99a0_1;
struct s_145242710_3;

extern uint64_t g_147528e70;
extern uint32_t g_147528e78;
extern uint8_t g_147531d2c[];
extern uint8_t g_1475328bc[];
extern uint8_t g_147532c7c[];

void sub_145240170(struct s_145240170_0 *a1, int32_t a2, uint64_t a3, struct s_145240170_3 *a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10);
int8_t sub_145241cc0(void *a1, void *a2);
uint128_t sub_145241d20(void *a1, void *a2);
int8_t sub_145241d60(void *a1, void *a2, void *a3);
void sub_145242020(struct s_145242020_0 *a1, struct s_145242020_1 *a2, struct s_145242020_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9);
void sub_1452421c0(uint32_t a1, uint32_t a2, uint8_t a3);
int32_t sub_1452421f0(struct s_1452421f0_0 *a1, struct s_1452421f0_1 *a2, struct s_1452421f0_2 *a3);
void sub_1452422a0(struct s_1452422a0_0 *a1, struct s_1452422a0_1 *a2, struct s_1452422a0_2 *a3, void *a4, uint64_t a5);
void sub_145242710(struct s_1452422a0_0 *a1, void *a2, struct s_145242710_2 *a3, struct s_145242710_3 *a4);
void *sub_145242920(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
