#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14198c630_33 s_1400ea7f0_37
#define s_14198c630_34 s_140001440_32
#define s_14198c730_32 s_14003c490_43

struct s_14198c630_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c630_32) == 32, "");

struct class_14662c270;

int32_t sub_14198c730(uint32_t a1);
int32_t sub_14198c760(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
