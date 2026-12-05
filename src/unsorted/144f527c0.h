#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f53410_32 s_140007c20_0
#define s_144f53410_34 s_140007c20_0
#define s_144f53550_0 s_140007c20_0
#define s_144f527c0_0 s_14002cd70_0
#define s_144f53410_0 s_14002cd70_0
#define s_144f53410_33 s_14002cd70_0
#define s_144f53350_0 s_1405f0ff0_0
#define s_144f527c0_1 s_14001c6c0_32
#define s_144f527c0_34 s_140103a80_32
#define s_144f527c0_35 s_14014b5c0_32
#define s_144f527c0_36 s_140112df0_0
#define s_144f527c0_37 s_1401a7370_32
#define s_144f527c0_39 s_14062a410_0
#define s_144f527c0_40 s_1401a7370_32
#define s_144f527c0_42 s_14062a410_0
#define s_144f527c0_44 s_140026960_0
#define s_144f527c0_46 s_1401a7370_32

struct s_144f527c0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f527c0_33) == 32, "");
struct s_144f527c0_38 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f527c0_38) == 376, "");
struct s_144f527c0_41 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f527c0_41) == 376, "");
struct s_144f527c0_43 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f527c0_43) == 432, "");
struct s_144f527c0_45 {
    uint8_t _pad_0x0[4256];
    uint32_t f0x10a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f527c0_45) == 4260, "");
#define s_144f527c0_32 class_1462e6510

struct s_14002cd70_0;
struct s_14001c6c0_32;
struct s_1405f0ff0_0;
struct s_14002cd70_0;
struct s_140007c20_0;

extern v128_t g_147641220;
extern v128_t g_147641230;
extern v128_t g_147641240;
extern v128_t g_147641250;

void sub_144f527c0(struct s_144f527c0_0 *a1, struct s_144f527c0_1 *a2, uint32_t a3, uint128_t a4, uint8_t a5);
int32_t sub_144f53320(void *a1, uint8_t a2);
int32_t sub_144f53350(struct s_144f53350_0 *a1, uint32_t a2);
void *sub_144f533a0(void *a1, uint8_t a2);
void sub_144f53410(struct s_144f53410_0 *a1, uint32_t a2, void *a3, uint128_t a4);
int8_t sub_144f53550(struct s_144f53550_0 *a1);
void sub_144f53570(uint32_t a1, void *a2, uint32_t a3, void *a4);
void sub_144f538f0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
