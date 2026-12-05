#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141733e70_32 s_140808190_1
#define s_141733f70_1 s_140808190_1
#define s_141733e70_34 s_14080ebb0_34
#define s_140d6aeb0_0 s_1400552e0_1

struct s_141733e70_33 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[452];
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141733e70_33) == 912, "");
struct s_141733fb0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141733fb0_0) == 56, "");
#define s_141733e70_0 class_1461da120
#define s_141733f00_0 class_1461da120

struct class_1461da120;
struct s_1400552e0_1;
struct s_140808190_1;
struct s_141733fb0_0;

void sub_141733e70(struct class_1461da120 *a1);
void sub_141733f00(struct class_1461da120 *a1);
void sub_141733f70(struct s_140d6aeb0_0 *a1, struct s_141733f70_1 *a2, uint64_t a3);
void sub_141733fb0(struct s_141733fb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
