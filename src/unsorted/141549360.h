#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141549360_32 s_1400016d0_33
#define s_1415497f0_1 s_140102410_32
#define s_141549360_34 s_1404f4ef0_43
#define s_141549360_33 s_140001440_34
#define s_141549360_35 s_140051d40_34
#define s_141549360_36 s_1400016d0_32
#define s_141549360_37 s_1400016d0_32
#define s_141549360_38 s_140001440_34
#define s_1415497f0_32 s_140001440_32
#define s_141549840_1 s_1400699b0_34
#define s_1415498b0_0 s_140014c60_34
#define s_1415498e0_32 s_140001440_34
#define s_141549950_32 s_140001440_32
#define s_14073b6a0_1 s_1400016d0_33

struct s_141549840_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4284];
    uint32_t f0x10cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549840_0) == 4304, "");
struct s_141549950_33 {
    uint8_t _pad_0x0[524];
    uint16_t f0x20c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549950_33) == 526, "");
#define s_141549950_0 class_1464de9c0

struct class_1464a6520;
struct class_1464a7070;
struct s_1400016d0_33;
struct s_140102410_32;
struct s_141549840_0;
struct s_1400699b0_34;
struct s_140014c60_34;

int8_t sub_1415497f0(uint32_t a1, struct s_1415497f0_1 *a2);
void sub_141549840(struct s_141549840_0 *a1, struct s_141549840_1 *a2);
uint64_t sub_1415498b0(struct s_1415498b0_0 *a1, uint8_t a2);
int8_t sub_141549950(struct class_1464a6520 *a1, struct s_14073b6a0_1 *a2);

#ifdef __cplusplus
}
#endif
