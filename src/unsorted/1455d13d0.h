#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d13d0_1 s_14010e720_1

struct s_1455d13d0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d13d0_2) == 60, "");
#define s_1455d13d0_0 class_14667b160

struct class_14667b090;
#define s_1455d13d0_0 class_14667b160
struct class_14667b160;
struct s_14010e720_1;

void sub_1455d13d0(struct s_1455d13d0_0 *a1, struct s_1455d13d0_1 *a2, struct class_14667b090 *a3, void *a4);

#ifdef __cplusplus
}
#endif
