#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b85f0_32 s_140c272f0_34
#define s_1417b85f0_36 s_14005bce0_43
#define s_1417b85f0_37 s_140c275f0_32
#define s_1417b85f0_38 s_140007b80_0
#define s_1417b88b0_32 s_140c272f0_34
#define s_1453d3ce0_0 s_14082fee0_0

struct s_1417b85f0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[30];
    uint16_t f0x76_16;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b85f0_33) == 122, "");
struct s_1417b85f0_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b85f0_34) == 336, "");
struct s_1417b85f0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b85f0_35) == 20, "");
struct s_1417b85f0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b85f0_39) == 16, "");

struct s_14082fee0_0;

uint64_t sub_1417b85f0(uint64_t a1, uint64_t a2, uint8_t a3, uint64_t a4);
int8_t sub_1417b88b0(struct s_1453d3ce0_0 *a1);

#ifdef __cplusplus
}
#endif
