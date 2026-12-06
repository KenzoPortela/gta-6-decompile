#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159cb50_0 s_1401167c0_0
#define s_14159cd70_0 s_1406d7860_0
#define s_14159cf40_0 s_140901a10_0
#define s_14159cd30_16 s_140003340_34
#define s_14159cd70_33 s_14159cb50_33
#define s_14159cf40_33 s_14159cb50_33
#define s_1401167c0_0 s_140003fc0_0
#define s_1406d7860_0 s_140003fc0_0
#define s_140901a10_0 s_140003fc0_0

struct s_14159cb50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cb50_32) == 24, "");
struct s_14159cb50_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[506];
    uint8_t f0x24a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cb50_33) == 587, "");
struct s_14159cd70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cd70_32) == 24, "");
struct s_14159cf40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159cf40_32) == 24, "");

struct class_1465e8690;
struct class_1465ec0c0;
struct class_1465ec140;
struct class_1465ec1c0;
struct s_140003fc0_0;
struct s_140003340_34;
struct s_140003fc0_0;
struct s_140003fc0_0;

uint64_t sub_14159cb50(struct s_14159cb50_0 *a1);
void sub_14159cd20(void *a1, uint32_t a2, uint128_t a3);
uint64_t sub_14159cd70(struct s_14159cd70_0 *a1);
uint64_t sub_14159cf40(struct s_14159cf40_0 *a1);

#ifdef __cplusplus
}
#endif
