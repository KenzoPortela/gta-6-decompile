#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14170c4b0_33 s_14000e2a0_36
#define s_14170c4b0_1 s_140001440_32
#define s_14170c4b0_32 s_14025f410_34
#define s_14170c4b0_34 s_14000e2a0_37
#define s_14170c690_32 s_140050480_35
#define s_14170c6f0_32 s_140001440_32
#define s_14170c6f0_33 s_14006d100_32
#define s_14170c6f0_34 s_140082520_32
#define s_14170c6f0_35 s_140d21090_32

struct s_14170c4b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[110];
    uint8_t f0x76_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170c4b0_0) == 119, "");

struct class_146353400;
struct class_1463536a0;
struct s_14170c4b0_0;
struct s_140001440_32;

uint64_t sub_14170c4b0(struct s_14170c4b0_0 *a1, struct s_14170c4b0_1 *a2);
int8_t sub_14170c650(void *a1, void *a2, int32_t a3, int32_t a4, uint64_t a5);
int8_t sub_14170c6f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
