#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144940720_0 s_140a4e3c0_0
#define s_144940870_0 s_14005d3e0_42
#define s_1449408e0_0 s_141527ae0_0
#define s_144940960_0 s_1400554e0_0
#define s_144940990_0 s_140be1380_0
#define s_1449409a0_0 s_14005d3e0_43
#define s_1449409c0_0 s_140004550_1
#define s_144940a40_0 s_140004ce0_32
#define s_144940a60_0 s_140181130_2
#define s_144940a90_0 s_140007b80_0
#define s_144940ad0_0 s_1400feec0_32
#define s_144940ae0_0 s_140007b80_0
#define s_144940b30_0 s_140be1380_0

struct s_144940790_0 {
    uint8_t _pad_0x0[280];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[7];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144940790_0) == 300, "");
struct s_1449408c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[3];
            uint8_t f0x7_8;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint32_t f0x3_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449408c0_0) == 16, "");
struct s_144940970_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint32_t f0x3_32;
    uint8_t f0x7_8;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144940970_0) == 12, "");
struct s_1449409e0_0 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
    uint8_t f0x6_8;
    uint16_t f0x7_16;
    uint8_t f0x9_8;
    uint64_t f0xa_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449409e0_0) == 18, "");
struct s_144940b00_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint64_t f0x3_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144940b00_0) == 11, "");

struct class_14659e650;
struct s_140a4e3c0_0;
struct s_144940790_0;
struct s_14005d3e0_42;
struct s_1449408c0_0;
struct s_141527ae0_0;
struct s_1400554e0_0;
struct s_144940970_0;
struct s_140be1380_0;
struct s_14005d3e0_43;
struct s_140004550_1;
struct s_1449409e0_0;
struct s_140004ce0_32;
struct s_140181130_2;
struct s_140007b80_0;
struct s_1400feec0_32;
struct s_140007b80_0;
struct s_144940b00_0;
struct s_140be1380_0;

extern uint64_t g_146dbad00;

struct s_144940790_0 *sub_1449406d0(void);
void sub_144940700(uint64_t a1, struct s_144940790_0 *a2);
void sub_144940710(uint64_t a1, void *a2);
void sub_144940720(struct s_144940720_0 *a1);
struct s_144940790_0 *sub_144940790(struct s_144940790_0 *a1);
struct s_144940870_0 *sub_144940870(struct s_144940870_0 *a1);
struct s_1449408c0_0 *sub_1449408c0(struct s_1449408c0_0 *a1);
struct s_1449408e0_0 *sub_1449408e0(struct s_1449408e0_0 *a1);
void *sub_144940910(void *a1);
void *sub_144940930(void *a1);
struct s_144940960_0 *sub_144940960(struct s_144940960_0 *a1);
struct s_144940970_0 *sub_144940970(struct s_144940970_0 *a1);
struct s_144940990_0 *sub_144940990(struct s_144940990_0 *a1);
struct s_1449409a0_0 *sub_1449409a0(struct s_1449409a0_0 *a1);
struct s_1449409c0_0 *sub_1449409c0(struct s_1449409c0_0 *a1);
struct s_1449409e0_0 *sub_1449409e0(struct s_1449409e0_0 *a1);
struct s_144940a40_0 *sub_144940a40(struct s_144940a40_0 *a1);
struct s_144940a60_0 *sub_144940a60(struct s_144940a60_0 *a1);
struct s_144940a90_0 *sub_144940a90(struct s_144940a90_0 *a1);
struct s_144940ad0_0 *sub_144940ad0(struct s_144940ad0_0 *a1);
struct s_144940ae0_0 *sub_144940ae0(struct s_144940ae0_0 *a1);
struct s_144940b00_0 *sub_144940b00(struct s_144940b00_0 *a1);
struct s_144940b30_0 *sub_144940b30(struct s_144940b30_0 *a1);
struct class_14659e650 *sub_144940b40(void);
void sub_144940b50(uint64_t a1, struct s_144940720_0 *a2);

#ifdef __cplusplus
}
#endif
