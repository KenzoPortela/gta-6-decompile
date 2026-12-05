#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b1d70_32 s_1400763f0_36

struct s_1455b1d70_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[10];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b1d70_0) == 76, "");
#define s_1455b1d70_1 class_146622850

struct s_1455b1d70_0;
#define s_1455b1d70_1 class_146622850
struct class_146622850;

int32_t sub_1455b1d70(struct s_1455b1d70_0 *a1, struct s_1455b1d70_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
