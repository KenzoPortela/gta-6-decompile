#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441f92d0_33 s_1400f62e0_34
#define s_1441f92f0_32 s_14080a080_32
#define s_1441f92f0_33 s_1404502a0_32
#define s_1441f92f0_34 s_140014c20_0
#define s_1441f9390_32 s_1400e7bc0_33
#define s_1441f9410_33 s_1400df830_33

struct s_1441f92d0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f92d0_32) == 56, "");
struct s_1441f9390_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9390_0) == 44, "");
struct s_1441f9410_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9410_32) == 184, "");

struct s_1441f9390_0;

void sub_1441f92a0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1441f92d0(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void *sub_1441f92f0(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void *sub_1441f9390(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void *sub_1441f9410(void *a1, uint16_t a2, uint32_t a3);
void sub_1441f9450(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_1441f9490(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_1441f94d0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1441f9500(struct s_1441f9390_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
