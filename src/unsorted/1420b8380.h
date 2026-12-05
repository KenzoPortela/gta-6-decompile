#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b8380_1 s_1400016d0_33

struct s_1420b8380_32 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b8380_32) == 448, "");
struct s_1420b8380_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b8380_33) == 4304, "");
struct s_1420b8380_34 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1059];
    uint8_t f0x1434_8;
    uint8_t _pad_0x1435[187];
    uint32_t f0x14f0_32;
    uint8_t _pad_0x14f4[76];
    uint8_t f0x1540_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b8380_34) == 5441, "");
#define s_1420b8380_0 class_1465b6020

struct class_1465b6020;
struct s_1400016d0_33;

void sub_1420b8380(struct class_1465b6020 *a1, struct s_1420b8380_1 *a2);

#ifdef __cplusplus
}
#endif
