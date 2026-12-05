#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14480db70_1 s_140003ab0_36
#define s_14480db70_2 s_140003ab0_36
#define s_14480dda0_32 s_14480db70_32
#define s_14480e470_33 s_14480db70_32
#define s_14480dda0_1 s_140007210_32
#define s_14480dda0_2 s_140007210_32
#define s_14480e470_32 s_140123730_33
#define s_14480e5e0_0 s_140038110_0
#define s_14480e850_1 s_140003ab0_36
#define s_14480e850_2 s_140003ab0_36
#define s_14480e8c0_1 s_140003ab0_36
#define s_14480e8c0_2 s_140003ab0_36
#define s_14480e8c0_3 s_14480dda0_3

struct s_14480db70_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14480db70_32) == 28, "");
struct s_14480dda0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14480dda0_3) == 16, "");
#define s_14480ec80_1 class_14667f0c0
#define s_14480e470_1 class_14667f140

struct class_14667f040;
struct class_14667f0c0;
struct class_14667f140;
struct s_140003ab0_36;
struct s_140003ab0_36;
struct s_140007210_32;
struct s_140007210_32;
struct s_14480dda0_3;
struct s_140038110_0;
struct s_140003ab0_36;
struct s_140003ab0_36;
struct s_140003ab0_36;
struct s_140003ab0_36;
struct s_14480dda0_3;

extern const uint8_t g_14667f140[];
extern uint8_t g_149e4f6f0[];
extern uint8_t g_149e4f728[];

uint64_t class_14667f140__vf14(void);
int32_t sub_14480e5e0(struct s_14480e5e0_0 *a1);
uint128_t sub_14480e6c0(uint128_t a1, uint128_t a2, uint128_t a3, uint8_t a4);
uint64_t class_14667f0c0__vf14(void);

#ifdef __cplusplus
}
#endif
