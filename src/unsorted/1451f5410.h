#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451f5450_0 s_1404610f0_1
#define s_1451f5530_0 s_1404610f0_1
#define s_1451f5590_32 s_140001550_32
#define s_1451f5590_33 s_140003a10_33
#define s_1451f5590_35 s_140003a10_33
#define s_1451f5590_36 s_140003a10_33
#define s_1451f5ac0_32 s_140001550_32
#define s_1451f5ac0_34 s_140003a10_33
#define s_1451f5ac0_35 s_140003a10_33
#define s_1451f5ac0_36 s_143dd1cd0_34

struct s_1451f54f0_0 {
    uint8_t _pad_0x0[1664];
    uint32_t f0x680_32;
    uint32_t f0x684_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f54f0_0) == 1672, "");
struct s_1451f5590_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[1304];
            uint64_t f0x530_64;
            uint16_t f0x538_16;
            uint16_t f0x53a_16;
            uint8_t _pad_0x53c[4];
            uint64_t f0x540_64;
            uint64_t f0x548_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5590_0) == 1360, "");
struct s_1451f5590_34 {
    uint8_t _pad_0x0[2620];
    uint16_t f0xa3c_16;
    uint8_t _pad_0xa3e[2402];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5590_34) == 5185, "");
struct s_1451f5ac0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1320];
    uint64_t f0x540_64;
    uint64_t f0x548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5ac0_0) == 1360, "");
struct s_1451f5ac0_33 {
    uint8_t _pad_0x0[2620];
    uint16_t f0xa3c_16;
    uint8_t _pad_0xa3e[2404];
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5ac0_33) == 5185, "");
#define s_1451f5590_1 class_1461bf888

struct class_1466227b0;
struct s_1404610f0_1;
struct s_1451f54f0_0;
struct s_1404610f0_1;
struct s_1451f5590_0;
#define s_1451f5590_1 class_1461bf888
struct class_1461bf888;
struct s_1451f5ac0_0;

void sub_1451f5410(struct s_1451f5ac0_0 *a1);
uint128_t sub_1451f5440(struct s_1451f5450_0 *a1);
uint128_t sub_1451f5450(struct s_1451f5450_0 *a1);
struct s_1451f54f0_0 *sub_1451f54f0(struct s_1451f54f0_0 *a1, struct s_1451f5590_1 *a2, uint32_t a3);
struct s_1451f5530_0 *sub_1451f5530(struct s_1451f5530_0 *a1);
struct s_1451f5590_0 *sub_1451f5590(struct s_1451f5590_0 *a1, struct s_1451f5590_1 *a2);
void sub_1451f5ac0(struct s_1451f5ac0_0 *a1);

#ifdef __cplusplus
}
#endif
