#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14549c420_32 s_14006a390_1
#define s_14549c420_33 s_14006a390_1
#define s_14549cb50_1 s_140c22c70_1
#define s_14549b1f0_32 s_140001550_32
#define s_14549b1f0_33 s_14000b0e0_35
#define s_14549b1f0_34 s_140003a10_33
#define s_14549b1f0_35 s_1401ebae0_34
#define s_14549b1f0_36 s_140152900_33
#define s_14549b1f0_37 s_140003a10_33
#define s_14549b1f0_38 s_1400277e0_0
#define s_14549b1f0_39 s_142f33360_34
#define s_14549b1f0_40 s_14000b0e0_35
#define s_14549b1f0_42 s_1400065c0_32
#define s_14549b1f0_43 s_1400778c0_32
#define s_14549b1f0_44 s_1400065c0_32
#define s_14549b1f0_45 s_140050480_35
#define s_14549b1f0_46 s_140050480_35
#define s_14549b1f0_47 s_1400095e0_35
#define s_14549b1f0_48 s_140003a10_33
#define s_14549c420_0 s_1400262f0_0
#define s_14549c420_1 s_1417a1380_1
#define s_14549c420_34 s_1400065c0_32
#define s_14549c420_35 s_14000b0e0_35
#define s_14549c940_0 s_140003fc0_0
#define s_14549cb50_0 s_14549c940_0
#define s_140c22c70_1 s_1400155c0_1

struct s_14549b1f0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549b1f0_41) == 40, "");
struct s_14549c410_1 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[284];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549c410_1) == 444, "");
struct s_14549c420_2 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[76];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[259];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549c420_2) == 444, "");

struct s_14549c410_1;
struct s_1400262f0_0;
struct s_1417a1380_1;
struct s_14549c420_2;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1400155c0_1;

int32_t sub_14549b1f0(void *a1, void *a2);
int8_t sub_14549c410(uint64_t a1, struct s_14549c410_1 *a2);
int8_t sub_14549c420(struct s_14549c420_0 *a1, struct s_14549c420_1 *a2, struct s_14549c420_2 *a3);
void sub_14549c940(struct s_14549c940_0 *a1, uint32_t a2);
void sub_14549cb50(struct s_14549cb50_0 *a1, struct s_14549cb50_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
