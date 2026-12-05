#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417aa170_0 s_140db62b0_0
#define s_1417aa170_34 s_140003730_35
#define s_1417aa170_35 s_1406c4de0_33

struct s_1417aa170_32 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[32];
    uint64_t f0x4c8_64;
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa170_32) == 1236, "");
struct s_1417aa170_33 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa170_33) == 520, "");
struct s_1417aa2c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa2c0_32) == 24, "");
struct s_1417aa330_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[32];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[8];
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint64_t f0x240_64;
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa330_0) == 633, "");

struct class_1466279e0;
struct s_140db62b0_0;
struct s_1417aa330_0;

extern const uint8_t g_1466279e0[];

void sub_1417aa170(struct s_1417aa170_0 *a1, uint32_t a2);
void sub_1417aa2c0(void *a1, int32_t a2, void *a3);
void sub_1417aa330(struct s_1417aa330_0 *a1);

#ifdef __cplusplus
}
#endif
