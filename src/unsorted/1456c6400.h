#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c6400_32 s_1400016d0_33
#define s_1456c6580_32 s_1400016d0_33
#define s_1456c6400_36 s_1400b3550_32
#define s_1456c6580_0 s_1456c6400_1
#define s_1456c6400_34 s_1400b2b10_35
#define s_1456c6580_1 s_1456c6400_35
#define s_1456c6400_40 s_140bc37f0_33
#define s_1456c6580_33 s_140051d40_34
#define s_1456c6580_34 s_140031a00_38
#define s_1456c6680_32 s_14047ecf0_33

struct s_1456c6400_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[50];
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c6400_1) == 115, "");
struct s_1456c6400_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c6400_33) == 4256, "");
struct s_1456c6400_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[4];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[22];
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[59];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c6400_35) == 217, "");
struct s_1456c6400_37 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c6400_37) == 4304, "");
struct s_1456c6400_38 {
    uint8_t _pad_0x0[5360];
    uint32_t f0x14f0_32;
    uint8_t _pad_0x14f4[76];
    uint8_t f0x1540_8;
    uint8_t _pad_0x1541[93];
    uint8_t f0x159e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c6400_38) == 5535, "");
struct s_1456c6400_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c6400_39) == 24, "");

struct class_14649e400;
struct s_1456c6400_1;
struct s_1456c6400_1;
struct s_1456c6400_35;

int32_t sub_1456c6580(struct s_1456c6580_0 *a1, struct s_1456c6580_1 *a2);
int8_t sub_1456c6680(uint32_t a1);

#ifdef __cplusplus
}
#endif
