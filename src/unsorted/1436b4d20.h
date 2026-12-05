#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436b4e30_1 s_1401af510_1
#define s_1436b5120_34 s_1408d5e80_76
#define s_1436b4e30_32 s_140001440_32
#define s_1436b4e30_33 s_140082570_33
#define s_1436b4ee0_32 s_140001440_32
#define s_1436b4ee0_33 s_140082570_33
#define s_1436b4ee0_34 s_140001440_32
#define s_1436b4ee0_35 s_140082570_33
#define s_1436b4ee0_37 s_140f00f50_32
#define s_1436b4ee0_39 s_1405185e0_33
#define s_1436b5120_33 s_140001440_32
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

struct s_1436b4d80_32 {
    uint8_t _pad_0x0[2296];
    uint32_t f0x8f8_32;
    uint32_t f0x8fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b4d80_32) == 2304, "");
struct s_1436b4e30_34 {
    uint8_t _pad_0x0[2300];
    uint32_t f0x8fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b4e30_34) == 2304, "");
struct s_1436b4ee0_36 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[1978];
    uint8_t f0x9d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b4ee0_36) == 2515, "");
struct s_1436b4ee0_38 {
    uint8_t _pad_0x0[2313];
    uint8_t f0x909_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b4ee0_38) == 2314, "");
struct s_1436b5120_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[172];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[1904];
    uint32_t f0x8f8_32;
    uint32_t f0x8fc_32;
    uint8_t _pad_0x900[96];
    uint8_t f0x960_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b5120_32) == 2401, "");
#define s_1436b4e90_32 class_1464de9c0
#define s_1436b4ee0_0 class_1464de9c0

struct class_1464aef40;
struct class_1464af460;
struct class_1464af980;
struct s_1400beae0_2;
struct s_1401af510_1;
struct s_1404e9720_34;

extern const uint8_t g_1464af460[];
extern const uint8_t g_1464af980[];
extern uint8_t g_14a4a0126;

int32_t sub_1436b4ee0(struct class_1464aef40 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
