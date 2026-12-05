#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c6f5e0_32 s_1400016d0_33
#define s_143c6f680_32 s_1400016d0_33
#define s_143c6f840_32 s_1400016d0_33
#define s_143c6fa10_32 s_1400016d0_33
#define s_143c6fa60_32 s_1400016d0_33
#define s_143c6fb40_32 s_1400016d0_33
#define s_143c6fe60_33 s_1400016d0_33
#define s_143c700c0_32 s_1400016d0_33
#define s_143c6f960_0 s_1401774e0_36
#define s_143c700c0_35 s_1401774e0_36
#define s_143c6f960_32 s_1402a1a50_0
#define s_143c6fe60_32 s_1402a1a50_0
#define s_143c6f5e0_33 s_140101200_32
#define s_143c6f620_32 s_140001440_32
#define s_143c6f680_33 s_14000a6e0_32
#define s_143c6f840_33 s_140101200_32
#define s_143c6fb20_0 s_140057970_32
#define s_143c6fe60_39 s_143c6fe60_36
#define s_143c6fe60_40 s_1403979d0_38
#define s_143c700c0_33 s_140a321f0_34
#define s_143c700c0_34 s_1403e6e60_35
#define s_143c700c0_36 s_140e5c600_42

struct s_143c6fe60_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c6fe60_34) == 152, "");
struct s_143c6fe60_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c6fe60_35) == 40, "");
struct s_143c6fe60_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c6fe60_36) == 48, "");
struct s_143c6fe60_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c6fe60_37) == 24, "");
struct s_143c6fe60_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c6fe60_38) == 40, "");
#define s_143c6f680_0 class_1465397c0
#define s_143c6f810_0 class_1465397c0
#define s_143c6f840_0 class_1465397c0
#define s_143c6f950_0 class_1465397c0
#define s_143c6fa10_0 class_1465397c0
#define s_143c6fa60_0 class_1465397c0
#define s_143c6fb40_0 class_1465397c0
#define s_143c6fe60_0 class_1465397c0
#define s_143c700c0_0 class_1465397c0
#define s_143c6fe60_41 class_146628a10
#define s_143c6fe60_42 class_146628a10

struct class_1461bf888;
struct class_1465397c0;
struct s_140057970_32;

int32_t sub_143c6f680(struct class_1465397c0 *a1);
void sub_143c6f810(struct class_1465397c0 *a1);
void sub_143c6f840(struct class_1465397c0 *a1);
void sub_143c6f950(struct class_1465397c0 *a1);
void sub_143c6f960(struct class_1465397c0 *a1);
void sub_143c6f9d0(struct class_1465397c0 *a1);
void sub_143c6fa10(struct class_1465397c0 *a1);
uint64_t sub_143c6fa60(struct class_1465397c0 *a1);
void sub_143c6fb20(struct s_143c6fb20_0 *a1);
void sub_143c6fb40(struct class_1465397c0 *a1, struct class_1461bf888 *a2);
void sub_143c6fe60(struct class_1465397c0 *a1, uint32_t a2);
int32_t sub_143c700c0(struct class_1465397c0 *a1);

#ifdef __cplusplus
}
#endif
