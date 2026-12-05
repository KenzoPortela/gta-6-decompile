#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d99ff0_32 s_1401154a0_33
#define s_143d99550_0 s_1408a0000_0
#define s_143d99590_0 s_1408a0000_0
#define s_143d99aa0_2 s_14006be10_32
#define s_143d99be0_32 s_14020ed90_0
#define s_143d99ff0_33 s_140003c80_32
#define s_143d99ff0_34 s_140003c80_32

struct s_143d99aa0_0 {
    uint8_t _pad_0x0[3392];
    uint64_t f0xd40_64;
    uint64_t f0xd48_64;
    uint64_t f0xd50_64;
    uint8_t _pad_0xd58[74];
    uint8_t f0xda2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d99aa0_0) == 3491, "");
struct s_143d99b30_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t _pad_0x64[3];
    uint8_t f0x67_8;
    uint8_t _pad_0x68[3386];
    uint8_t f0xda2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d99b30_0) == 3491, "");
struct s_143d99b70_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[3340];
    uint64_t f0xd60_64;
    uint8_t _pad_0xd68[4];
    uint32_t f0xd6c_32;
    uint8_t _pad_0xd70[48];
    uint16_t f0xda0_16;
    uint8_t _pad_0xda2[2];
    uint32_t f0xda4_32;
    uint8_t f0xda8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d99b70_0) == 3497, "");
#define s_143d99be0_0 class_146546e30
#define s_143d99d40_0 class_146546e30
#define s_143d99ec0_0 class_146546e30
#define s_143d99f40_0 class_146546e30
#define s_143d99ff0_0 class_146546e30

struct class_146546e30;
struct s_1408a0000_0;
struct s_1408a0000_0;
struct s_143d99aa0_0;
struct s_14006be10_32;
struct s_143d99b30_0;
struct s_143d99b70_0;
#define s_143d99be0_0 class_146546e30
struct class_146546e30;
#define s_143d99d40_0 class_146546e30
struct class_146546e30;
#define s_143d99ec0_0 class_146546e30
struct class_146546e30;
#define s_143d99f40_0 class_146546e30
struct class_146546e30;

extern const uint8_t g_1467781d7[];

void sub_143d99550(struct s_143d99550_0 *a1);
void sub_143d99590(struct s_143d99590_0 *a1, void *a2, uint32_t a3);
void sub_143d997e0(void *a1, void *a2, void *a3, void *a4);
void sub_143d99990(void *a1, void *a2, void *a3, void *a4);
void sub_143d99aa0(struct s_143d99aa0_0 *a1, void *a2, struct s_143d99aa0_2 *a3, uint8_t a4);
void sub_143d99b30(struct s_143d99b30_0 *a1);
void sub_143d99b70(struct s_143d99b70_0 *a1);
int32_t sub_143d99be0(struct s_143d99be0_0 *a1);
void sub_143d99d40(struct s_143d99d40_0 *a1);
int32_t sub_143d99ec0(struct s_143d99ec0_0 *a1, void *a2, uint32_t a3, void *a4);
void sub_143d99f40(struct s_143d99f40_0 *a1, uint8_t a2, uint32_t a3);
void sub_143d99ff0(struct class_146546e30 *a1, void *a2);

#ifdef __cplusplus
}
#endif
