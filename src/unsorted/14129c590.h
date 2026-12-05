#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14129c590_34 s_140014c20_0

struct s_14129c590_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c590_32) == 24, "");
struct s_14129c590_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c590_33) == 16, "");
struct s_14129c590_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c590_35) == 24, "");
struct s_14129c750_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c750_0) == 24, "");
struct s_14129c780_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c780_32) == 32, "");
#define s_14129c590_0 class_1465a9450

#define s_14129c590_0 class_1465a9450
struct class_1465a9450;
struct s_14129c750_0;

void sub_14129c590(struct s_14129c590_0 *a1, void *a2);
void sub_14129c750(struct s_14129c750_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void *sub_14129c780(uint32_t a1);

#ifdef __cplusplus
}
#endif
