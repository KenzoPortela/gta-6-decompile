#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd49d0_34 s_143af45e0_50
#define s_144fd49d0_37 s_143af45e0_50
#define s_144fd4750_33 s_14069c560_0
#define s_144fd4840_32 s_140001440_34
#define s_144fd49d0_36 s_140096f50_131
#define s_144fd49d0_39 s_140096f50_131
#define s_144fd4dc0_2 s_1400044d0_32
#define s_144fd4dc0_33 s_140073f60_0
#define s_14411d840_1 s_140014c20_0

struct s_144fd48d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd48d0_32) == 48, "");
struct s_144fd49d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[2183];
            uint64_t f0x898_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd49d0_32) == 2208, "");
struct s_144fd49d0_35 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd49d0_35) == 432, "");
struct s_144fd49d0_38 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd49d0_38) == 432, "");
#define s_144fd49d0_0 class_1462e6510
#define s_144fd49d0_33 class_1462e6510
#define s_144fd4dc0_0 class_1462e6510
#define s_144fd4750_0 class_1462f7170
#define s_144fd4dc0_32 class_1463e5de0
#define s_144fd4750_32 class_14646f650

struct class_1462f7170;
struct s_140014c20_0;
#define s_144fd4750_0 class_1462f7170
struct class_1462f7170;
#define s_144fd49d0_0 class_1462e6510
struct class_1462e6510;
#define s_144fd4dc0_0 class_1462e6510
struct class_1462e6510;
struct s_1400044d0_32;

void sub_144fd4750(struct s_144fd4750_0 *a1);
void *sub_144fd4840(uint16_t a1);
uint128_t sub_144fd4870(void *a1, void *a2, void *a3, void *a4);
void *sub_144fd48a0(uint64_t a1, uint8_t a2, struct s_14411d840_1 *a3, struct s_144fd4dc0_2 *a4);
int8_t sub_144fd4910(uint64_t a1, uint32_t a2);
uint128_t sub_144fd4940(void *a1, void *a2, void *a3, void *a4);
void *sub_144fd49d0(struct s_144fd49d0_0 *a1, struct s_14411d840_1 *a2, struct s_144fd4dc0_2 *a3, uint8_t a4, uint8_t a5);
void sub_144fd4dc0(struct s_144fd4dc0_0 *a1, void *a2, struct s_144fd4dc0_2 *a3);

#ifdef __cplusplus
}
#endif
