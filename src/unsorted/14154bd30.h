#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154bd30_1 s_14002cd70_0
#define s_14154bd30_32 s_1400c87d0_33
#define s_14154bd30_35 s_140080cb0_32
#define s_14154bd30_36 s_1400f9c40_32

struct s_14154bd30_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[1327];
            uint8_t f0x56b_8;
            uint8_t _pad_0x56c[812];
            uint64_t f0x898_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bd30_34) == 2208, "");
struct s_14154c5b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c5b0_0) == 64, "");
struct s_14154c6c0_1 {
    uint8_t _pad_0x0[1356];
    uint8_t f0x54c_8;
    uint8_t _pad_0x54d[51];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c6c0_1) == 1416, "");
#define s_14154bd30_33 class_1462e6510
#define s_14154c6c0_0 class_1462e6510

struct s_14002cd70_0;
struct s_14154c5b0_0;
#define s_14154c6c0_0 class_1462e6510
struct class_1462e6510;
struct s_14154c6c0_1;

int32_t sub_14154bd30(uint64_t a1, struct s_14154bd30_1 *a2);
void sub_14154c5a0(void *a1);
void *sub_14154c5b0(struct s_14154c5b0_0 *a1, uint32_t a2);
int8_t sub_14154c6c0(struct s_14154c6c0_0 *a1, struct s_14154c6c0_1 *a2);

#ifdef __cplusplus
}
#endif
