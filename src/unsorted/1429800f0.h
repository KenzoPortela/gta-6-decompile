#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142980120_1 s_1429800f0_2
#define s_142980120_2 s_140a6eb60_34
#define s_142980120_32 s_140127200_32

struct s_1429800f0_2 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[43];
    uint8_t f0x8b_8;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429800f0_2) == 156, "");
#define s_142980120_0 class_146306870

struct class_146306870;
struct s_1429800f0_2;
struct s_1429800f0_2;
struct s_140a6eb60_34;

void sub_142980120(struct class_146306870 *a1, struct s_142980120_1 *a2, struct s_142980120_2 *a3);

#ifdef __cplusplus
}
#endif
