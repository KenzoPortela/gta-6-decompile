#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141eb4650_0 s_140c14570_0
#define s_141eb4650_33 s_1419fb9e0_0
#define s_141eb4650_32 s_140001550_32
#define s_141eb4650_34 s_140aede00_33
#define s_141eb4650_36 s_140307320_34
#define s_141eb4650_37 s_140aede00_36
#define s_141eb4650_38 s_1401004e0_37
#define s_141eb4650_39 s_14000e2a0_37

struct s_141eb4650_35 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb4650_35) == 78098, "");

struct s_140c14570_0;

void sub_141eb4650(struct s_141eb4650_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
