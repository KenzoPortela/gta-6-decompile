#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eb0640_2 s_140e43d60_38
#define s_144eb0640_33 s_140fa4330_32

struct s_144eb0640_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[43];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb0640_32) == 125, "");

struct s_140e43d60_38;

int32_t sub_144eb0640(uint32_t a1, void *a2, struct s_144eb0640_2 *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
