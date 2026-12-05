#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14426f380_1 s_1402ee3f0_32
#define s_14426f380_33 s_140001440_32
#define s_14426f380_34 s_140847270_0

struct s_14426f380_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[60];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14426f380_32) == 272, "");

struct s_1402ee3f0_32;

int8_t sub_14426f380(uint64_t a1, struct s_14426f380_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
