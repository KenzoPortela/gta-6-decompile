#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143826e10_0 s_14006d010_0
#define s_143826a10_32 s_1438269a0_32
#define s_143826a80_32 s_1401850f0_32
#define s_143826ae0_32 s_1402bc5b0_0
#define s_143826c00_0 s_140007b80_0
#define s_143826c00_32 s_140001440_32
#define s_143826c00_33 s_140001440_32
#define s_143826c00_34 s_140b44540_33
#define s_143826c90_0 s_140007b80_0
#define s_143826c90_32 s_140001440_32
#define s_143826cf0_0 s_140007b80_0
#define s_143826cf0_32 s_140001440_32
#define s_143826cf0_33 s_140001440_32
#define s_143826cf0_34 s_140b44540_33
#define s_143826cf0_35 s_140672310_37
#define s_143826d90_0 s_140007b80_0
#define s_143826d90_32 s_140001440_32
#define s_143826e60_0 s_140007b80_0
#define s_143826e60_32 s_140001440_32
#define s_14006d010_0 s_140005030_32

struct s_1438269a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438269a0_0) == 20, "");
struct s_1438269a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438269a0_32) == 32, "");
struct s_143826a10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826a10_0) == 20, "");
struct s_143826a80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826a80_0) == 20, "");
struct s_143826ae0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826ae0_0) == 20, "");
struct s_143826b40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826b40_0) == 20, "");
struct s_143826b40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826b40_32) == 40, "");
struct s_143826ba0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826ba0_0) == 20, "");
struct s_143826ba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143826ba0_32) == 36, "");

struct s_1438269a0_0;
struct s_143826a10_0;
struct s_143826a80_0;
struct s_143826ae0_0;
struct s_143826b40_0;
struct s_143826ba0_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140005030_32;
struct s_140007b80_0;

uint64_t sub_1438269a0(struct s_1438269a0_0 *a1);
uint64_t sub_143826a10(struct s_143826a10_0 *a1);
uint64_t sub_143826a80(struct s_143826a80_0 *a1);
uint64_t sub_143826ae0(struct s_143826ae0_0 *a1);
uint64_t sub_143826b40(struct s_143826b40_0 *a1);
uint64_t sub_143826ba0(struct s_143826ba0_0 *a1);
void sub_143826c00(struct s_143826c00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_143826c90(struct s_143826c90_0 *a1, uint64_t a2, uint8_t a3);
void sub_143826cf0(struct s_143826cf0_0 *a1, void *a2);
int32_t sub_143826d90(struct s_143826d90_0 *a1, uint64_t a2, void *a3);
uint64_t sub_143826e10(struct s_143826e10_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_143826e60(struct s_143826e60_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
