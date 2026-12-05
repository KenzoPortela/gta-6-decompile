#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c1f790_37 s_140007c20_0
#define s_144c1f790_34 s_14002ca80_1
#define s_144c1f730_0 s_140007b80_0
#define s_144c1f790_32 s_140001550_32
#define s_144c1f790_36 s_1401f2f70_44
#define s_144c1f790_38 s_140054df0_33

struct s_144c1f790_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[112];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1f790_0) == 177, "");
struct s_144c1f790_35 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1f790_35) == 376, "");
#define s_144c1f790_33 class_146208640

struct s_140007b80_0;
struct s_144c1f790_0;

void sub_144c1f730(struct s_144c1f730_0 *a1, uint8_t a2, uint8_t a3);
float sub_144c1f790(struct s_144c1f790_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
