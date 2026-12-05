#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14415a380_32 s_140002320_36
#define s_14415a380_33 s_1400554e0_0

struct s_14415a380_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415a380_0) == 100, "");

struct s_14415a380_0;

uint64_t sub_14415a380(struct s_14415a380_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
