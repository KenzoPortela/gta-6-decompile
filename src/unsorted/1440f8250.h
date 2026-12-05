#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f8250_1 s_1400028d0_0
#define s_1440f8250_34 s_140002320_36

struct s_1440f8250_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8250_32) == 4304, "");
struct s_1440f8250_33 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1439];
    uint32_t f0x15b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8250_33) == 5556, "");
#define s_1440f8250_0 class_1462e6510

#define s_1440f8250_0 class_1462e6510
struct class_1462e6510;
struct s_1400028d0_0;

int8_t sub_1440f8250(struct s_1440f8250_0 *a1, struct s_1440f8250_1 *a2);

#ifdef __cplusplus
}
#endif
