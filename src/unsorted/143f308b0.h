#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f30b00_1 s_1400016d0_33
#define s_143f30c20_1 s_1400016d0_33
#define s_143f30d40_1 s_1400016d0_33
#define s_143f308c0_1 s_140001440_32
#define s_143f30b00_0 s_143f308c0_0
#define s_143f30c20_0 s_143f309e0_0
#define s_143f30d40_0 s_140f3dfb0_0
#define s_143f30e60_32 s_140001550_32
#define s_143f30e60_33 s_140469f80_34

struct s_143f308c0_0 {
    uint8_t _pad_0x0[13352];
    uint32_t f0x3428_32;
    uint8_t _pad_0x342c[12];
    uint64_t f0x3438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f308c0_0) == 13376, "");
struct s_143f309e0_0 {
    uint8_t _pad_0x0[13376];
    uint32_t f0x3440_32;
    uint8_t _pad_0x3444[12];
    uint64_t f0x3450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f309e0_0) == 13400, "");
struct s_143f30e60_0 {
    uint8_t _pad_0x0[14376];
    uint64_t f0x3828_64;
    uint8_t _pad_0x3830[56];
    uint64_t f0x3868_64;
    uint8_t _pad_0x3870[228];
    uint32_t f0x3954_32;
    uint8_t _pad_0x3958[76];
    uint8_t f0x39a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f30e60_0) == 14757, "");
#define s_143f309e0_1 class_1462f7170

struct class_1462f7170;
struct class_14633e180;
struct s_143f308c0_0;
struct s_143f309e0_0;
struct s_143f308c0_0;
struct s_1400016d0_33;
struct s_143f309e0_0;
struct s_1400016d0_33;
struct s_140f3dfb0_0;
struct s_1400016d0_33;
struct s_143f30e60_0;

uint64_t sub_143f308b0(void *a1, uint16_t a2);
void sub_143f308c0(struct s_143f308c0_0 *a1, struct class_14633e180 *a2);
void sub_143f309e0(struct s_143f309e0_0 *a1, struct class_1462f7170 *a2);
void sub_143f30b00(struct s_143f30b00_0 *a1, struct s_143f30b00_1 *a2);
void sub_143f30c20(struct s_143f30c20_0 *a1, struct s_143f30c20_1 *a2);
void sub_143f30d40(struct s_143f30d40_0 *a1, struct s_143f30d40_1 *a2);
int32_t sub_143f30e60(struct s_143f30e60_0 *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
