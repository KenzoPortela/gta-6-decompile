#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d50e20_39 s_140238170_32
#define s_143d50e20_40 s_140238170_36
#define s_143d50e20_0 s_140007210_32
#define s_143d50e20_32 s_140001550_32
#define s_143d50e20_34 s_14002d130_34
#define s_143d50e20_35 s_140003a10_33
#define s_143d50e20_36 s_140038eb0_34
#define s_143d50e20_37 s_140105560_36
#define s_143d50e20_38 s_140031d50_32
#define s_143d50e20_42 s_140079d80_33

struct s_143d50e20_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d50e20_33) == 251, "");
#define s_143d50e20_41 class_14653e240

struct s_140007210_32;

extern const uint8_t g_14675af34[];
extern uint32_t g_1492e1510;

__regs_t sub_143d50e20(struct s_143d50e20_0 *a1);

#ifdef __cplusplus
}
#endif
