#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430415b0_32 s_140001550_32
#define s_1430415b0_33 s_140003a10_33
#define s_1430415b0_34 s_140003fc0_33

struct s_1430415b0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430415b0_1) == 121, "");

struct class_1462f9ce8;
struct s_1430415b0_1;

void class_1462f9ce8__ctor_6(struct class_1462f9ce8 *self, struct s_1430415b0_1 *a2);

#ifdef __cplusplus
}
#endif
