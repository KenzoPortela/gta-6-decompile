#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbc990_3 s_14003d350_38
#define s_142dbc990_32 s_1400019e0_34
#define s_142dbc990_33 s_140001440_34

struct s_142dbc8e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[23];
            uint64_t f0x30_64;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[23];
            uint64_t f0x50_64;
            uint8_t f0x58_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbc8e0_32) == 89, "");
#define s_142dbc8e0_0 class_146377ed0
#define s_142dbc990_0 class_146377ed0
#define s_142dbcaa0_0 class_146377ed0

#define s_142dbc8e0_0 class_146377ed0
struct class_146377ed0;
#define s_142dbc990_0 class_146377ed0
struct class_146377ed0;
struct s_14003d350_38;
#define s_142dbcaa0_0 class_146377ed0
struct class_146377ed0;

void sub_142dbc8e0(struct s_142dbc8e0_0 *a1);
uint64_t sub_142dbc990(struct s_142dbc990_0 *a1, uint32_t a2, uint8_t a3, struct s_142dbc990_3 *a4, uint32_t a5);
void sub_142dbcaa0(struct s_142dbcaa0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
