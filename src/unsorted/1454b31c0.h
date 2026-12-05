#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b31c0_32 s_140086830_45
#define s_1454b31c0_33 s_140086830_45

struct s_1454b31c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b31c0_0) == 140, "");
#define s_1454b31c0_1 class_146208640

struct s_1454b31c0_0;
#define s_1454b31c0_1 class_146208640
struct class_146208640;

void sub_1454b31c0(struct s_1454b31c0_0 *a1, struct s_1454b31c0_1 *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
