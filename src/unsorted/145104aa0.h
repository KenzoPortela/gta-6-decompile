#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145104aa0_33 s_140013e80_0
#define s_145104c10_0 s_140013e80_0
#define s_145104d50_1 s_140252980_0
#define s_145104d50_0 s_140ed10d0_0
#define s_145104aa0_32 s_140001440_34
#define s_145104c80_1 s_1400095e0_32
#define s_145104d50_34 s_140253370_32
#define s_145104d50_35 s_140014250_35
#define s_140ed10d0_0 s_1400f9670_36
#define s_145105480_0 s_1402529b0_3

struct s_145104aa0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104aa0_0) == 16, "");
struct s_145104d50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104d50_32) == 25, "");
struct s_145104d50_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104d50_33) == 28, "");

struct s_1402529b0_3;
struct s_145104aa0_0;
struct s_140013e80_0;
struct s_1400095e0_32;
struct s_1400f9670_36;
struct s_140252980_0;
struct s_1402529b0_3;

uint64_t sub_145104aa0(struct s_145104aa0_0 *a1);
void *sub_145104c10(struct s_145104c10_0 *a1);
int32_t sub_145104c50(void *a1);
void sub_145104c80(struct s_145104d50_0 *a1, struct s_145104c80_1 *a2, struct s_1402529b0_3 *a3, void *a4, uint32_t a5, uint32_t a6);
int8_t sub_145104d50(struct s_145104d50_0 *a1, struct s_145104d50_1 *a2, struct s_145105480_0 *a3, void *a4);

#ifdef __cplusplus
}
#endif
