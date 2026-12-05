#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a0b360_33 s_1400016d0_33
#define s_145a0b360_34 s_1400016d0_33
#define s_145a0c190_34 s_1400016d0_33
#define s_145a0bc40_32 s_14002cb00_35
#define s_145a0b510_1 s_141148be0_0
#define s_145a0b1a0_2 s_140050480_35
#define s_145a0b360_2 s_1400044d0_32
#define s_145a0b360_32 s_140001550_32
#define s_145a0b360_35 s_140003a10_33
#define s_145a0b8d0_2 s_1437b8c40_94
#define s_145a0bc40_33 s_1400f1480_32
#define s_145a0bdc0_33 s_14385df30_33
#define s_145a0be00_1 s_14000c980_2
#define s_145a0c190_32 s_140001550_32
#define s_145a0c190_33 s_140003a10_33
#define s_1413493f0_0 s_1400016d0_33

struct s_145a0bdc0_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a0bdc0_32) == 2352, "");
struct s_145a0c190_2 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[41];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a0c190_2) == 82, "");
#define s_145a0b8d0_32 class_1462e6510
#define s_145a0bc40_0 class_1462e6510
#define s_145a0b1a0_0 class_1466503a0
#define s_145a0b360_0 class_1466503a0
#define s_145a0b8d0_0 class_1466503a0
#define s_145a0c190_0 class_1466503a0

struct class_1466503a0;
struct s_1400016d0_33;
struct s_140050480_35;
struct s_1400044d0_32;
struct s_141148be0_0;
struct s_1437b8c40_94;
#define s_145a0bc40_0 class_1462e6510
struct class_1462e6510;
struct s_14000c980_2;
struct s_145a0c190_2;

int32_t sub_145a0b1a0(struct class_1466503a0 *a1, void *a2, struct s_145a0b1a0_2 *a3, void *a4);
void sub_145a0b360(struct class_1466503a0 *a1, void *a2, struct s_145a0b360_2 *a3);
int32_t sub_145a0b510(struct s_1413493f0_0 *a1, struct s_145a0b510_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_145a0b870(void *a1);
void sub_145a0b8d0(struct class_1466503a0 *a1, void *a2, struct s_145a0b8d0_2 *a3, void *a4);
uint128_t sub_145a0bc40(struct s_145a0bc40_0 *a1, uint128_t a2);
float sub_145a0bdc0(uint32_t a1);
void sub_145a0be00(void *a1, struct s_145a0be00_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_145a0c190(struct class_1466503a0 *a1, void *a2, struct s_145a0c190_2 *a3);

#ifdef __cplusplus
}
#endif
