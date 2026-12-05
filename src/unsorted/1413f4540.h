#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f4540_32 s_140003340_34
#define s_1413f4540_34 s_140006c10_32
#define s_1413f4960_32 s_140003730_35
#define s_1413f4a10_32 s_14004cb50_0
#define s_1413f4a10_33 s_1400856c0_33
#define s_1413f4ac0_32 s_14004cb50_0
#define s_1413f4b40_32 s_140384c90_32

struct s_1413f4540_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[68];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[148];
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[24];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[8];
            uint64_t f0x114_64;
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[36];
            uint64_t f0x144_64;
            uint8_t _pad_0x14c[28];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint64_t f0x170_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4540_1) == 376, "");
struct s_1413f4540_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4540_33) == 80, "");
struct s_1413f4540_35 {
    uint8_t _pad_0x0[12688];
    uint64_t f0x3190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4540_35) == 12696, "");
#define s_1413f49b0_0 class_146393b60

struct class_146395130;
struct class_146397350;
struct s_1413f4540_1;
#define s_1413f49b0_0 class_146393b60
struct class_146393b60;

extern const uint8_t g_146397350[];

int32_t sub_1413f4960(void *a1);
int32_t sub_1413f49b0(struct s_1413f49b0_0 *a1);
int8_t sub_1413f4a10(uint32_t a1);
int8_t sub_1413f4ab0(uint32_t a1);
void *sub_1413f4ac0(struct class_146395130 *a1, uint32_t a2);
uint64_t sub_1413f4b40(void *a1);

#ifdef __cplusplus
}
#endif
