#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441d4bb0_34 s_140001830_35
#define s_1441d4bb0_35 s_140150ab0_32
#define s_1441d4bb0_36 s_140150ab0_32
#define s_1441d4bb0_37 s_140014c60_34
#define s_1441d4e40_33 s_140001830_35
#define s_1441d4e40_35 s_140001830_35
#define s_1441d4e40_36 s_140001830_35
#define s_1441d4e40_37 s_140014c60_34
#define s_1441d4e40_38 s_140014c60_34
#define s_1441d4e40_40 s_140001830_35
#define s_1441d4e40_41 s_140014c60_34
#define s_1441d4e40_42 s_140014c60_34
#define s_1441d4e40_43 s_140001830_35
#define s_1441d4e40_44 s_140014c60_34

struct s_1441d4bb0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[40];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[3];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[6];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[7];
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint16_t f0xc0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4bb0_0) == 248, "");
struct s_1441d4bb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4bb0_32) == 32, "");
struct s_1441d4bb0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4bb0_33) == 41, "");
struct s_1441d4bb0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4bb0_38) == 24, "");
struct s_1441d4e40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4e40_0) == 40, "");
struct s_1441d4e40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4e40_32) == 41, "");
struct s_1441d4e40_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4e40_34) == 41, "");
struct s_1441d4e40_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4e40_39) == 24, "");

struct s_1441d4bb0_0;
struct s_1441d4e40_0;

extern uint64_t g_149a62118;
extern uint64_t g_149a62128;
extern uint64_t g_149a62138;
extern uint64_t g_149a62148;

void sub_1441d4bb0(struct s_1441d4bb0_0 *a1);
void sub_1441d4e40(struct s_1441d4e40_0 *a1);

#ifdef __cplusplus
}
#endif
