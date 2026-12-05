#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416971f0_32 s_1400016d0_33
#define s_141697420_32 s_1400016d0_33
#define s_1416976f0_34 s_1400016d0_33
#define s_1416978e0_0 s_1400016d0_33
#define s_1416979f0_32 s_1400016d0_33
#define s_1416976f0_33 s_1400b2bd0_32
#define s_1416979f0_36 s_1400b2bd0_32
#define s_1416979f0_35 s_1400b3550_1
#define s_1416976f0_32 s_1401eadd0_0
#define s_1416971f0_33 s_1401eac70_34
#define s_1416971f0_35 s_140001550_33
#define s_1416971f0_36 s_140c31bb0_33
#define s_1416973e0_32 s_1400095e0_32
#define s_141697420_33 s_140082570_33
#define s_141697420_36 s_140e5c600_42
#define s_141697890_34 s_140088aa0_34
#define s_141697890_35 s_140001550_33
#define s_1416978e0_32 s_140082570_33
#define s_1416978e0_33 s_140082c10_34
#define s_1416978e0_34 s_140080650_33
#define s_1416978e0_35 s_140001440_34
#define s_1416979f0_33 s_140003730_35
#define s_1416979f0_34 s_140001440_34
#define s_1416979f0_37 s_1400019e0_34

struct s_1416971f0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416971f0_34) == 128, "");
struct s_141697420_34 {
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697420_34) == 744, "");
struct s_141697420_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[37];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697420_35) == 46, "");
struct s_141697420_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697420_37) == 24, "");
struct s_141697420_38 {
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697420_38) == 20, "");
struct s_141697890_32 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697890_32) == 1928, "");
struct s_141697890_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697890_33) == 200, "");
struct s_1416979f0_38 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416979f0_38) == 7792, "");
struct s_1416979f0_39 {
    uint8_t _pad_0x0[29];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[14];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416979f0_39) == 48, "");
#define s_1416971c0_0 class_146344b20
#define s_1416971d0_0 class_146344b20
#define s_1416971f0_0 class_146344b20
#define s_1416973a0_0 class_146344b20
#define s_141697420_0 class_146344b20
#define s_1416976f0_0 class_146344b20
#define s_1416979f0_0 class_146344b20

struct class_146344b20;
struct s_1400016d0_33;

extern uint32_t g_147c23c74;
extern uint32_t g_147c24d44;

void sub_1416971c0(struct class_146344b20 *a1);
int8_t sub_1416971d0(struct class_146344b20 *a1);
int32_t sub_1416971f0(struct class_146344b20 *a1);
void sub_141697390(struct s_1416978e0_0 *a1);
void sub_1416973a0(struct class_146344b20 *a1, uint32_t a2);
uint64_t sub_1416973e0(uint64_t a1);
void sub_141697420(struct class_146344b20 *a1);
int32_t sub_1416976f0(struct class_146344b20 *a1);
int32_t sub_141697860(uint32_t a1);
int32_t sub_141697890(uint32_t a1);
void sub_1416978e0(struct s_1416978e0_0 *a1);
int32_t sub_1416979f0(struct class_146344b20 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
