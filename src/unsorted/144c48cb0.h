#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c48cd0_36 s_140049600_0
#define s_144c48cd0_34 s_14304b4f0_33
#define s_144c49020_35 s_144c48bd0_32
#define s_144c49920_33 s_144c48bd0_32
#define s_144c48e70_32 s_144c48cd0_32
#define s_144c48f80_0 s_144c48cd0_32
#define s_144c48cd0_35 s_140007de0_32
#define s_144c48e70_33 s_14003d350_40
#define s_144c48e70_34 s_140001440_32
#define s_144c48e70_35 s_141e27080_33
#define s_144c48fb0_1 s_14024b9a0_32
#define s_144c49020_32 s_14003d350_40
#define s_144c49020_33 s_140001440_32
#define s_144c49020_34 s_140aa81a0_35
#define s_144c49020_40 s_140019720_34
#define s_144c49020_41 s_14003d350_40
#define s_144c49020_44 s_142356950_34
#define s_144c49920_32 s_140001550_32
#define s_144c49920_34 s_14003d350_38
#define s_144c49920_35 s_1400019e0_34
#define s_144c49920_36 s_140003a10_33
#define s_144c49ab0_34 s_14001a900_38
#define s_144c49ab0_35 s_142598de0_35
#define s_144c49c00_0 s_141fae8a0_32
#define s_144c49c00_32 s_140001440_34
#define s_144c49d30_1 s_144c49d30_0
#define s_144c49d30_32 s_140001550_32
#define s_144c49d30_33 s_140003a10_33
#define s_144c49d30_34 s_140003fc0_33

struct s_144c48cd0_32 {
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[960];
    uint8_t f0x481_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c48cd0_32) == 1154, "");
struct s_144c49ab0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c49ab0_32) == 40, "");
struct s_144c49ab0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c49ab0_33) == 16, "");
struct s_144c49d30_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[56];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c49d30_0) == 88, "");
#define s_144c48cd0_33 class_1463bd850
#define s_144c48f80_1 class_1463bd850
#define s_144c49020_36 class_146628a10
#define s_144c49020_37 class_146628a10
#define s_144c49020_38 class_146628a10
#define s_144c49020_39 class_146628a10
#define s_144c49020_42 class_146628a10
#define s_144c49020_43 class_146628a10
#define s_144c48e70_0 class_146714230
#define s_144c48fb0_0 class_146714230
#define s_144c49020_0 class_146714230
#define s_144c49920_0 class_146714230

struct class_1463bd850;
struct class_146714230;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_1403805c0_0;
struct s_144c48cd0_32;
struct s_14024b9a0_32;
struct s_141fae8a0_32;
struct s_144c49d30_0;
struct s_144c49d30_0;

int8_t sub_144c48f80(struct s_144c48f80_0 *a1, struct class_1463bd850 *a2);
int32_t sub_144c49900(uint32_t a1);
uint128_t sub_144c49ab0(void *a1, uint64_t a2, struct s_1403805c0_0 *a3);
void sub_144c49c00(struct s_144c49c00_0 *a1);
void sub_144c49d30(struct s_144c49d30_0 *a1, struct s_144c49d30_1 *a2);
uint128_t sub_144c49de0(void *a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
