#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ce7e0_1 s_1400095e0_32
#define s_1432ce7e0_34 s_140005030_32
#define s_1432ce7e0_36 s_1400095e0_32
#define s_1432ce9f0_0 s_1413b6810_0
#define s_1432cea80_2 s_1400095e0_32
#define s_1432cea80_3 s_1413b6810_0
#define s_1432cea80_33 s_1401808c0_33

struct s_1432ce7e0_32 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ce7e0_32) == 80, "");
struct s_1432ce7e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ce7e0_33) == 32, "");
struct s_1432ce7e0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ce7e0_35) == 16, "");
struct s_1432cea80_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432cea80_32) == 112, "");

struct s_1400095e0_32;
struct s_1413b6810_0;
struct s_1400095e0_32;
struct s_1413b6810_0;

void sub_1432ce7e0(void *a1, struct s_1432ce7e0_1 *a2, struct s_1432cea80_3 *a3);
void sub_1432ce9f0(struct s_1432ce9f0_0 *a1, uint32_t a2);
void sub_1432cea80(void *a1, uint32_t a2, struct s_1432cea80_2 *a3, struct s_1432cea80_3 *a4);

#ifdef __cplusplus
}
#endif
