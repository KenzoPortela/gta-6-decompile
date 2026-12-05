#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141961600_0 s_1400f1680_0
#define s_141961450_2 s_14012ea30_0
#define s_1419617c0_32 s_1416bd680_32
#define s_141961820_0 s_1416bd680_32
#define s_1419612b0_0 s_140004ce0_1
#define s_141961380_0 s_140003730_35
#define s_141961380_32 s_14006e770_32
#define s_141961870_0 s_141961780_0
#define s_1419618b0_0 s_141961780_0
#define s_141961820_32 s_140001550_33
#define s_1416bd680_32 s_1414a7de0_32

struct s_1419614e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419614e0_32) == 96, "");
struct s_141961600_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[40];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961600_32) == 96, "");
struct s_141961600_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961600_33) == 96, "");
struct s_141961780_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961780_0) == 72, "");

struct class_1464728d8;
struct s_140004ce0_1;
struct s_140003730_35;
struct s_14012ea30_0;
struct s_1400f1680_0;
struct s_141961780_0;
struct s_1414a7de0_32;
struct s_141961780_0;
struct s_141961780_0;

int32_t sub_1419612b0(struct s_1419612b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
int32_t sub_141961380(struct s_141961380_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
int8_t sub_141961450(uint32_t a1, uint32_t a2, struct s_141961450_2 *a3);
int32_t sub_1419614e0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
void sub_141961600(struct s_141961600_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
void sub_141961780(struct s_141961780_0 *a1, uint32_t a2);
void sub_1419617c0(uint32_t a1, uint32_t a2);
void sub_141961820(struct s_141961820_0 *a1, uint32_t a2);
void sub_141961870(struct s_141961870_0 *a1, uint32_t a2);
void sub_1419618b0(struct s_1419618b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
