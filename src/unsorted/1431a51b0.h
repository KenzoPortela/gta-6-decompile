#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431a6070_32 s_1400525e0_35
#define s_1431a5380_1 s_1403d3c60_32
#define s_1431a5920_32 s_1403d3c60_32
#define s_1431a6070_2 s_140434cb0_32
#define s_1431a5200_0 s_1400fb5b0_0
#define s_1431a54c0_0 s_1431a5200_0
#define s_1431a5380_32 s_140014650_34
#define s_1431a5380_33 s_1400df830_33
#define s_1431a54c0_16 s_1400f25f0_32
#define s_1431a54c0_33 s_1400f25f0_32
#define s_1431a5920_34 s_1400189b0_35
#define s_1431a5920_35 s_140003340_34
#define s_1431a6150_0 s_1431a5fd0_0
#define s_1431a6200_0 s_1431a5fd0_0
#define s_1431a6070_1 s_140005030_32
#define s_1431a6150_32 s_140150f90_33
#define s_140434cb0_32 s_140014650_34

struct s_1431a5200_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a5200_32) == 24, "");
struct s_1431a54c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a54c0_32) == 24, "");
struct s_1431a5650_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a5650_0) == 52, "");
struct s_1431a5920_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a5920_33) == 24, "");
struct s_1431a5920_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a5920_36) == 24, "");
struct s_1431a5df0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a5df0_32) == 24, "");
struct s_1431a5df0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a5df0_33) == 24, "");
struct s_1431a5df0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a5df0_34) == 24, "");
struct s_1431a5fd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a5fd0_0) == 36, "");
#define s_1431a5920_0 class_1463cf6f0
#define s_1431a52f0_32 class_146628a10
#define s_1431a57d0_32 class_146628a10

struct class_1463cf6a0;
struct class_1463cf6f0;
struct s_1400fb5b0_0;
struct s_1403d3c60_32;
struct s_1400fb5b0_0;
struct s_1400f25f0_32;
struct s_1431a5650_0;
#define s_1431a5920_0 class_1463cf6f0
struct class_1463cf6f0;
struct s_1431a5fd0_0;
struct s_140005030_32;
struct s_140014650_34;
struct s_1431a5fd0_0;
struct s_1431a5fd0_0;

extern const uint8_t g_1463cf6a0[];
extern const uint8_t g_1463cf6f0[];
extern uint64_t g_148004848;
extern uint32_t g_148004854;
extern uint64_t g_148004870;
extern uint64_t g_148004890;
extern uint64_t g_1480048a0;
extern uint32_t g_1480048a8;
extern uint64_t g_148007f70;

void class_1463cf6a0__vf5(uint64_t a1, uint32_t a2);
void class_1463cf6a0__vf6(uint64_t a1, uint32_t a2);
void sub_1431a5200(struct s_1431a5200_0 *a1, uint32_t a2);
void *sub_1431a52f0(void);
struct s_1431a54c0_16 *sub_1431a54c0(struct s_1431a54c0_0 *a1, void *a2, void *a3);
struct s_1431a5650_0 *sub_1431a5650(struct s_1431a5650_0 *a1);
int8_t sub_1431a5690(void *a1, uint32_t a2);
int8_t sub_1431a56a0(uint64_t a1, void *a2);
uint64_t sub_1431a5920(struct s_1431a5920_0 *a1, uint8_t a2);
void sub_1431a5d00(void *a1, uint32_t a2, uint8_t a3);
int32_t sub_1431a5d90(void *a1, uint32_t a2);
int32_t sub_1431a5da0(uint32_t a1);
uint64_t sub_1431a5de0(void *a1, uint32_t a2);
void sub_1431a5f40(void);
int8_t sub_1431a5fc0(void);
void sub_1431a5fd0(struct s_1431a5fd0_0 *a1, struct s_1431a6070_2 *a2, float a3, float a4, uint8_t a5);
int32_t sub_1431a6070(uint64_t a1, struct s_1431a6070_1 *a2, struct s_1431a6070_2 *a3);
void sub_1431a6150(struct s_1431a6150_0 *a1, uint32_t a2, uint8_t a3);
void sub_1431a6200(struct s_1431a6200_0 *a1, struct s_1431a6070_2 *a2, float a3, float a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
