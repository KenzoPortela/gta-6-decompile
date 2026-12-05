#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ba6e0_0 s_140768020_0
#define s_1453ba9a0_0 s_140768020_0
#define s_1453ba9a0_1 s_140768020_0
#define s_1453ba3e0_32 s_140768d20_32
#define s_1453baa30_33 s_140aca240_2
#define s_1453bac70_0 s_140aca240_2
#define s_1453bac70_2 s_140aca240_3
#define s_1453bab90_0 s_1453baa30_0
#define s_1453baa30_32 s_14003eee0_32
#define s_1453bab90_32 s_1453baa30_32
#define s_1453baa30_34 s_140001550_33

struct s_1453ba550_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ba550_0) == 24, "");
struct s_1453baa30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453baa30_0) == 84, "");
struct s_1453bab90_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bab90_33) == 20, "");
struct s_1453bab90_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bab90_34) == 16, "");
#define s_1453ba3e0_0 class_1465104b0
#define s_1453ba4d0_0 class_1465104b0
#define s_1453ba580_0 class_1465104b0
#define s_1453ba9e0_0 class_1465104b0

struct class_1465104b0;
struct s_1453ba550_0;
#define s_1453ba580_0 class_1465104b0
struct class_1465104b0;
struct s_140768020_0;
struct s_140768020_0;
struct s_140768020_0;
struct s_1453baa30_0;
struct s_1453baa30_0;
struct s_140aca240_2;
struct s_140aca240_3;

void sub_1453ba3e0(struct class_1465104b0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_1453ba4d0(struct class_1465104b0 *a1, uint32_t a2, uint64_t a3);
struct s_1453ba550_0 *sub_1453ba550(struct s_1453ba550_0 *a1, struct class_1465104b0 *a2, uint64_t a3, uint32_t a4);
void sub_1453ba580(struct s_1453ba580_0 *a1);
void sub_1453ba5b0(int32_t a1, void *a2, uint64_t a3, uint128_t a4);
void sub_1453ba6e0(struct s_1453ba6e0_0 *a1, void *a2);
struct s_1453ba9a0_0 *sub_1453ba9a0(struct s_1453ba9a0_0 *a1, struct s_1453ba9a0_1 *a2);
void sub_1453ba9e0(struct class_1465104b0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_1453baa30(struct s_1453baa30_0 *a1);
void sub_1453bab90(struct s_1453bab90_0 *a1, uint64_t a2, uint64_t a3);
void *sub_1453bac70(struct s_1453bac70_0 *a1, struct s_1453bac70_0 *a2, struct s_1453bac70_2 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
