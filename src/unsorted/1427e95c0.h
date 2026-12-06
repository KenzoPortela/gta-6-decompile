#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427e9910_32 s_1427e9510_32
#define s_1427e95c0_34 s_140001830_35
#define s_1427e95c0_35 s_140150ab0_32
#define s_1427e95c0_36 s_140150ab0_32
#define s_1427e95c0_37 s_140014c60_34
#define s_1427e9980_32 s_14225b870_32
#define s_1427e99e0_32 s_14018ce40_0
#define s_1427e9a30_32 s_14018ce40_0
#define s_1427e9a80_32 s_14018ce40_0
#define s_1427e9bd0_32 s_14001a900_38
#define s_1427e9bd0_33 s_140014c20_0
#define s_1427e9ca0_32 s_14001a900_38
#define s_1427e9ca0_33 s_140014c20_0
#define s_1427e9d40_32 s_140004ce0_1

struct s_1427e95c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e95c0_32) == 32, "");
struct s_1427e95c0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e95c0_33) == 41, "");
struct s_1427e95c0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e95c0_38) == 24, "");
struct s_1427e9bd0_16 {
    uint8_t _pad_0x0[39394];
    uint8_t f0x99e2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e9bd0_16) == 39395, "");
struct s_1427e9d40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e9d40_1) == 32, "");
#define s_1427e96c0_0 class_1462ece30
#define s_1427e9820_0 class_1462ece30
#define s_1427e9840_0 class_1462ece30

struct class_1462ecd20;
struct class_1462ece30;
struct class_1462f4080;
struct class_14659e650;
struct s_1427e9bd0_16;
struct s_1427e9d40_1;

extern const uint8_t g_1462ece30[];
extern uint32_t g_146917000;
extern uint64_t g_146917058;
extern uint32_t g_146917068;

int8_t class_1462ece30__vf1(uint64_t a1, void *a2);
void *class_1462ece30__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1462ece30__vf24(void);
uint64_t sub_1427e98b0(void *a1);
struct class_1462ece30 *sub_1427e98c0(struct class_1462ece30 *a1, void *a2);
void sub_1427e98d0(void *a1);
void *class_1462ecd20__vf2(uint64_t a1, void *a2);
void *sub_1427e9b70(uint64_t a1, void *a2);
uint64_t class_1462ecd20__vf25(void);
void sub_1427e9dd0(void *a1);

#ifdef __cplusplus
}
#endif
