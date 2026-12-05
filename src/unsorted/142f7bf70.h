#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f7bf70_33 s_1401774e0_33
#define s_1450caf90_0 s_1400016d0_33

struct s_142f7bf70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7bf70_32) == 120, "");
struct s_142f7bf70_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7bf70_34) == 97, "");
#define s_142f7bf70_0 class_1463b5c60

#define s_142f7bf70_0 class_1463b5c60
struct class_1463b5c60;
struct s_1400016d0_33;

void *sub_142f7bf70(struct s_142f7bf70_0 *a1, struct s_1450caf90_0 *a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
