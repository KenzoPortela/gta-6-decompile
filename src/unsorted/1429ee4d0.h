#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429ee4d0_0 s_140c14570_0
#define s_1429ee4d0_32 s_140001550_32
#define s_1429ee4d0_33 s_140aede00_33
#define s_1429ee4d0_35 s_140307320_34
#define s_1429ee4d0_36 s_140aede00_36
#define s_1429ee4d0_37 s_140060340_1
#define s_1429ee4d0_38 s_1401004e0_37

struct s_1429ee4d0_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ee4d0_34) == 78098, "");

struct s_140c14570_0;

int32_t sub_1429ee4d0(struct s_1429ee4d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
