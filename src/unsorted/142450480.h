#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142450480_0 s_1401af5d0_0
#define s_142450a80_0 s_1401af5d0_0
#define s_1424505d0_0 s_140a206e0_33
#define s_142450480_32 s_140006bb0_0
#define s_1424505d0_1 s_140064f50_34
#define s_142450990_32 s_140001440_34
#define s_142450a80_16 s_140006bb0_0
#define s_142450a80_32 s_140006bb0_0
#define s_1409519a0_0 s_140318010_0

struct s_142450510_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[80];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142450510_0) == 249, "");
#define s_142450510_1 class_14633e6b0

struct class_14633e6b0;
struct s_140318010_0;
struct s_142450510_0;
struct s_140a206e0_33;
struct s_140064f50_34;

int8_t sub_142450480(struct class_14633e6b0 *a1, struct s_1424505d0_1 *a2);
uint64_t sub_1424504d0(uint32_t a1);
void sub_142450510(struct s_142450510_0 *a1, struct class_14633e6b0 *a2, struct s_1424505d0_1 *a3);
void sub_1424505d0(struct s_1424505d0_0 *a1, struct s_1424505d0_1 *a2, uint64_t a3, void *a4, uint64_t a5);
void *sub_142450990(uint32_t a1);
void sub_142450a10(uint32_t a1);
struct s_1409519a0_0 *sub_142450a40(void *a1, uint8_t a2);
void sub_142450a80(struct class_14633e6b0 *a1, struct s_1424505d0_1 *a2);
void *sub_142450ad0(uint32_t a1);

#ifdef __cplusplus
}
#endif
