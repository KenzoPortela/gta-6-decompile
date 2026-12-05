#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a66b0_0 s_1400016d0_33
#define s_1451a6620_32 s_1400095a0_32
#define s_1451a6620_35 s_14012c050_35
#define s_1451a66b0_32 s_1400095a0_32
#define s_1451a66b0_35 s_14012c050_35
#define s_14026db50_1 s_14002cd70_0

struct s_1451a6620_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a6620_33) == 256, "");
struct s_1451a6620_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a6620_34) == 40, "");
struct s_1451a66b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a66b0_33) == 256, "");
struct s_1451a66b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a66b0_34) == 40, "");

struct s_14002cd70_0;
struct s_1400016d0_33;

int8_t sub_1451a6530(struct s_1451a66b0_0 *a1, struct s_1451a66b0_0 *a2, struct s_14026db50_1 *a3, struct s_14026db50_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int32_t sub_1451a6620(uint64_t a1);
int32_t sub_1451a66b0(struct s_1451a66b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
