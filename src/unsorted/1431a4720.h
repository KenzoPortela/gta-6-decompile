#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431a4720_1 s_1400016d0_33
#define s_1431a4720_36 s_1403c7870_36
#define s_1431a4720_2 s_14175baa0_0
#define s_1431a4720_3 s_141aa3d70_1
#define s_1431a4720_33 s_14003eee0_32
#define s_1431a4720_35 s_140082570_33
#define s_1431a4720_37 s_140052c00_37

struct s_1431a4720_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a4720_32) == 28280, "");
struct s_1431a4720_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a4720_34) == 48, "");

struct s_1400016d0_33;
struct s_14175baa0_0;
struct s_141aa3d70_1;

void sub_1431a4720(uint8_t a1, struct s_1431a4720_1 *a2, struct s_1431a4720_2 *a3, struct s_1431a4720_3 *a4);

#ifdef __cplusplus
}
#endif
