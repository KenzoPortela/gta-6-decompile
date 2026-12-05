#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14376f4f0_32 s_1400df830_33
#define s_14376f4f0_33 s_14062d650_32

struct s_14376f4f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14376f4f0_0) == 32, "");

struct s_140081f60_1;
struct s_14376f4f0_0;

extern uint32_t g_14a031718;
extern uint64_t g_14a031720;

int32_t sub_14376f410(void *a1, void *a2, struct s_140081f60_1 *a3);
void sub_14376f4f0(struct s_14376f4f0_0 *a1, void *a2, struct s_140081f60_1 *a3);

#ifdef __cplusplus
}
#endif
