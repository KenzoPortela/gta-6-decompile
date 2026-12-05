#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452967d0_33 s_1400016d0_33
#define s_1452967d0_50 s_140003c80_0
#define s_1452967d0_51 s_140003c80_0
#define s_1452967d0_0 s_140030170_0
#define s_1452967d0_36 s_140050480_34
#define s_1452967d0_34 s_14026bba0_0
#define s_1452967d0_42 s_14026bba0_0
#define s_1452975d0_32 s_14026bba0_0
#define s_145297640_2 s_14026bba0_0
#define s_1452976c0_1 s_14026bba0_0
#define s_1452976c0_32 s_1404294a0_32
#define s_1452967d0_1 s_14046ad20_1
#define s_1452976c0_0 s_140f1db00_0
#define s_1452967d0_32 s_140001550_32
#define s_1452967d0_35 s_140003a10_33
#define s_1452967d0_37 s_140006000_32
#define s_1452967d0_38 s_1404246d0_32
#define s_1452967d0_43 s_140194570_32
#define s_1452967d0_44 s_1400668b0_32
#define s_1452967d0_45 s_140052c00_37
#define s_1452967d0_46 s_1452967d0_41
#define s_1452967d0_47 s_140127870_32
#define s_1452967d0_48 s_140194570_32
#define s_1452967d0_49 s_140003a10_33
#define s_1452967d0_52 s_14006bd80_33
#define s_1452967d0_53 s_14006bd80_33
#define s_1452967d0_55 s_140003a10_33
#define s_1452967d0_56 s_140052c00_37
#define s_1452967d0_58 s_140001440_32
#define s_1452975d0_33 s_14010a760_32
#define s_145297640_32 s_1400682f0_32
#define s_1452976c0_33 s_140014c20_0
#define s_1452976c0_34 s_140014c20_0
#define s_144f872a0_0 s_140030170_0

struct s_1452967d0_39 {
    uint8_t _pad_0x0[17420];
    uint8_t f0x440c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452967d0_39) == 17421, "");
struct s_1452967d0_40 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[392];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452967d0_40) == 464, "");
struct s_1452967d0_41 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452967d0_41) == 360, "");
struct s_1452967d0_54 {
    uint8_t _pad_0x0[12272];
    uint32_t f0x2ff0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452967d0_54) == 12276, "");
struct s_1452967d0_57 {
    uint8_t _pad_0x0[16716];
    uint32_t f0x414c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452967d0_57) == 16720, "");
struct s_1452975d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452975d0_0) == 41, "");

struct s_140030170_0;
struct s_140030170_0;
struct s_14046ad20_1;
struct s_1452975d0_0;
struct s_14026bba0_0;
struct s_140f1db00_0;
struct s_14026bba0_0;

extern const uint8_t g_14675681c[];

void sub_1452967d0(struct s_1452967d0_0 *a1, struct s_1452967d0_1 *a2, uint8_t a3);
int8_t sub_1452975b0(uint32_t a1, uint32_t a2);
int32_t sub_1452975c0(struct s_144f872a0_0 *a1, uint32_t a2);
int8_t sub_1452975d0(struct s_1452975d0_0 *a1);
void *sub_145297640(void *a1, uint32_t a2, struct s_145297640_2 *a3, void *a4);
int32_t sub_1452976c0(struct s_1452976c0_0 *a1, struct s_1452976c0_1 *a2, void *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
