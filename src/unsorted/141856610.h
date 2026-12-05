#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141856610_2 s_1400016d0_33
#define s_141856610_32 s_1401e2bc0_32

struct s_141856610_33 {
    uint8_t _pad_0x0[180];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856610_33) == 188, "");
#define s_141856610_0 class_1465bf530

struct class_1465bf530;
struct s_1400016d0_33;

uint64_t sub_141856610(struct class_1465bf530 *a1, void *a2, struct s_141856610_2 *a3);

#ifdef __cplusplus
}
#endif
