#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145719250_33 s_14012d550_32
#define s_145719250_0 s_140e01780_0
#define s_145719250_1 s_140e01780_32
#define s_145719250_32 s_140e01780_33

struct s_145719250_34 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[68];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145719250_34) == 160, "");
struct s_145719250_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145719250_35) == 144, "");

struct s_140e01780_0;
struct s_140e01780_32;

int8_t sub_145719250(struct s_145719250_0 *a1, struct s_145719250_1 *a2);

#ifdef __cplusplus
}
#endif
