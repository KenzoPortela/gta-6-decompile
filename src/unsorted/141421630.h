#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141421bb0_34 s_1400016d0_33
#define s_141421630_33 s_14001b020_1
#define s_141421630_34 s_140015330_32
#define s_141421920_0 s_141421840_0
#define s_141421870_0 s_14004cb50_0
#define s_1414218d0_33 s_14004cba0_33
#define s_1414218d0_34 s_14001b020_1
#define s_1414219d0_0 s_140001440_32
#define s_1414219d0_33 s_140049ac0_32
#define s_1414219d0_34 s_14004a9e0_33
#define s_1414219d0_36 s_14006ba10_33
#define s_1414219d0_37 s_14006d100_32
#define s_141421bb0_35 s_1400fad70_34
#define s_141421d20_0 s_14066e510_40

struct s_141421840_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1856];
            uint8_t f0x758_8;
            uint8_t _pad_0x759[3];
            uint32_t f0x75c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421840_0) == 1888, "");
struct s_1414218d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414218d0_0) == 16, "");
struct s_1414218d0_32 {
    uint8_t _pad_0x0[1496];
    uint64_t f0x5d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414218d0_32) == 1504, "");
struct s_1414219d0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[2012];
    uint32_t f0x994_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414219d0_32) == 2456, "");
struct s_1414219d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[26];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414219d0_35) == 48, "");
struct s_141421bb0_32 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[135];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421bb0_32) == 256, "");
struct s_141421bb0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421bb0_33) == 228, "");
struct s_141421bb0_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421bb0_36) == 16, "");
#define s_141421870_2 class_146564810
#define s_141421630_32 class_146628a10

struct class_146564810;
struct s_141421840_0;
struct s_14004cb50_0;
#define s_141421870_2 class_146564810
struct class_146564810;
struct s_1414218d0_0;
struct s_141421840_0;
struct s_140001440_32;
struct s_14066e510_40;

extern const uint8_t g_146564810[];
extern uint64_t g_1493f35c8;

uint64_t sub_141421630(void *a1, uint64_t a2, uint32_t a3, void *a4);
struct s_141421840_0 *sub_141421840(struct s_141421840_0 *a1);
void sub_141421870(struct s_141421870_0 *a1, uint64_t a2, struct s_141421870_2 *a3);
void sub_1414218d0(struct s_1414218d0_0 *a1, uint64_t a2);
void sub_141421920(struct s_141421920_0 *a1);
void sub_1414219d0(struct s_1414219d0_0 *a1);
void sub_141421bb0(uint32_t a1, void *a2, struct s_141421d20_0 *a3);

#ifdef __cplusplus
}
#endif
