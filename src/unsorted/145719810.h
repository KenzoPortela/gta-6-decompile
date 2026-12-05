#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145719880_0 s_140007f80_0
#define s_145719930_33 s_14014c3a0_33
#define s_145719880_32 s_140309be0_32
#define s_1457198d0_33 s_140e06f70_32
#define s_145719930_0 s_140e075a0_0
#define s_145719930_32 s_140e075a0_32

struct s_1457198d0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[420];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457198d0_32) == 488, "");
#define s_1457198d0_0 class_1465be0a0

struct class_1465be0a0;
struct s_140007f80_0;

void sub_145719880(struct s_145719880_0 *a1);
void sub_1457198d0(struct class_1465be0a0 *a1);
void sub_145719930(struct class_1465be0a0 *a1);

#ifdef __cplusplus
}
#endif
