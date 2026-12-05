#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e557b0_32 s_140050480_35

struct s_143e557b0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e557b0_33) == 54, "");
#define s_143e557b0_1 class_14646f650

struct class_14646d8b0;

int32_t sub_143e557b0(uint64_t a1, struct class_14646d8b0 *a2);

#ifdef __cplusplus
}
#endif
