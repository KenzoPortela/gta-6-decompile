#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417dc4c0_0 s_1414a32c0_0
#define s_1417dc960_0 s_1414a32c0_0
#define s_1417dc4c0_1 s_1400f12f0_0
#define s_1417dc970_2 s_1417dc4c0_1
#define s_1417dcd60_2 s_1417dc4c0_1
#define s_1417dc4c0_33 s_14003afa0_32
#define s_1417dc4c0_34 s_1401a3360_32
#define s_1417dca50_0 s_1417dc970_0
#define s_1417dcae0_0 s_1400262f0_0
#define s_1417dd080_0 s_1417dcd60_0
#define s_1417dcd60_33 s_14003afa0_32
#define s_1417dd080_2 s_1417dcd60_34
#define s_1417dd230_32 s_140001550_32
#define s_1417dd230_33 s_140003a10_33
#define s_1417dd230_34 s_140003fc0_33
#define s_1417dd230_35 s_140003a10_33

struct s_1417dc4c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dc4c0_32) == 28, "");
struct s_1417dc970_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[416];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dc970_0) == 425, "");
struct s_1417dcd60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcd60_0) == 52, "");
struct s_1417dcd60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcd60_32) == 28, "");
struct s_1417dcd60_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcd60_34) == 53, "");
struct s_1417dd080_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd080_32) == 17, "");
struct s_1417dd230_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd230_0) == 52, "");

struct s_1414a32c0_0;
struct s_1400f12f0_0;
struct s_1414a32c0_0;
struct s_1417dc970_0;
struct s_1400f12f0_0;
struct s_1417dc970_0;
struct s_1400262f0_0;
struct s_1417dcd60_0;
struct s_1400f12f0_0;
struct s_1417dcd60_0;
struct s_1417dcd60_34;
struct s_1417dd230_0;

extern uint64_t g_14a9e9068;
extern uint16_t g_14a9e9070;

uint64_t sub_1417dc4c0(struct s_1417dc4c0_0 *a1, struct s_1417dc4c0_1 *a2);
void sub_1417dc960(struct s_1417dc960_0 *a1);
void *sub_1417dc970(struct s_1417dc970_0 *a1, void *a2, struct s_1417dc970_2 *a3);
uint64_t sub_1417dca40(struct s_1417dca50_0 *a1, uint32_t a2);
uint64_t sub_1417dca50(struct s_1417dca50_0 *a1, uint32_t a2, uint8_t a3);
void sub_1417dcae0(struct s_1417dcae0_0 *a1, uint32_t a2);
uint64_t sub_1417dcd60(struct s_1417dcd60_0 *a1, void *a2, struct s_1417dcd60_2 *a3);
void *sub_1417dd010(uint32_t a1);
void sub_1417dd080(struct s_1417dd080_0 *a1, uint64_t a2, struct s_1417dd080_2 *a3, uint32_t a4);
struct s_1417dd230_0 *sub_1417dd230(struct s_1417dd230_0 *a1);

#ifdef __cplusplus
}
#endif
