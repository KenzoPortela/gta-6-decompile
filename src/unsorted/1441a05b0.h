#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441a05b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[90];
    uint8_t f0xc2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a05b0_0) == 195, "");
#define s_1441a05b0_32 class_1463d8f38

struct s_1441a05b0_0;

void sub_1441a05b0(struct s_1441a05b0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
