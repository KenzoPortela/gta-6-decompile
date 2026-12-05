#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9b220_32 s_14043b010_1
#define s_143e9b220_33 s_1400682f0_33
#define s_143e9b220_34 s_140f94dd0_1
#define s_143e9b470_32 s_140007340_32
#define s_143e9b4c0_32 s_140001550_33
#define s_143e9b500_1 s_14020a340_34
#define s_143e9b730_1 s_143e9b500_1
#define s_143e9b500_32 s_140073030_34
#define s_143e9b500_33 s_140040120_33
#define s_143e9b500_34 s_140c272f0_34
#define s_143e9b500_36 s_140d6b210_32
#define s_143e9b730_0 s_140040120_33
#define s_143e9b7a0_0 s_1400f8e20_33
#define s_143e9b7a0_2 s_14020a340_34
#define s_143e9b820_2 s_143e9b7a0_2
#define s_143e9b7a0_32 s_140073030_34
#define s_143e9b7a0_33 s_1400682f0_33
#define s_143e9b7a0_34 s_140038110_0
#define s_143e9b820_32 s_140113f50_32
#define s_143e9b890_32 s_1400b7600_35
#define s_143e9b900_1 s_141b4b8a0_0
#define s_143e9b900_32 s_140080e00_33
#define s_143e9b900_33 s_141d269b0_37
#define s_143e9b950_33 s_140a189b0_0
#define s_143e9b9e0_33 s_140113f50_32
#define s_143e9b9e0_34 s_140c272f0_34
#define s_143e9b9e0_35 s_140003340_34
#define s_143e9bc80_33 s_140003340_34
#define s_143e9bc80_34 s_140c272f0_34
#define s_143e9bc80_35 s_140003340_34
#define s_143e9bf10_0 s_1400f8e20_33
#define s_143e9bf10_32 s_140073030_34
#define s_143e9bf10_33 s_1400682f0_33

struct s_143e9b500_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b500_35) == 25, "");
struct s_143e9b890_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b890_1) == 40, "");
struct s_143e9b890_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b890_33) == 34, "");
struct s_143e9b950_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b950_32) == 106, "");
struct s_143e9b9e0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b9e0_2) == 24, "");
struct s_143e9b9e0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b9e0_32) == 106, "");
struct s_143e9bc80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9bc80_1) == 24, "");
struct s_143e9bc80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9bc80_32) == 50, "");

struct s_14020a340_34;
struct s_140040120_33;
struct s_14020a340_34;
struct s_1400f8e20_33;
struct s_14020a340_34;
struct s_14020a340_34;
struct s_143e9b890_1;
struct s_141b4b8a0_0;
struct s_143e9b9e0_2;
struct s_143e9bc80_1;
struct s_1400f8e20_33;

extern uint64_t g_14abb8e50;

int32_t sub_143e9b220(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void *sub_143e9b3a0(void *a1, uint16_t a2, uint32_t a3);
void *sub_143e9b3f0(void *a1, uint16_t a2, uint32_t a3);
int32_t sub_143e9b440(uint32_t a1);
int8_t sub_143e9b470(uint32_t a1);
int8_t sub_143e9b4a0(uint32_t a1);
int32_t sub_143e9b4c0(uint32_t a1);
uint64_t sub_143e9b500(uint32_t a1, struct s_143e9b500_1 *a2);
void *sub_143e9b730(struct s_143e9b730_0 *a1, struct s_143e9b730_1 *a2);
void sub_143e9b7a0(struct s_143e9b7a0_0 *a1, uint32_t a2, struct s_143e9b7a0_2 *a3);
void *sub_143e9b820(void *a1, uint16_t a2, struct s_143e9b820_2 *a3);
int8_t sub_143e9b890(uint32_t a1, struct s_143e9b890_1 *a2);
int8_t sub_143e9b900(uint32_t a1, struct s_143e9b900_1 *a2);
int32_t sub_143e9b950(uint32_t a1);
int8_t sub_143e9b9e0(uint32_t a1, int32_t a2, struct s_143e9b9e0_2 *a3);
int8_t sub_143e9bc80(uint32_t a1, struct s_143e9bc80_1 *a2);
void sub_143e9bf10(struct s_143e9bf10_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
