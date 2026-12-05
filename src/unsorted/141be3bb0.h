#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be3da0_0 s_14006bd80_33
#define s_141be3da0_3 s_140007de0_32
#define s_141be3da0_32 s_140052c00_37
#define s_141be3da0_33 s_140014c20_0
#define s_141be3da0_34 s_140014c20_0
#define s_141be3da0_35 s_140014c20_0
#define s_141be3da0_36 s_140052c00_37
#define s_141be3da0_37 s_140003730_35
#define s_141be4230_32 s_1401004e0_33
#define s_141be4230_33 s_140275060_33

struct s_141be3da0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be3da0_1) == 21, "");
#define s_141be3bb0_0 class_14619d8f0

struct class_14619d8f0;
struct s_14006bd80_33;
struct s_141be3da0_1;
struct s_140007de0_32;

void sub_141be3da0(struct s_141be3da0_0 *a1, struct s_141be3da0_1 *a2, void *a3, struct s_141be3da0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9);
int32_t sub_141be4230(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
