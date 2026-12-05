#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145326dd0_33 s_14004c170_3
#define s_145326dd0_34 s_14004c170_3
#define s_145327410_0 s_14004c170_3
#define s_145327730_0 s_14004c170_3
#define s_145326dd0_32 s_14004c170_33
#define s_145327290_32 s_14003aff0_32

struct s_145326dd0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
            uint8_t f0x9e_8;
            uint8_t f0x9f_8;
            uint8_t f0xa0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[7];
            uint16_t f0x9f_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145326dd0_3) == 161, "");
#define s_145326dd0_2 class_1466d0d20
#define s_145326dd0_0 class_1466d1c00
#define s_145327290_0 class_1466d1c00

struct class_1466d1c00;
#define s_144e36710_0 class_1466d0d20
struct class_1466d0d20;
#define s_145326dd0_2 class_1466d0d20
struct class_1466d0d20;
struct s_145326dd0_3;
struct s_14004c170_3;
struct s_14004c170_3;

extern const uint8_t g_146770e58[];

void sub_145326dd0(struct class_1466d1c00 *a1, void *a2, struct s_145326dd0_2 *a3, struct s_145326dd0_3 *a4);
uint128_t sub_145327290(struct class_1466d1c00 *a1, void *a2, void *a3, uint32_t a4);
uint128_t sub_1453273d0(void *a1, uint32_t a2);
uint64_t sub_145327410(struct s_145327410_0 *a1, void *a2, void *a3, struct s_144e36710_0 *a4, uint8_t a5);
void sub_145327730(struct s_145327730_0 *a1, void *a2, void *a3, struct s_144e36710_0 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
