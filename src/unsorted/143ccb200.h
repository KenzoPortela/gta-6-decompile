#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ccb520_32 s_1400016d0_33
#define s_143ccb200_32 s_140001440_34
#define s_143ccb300_0 s_142714120_34
#define s_143ccb340_32 s_1400019e0_34
#define s_143ccb3f0_32 s_140001440_34
#define s_143ccb470_0 s_140005030_32
#define s_143ccb470_32 s_140001440_34
#define s_143ccb470_33 s_140001440_34
#define s_143ccb520_34 s_140001440_32
#define s_143ccb520_35 s_1400ff250_0
#define s_143ccb520_37 s_14003d350_38
#define s_143ccb520_40 s_140003340_34
#define s_143ccb520_42 s_14001a900_33
#define s_143ccb520_43 s_143c61d20_33

struct s_143ccb3f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccb3f0_0) == 12, "");
struct s_143ccb520_33 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[2];
    uint8_t f0x15a_8;
    uint8_t _pad_0x15b[9];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccb520_33) == 360, "");
struct s_143ccb520_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccb520_36) == 2208, "");
struct s_143ccb520_38 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccb520_38) == 116, "");
struct s_143ccb520_39 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccb520_39) == 1624, "");
struct s_143ccb520_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccb520_41) == 104, "");
#define s_143ccb340_0 class_14653f2c0
#define s_143ccb520_0 class_14653f2c0

struct class_14653f2c0;
struct s_142714120_34;
#define s_143ccb340_0 class_14653f2c0
struct class_14653f2c0;
struct s_143ccb3f0_0;
struct s_140005030_32;
#define s_143ccb520_0 class_14653f2c0
struct class_14653f2c0;

uint64_t sub_143ccb300(struct s_143ccb300_0 *a1);
void sub_143ccb340(struct s_143ccb340_0 *a1, uint32_t a2);
void sub_143ccb3f0(struct s_143ccb3f0_0 *a1);
int8_t sub_143ccb450(uint32_t a1);
void sub_143ccb460(void *a1);
void sub_143ccb470(struct s_143ccb470_0 *a1);
void sub_143ccb520(struct s_143ccb520_0 *a1, uint32_t a2);
void *sub_143ccb920(uint64_t a1);

#ifdef __cplusplus
}
#endif
