#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14379c380_1 s_140086830_43
#define s_14379c380_32 s_140001440_32
#define s_14379c380_34 s_140001440_32
#define s_14379c380_35 s_140001440_32
#define s_1451f5360_0 s_140577b10_0

struct s_14379c380_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14379c380_33) == 184, "");

struct class_14650b1f0;
struct s_140086830_43;
struct s_140577b10_0;

uint64_t sub_14379c500(struct class_14650b1f0 *a1, struct s_1451f5360_0 *a2);

#ifdef __cplusplus
}
#endif
