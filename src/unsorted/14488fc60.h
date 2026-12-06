#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488ff60_34 s_140a5e540_33
#define s_14488fd90_0 s_14488fc60_0
#define s_14488fe10_0 s_14488fc60_0
#define s_14488fe60_0 s_14488fc60_0
#define s_14488fff0_0 s_14488fc60_0
#define s_14488fd90_32 s_14488fc60_16
#define s_14488fe60_33 s_14488fc60_16
#define s_14488fc60_32 s_14004d3c0_1
#define s_14488fe60_32 s_14488fe10_32
#define s_14488ff60_33 s_1400df830_33
#define s_14488ffd0_0 s_1402c8430_33
#define s_14488ffe0_0 s_14040ca90_36

struct s_14488fc60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[184];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488fc60_0) == 288, "");
struct s_14488fc60_16 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488fc60_16) == 92, "");
struct s_14488fe10_32 {
    uint8_t _pad_0x0[193];
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[6];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[44];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488fe10_32) == 264, "");
struct s_14488ff60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488ff60_0) == 16, "");
struct s_14488ff60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488ff60_32) == 288, "");

struct s_14488fc60_0;
struct s_14488fc60_0;
struct s_14488fc60_0;
struct s_14488fc60_0;
struct s_14488ff60_0;
struct s_1402c8430_33;
struct s_14040ca90_36;
struct s_14488fc60_0;

void sub_14488fc60(struct s_14488fc60_0 *a1, void *a2);
void sub_14488fd90(struct s_14488fd90_0 *a1);
void sub_14488fe10(struct s_14488fe10_0 *a1);
void sub_14488fe60(struct s_14488fe60_0 *a1);
int32_t sub_14488ff60(struct s_14488ff60_0 *a1);
void sub_14488ffd0(struct s_14488ffd0_0 *a1);
void sub_14488ffe0(struct s_14488ffe0_0 *a1);
int8_t sub_14488fff0(struct s_14488fff0_0 *a1);

#ifdef __cplusplus
}
#endif
