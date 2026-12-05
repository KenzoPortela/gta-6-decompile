#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141326880_32 s_1401338a0_32
#define s_1413268f0_32 s_140001550_32
#define s_1413268f0_33 s_140003a10_33
#define s_1413268f0_34 s_140003fc0_33
#define s_1413268f0_35 s_140b2efe0_2

struct s_1413268f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[10838];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[1944];
    uint32_t f0x3214_32;
    uint8_t _pad_0x3218[31464];
    uint32_t f0xad00_32;
    uint8_t _pad_0xad04[1340];
    uint64_t f0xb240_64;
    uint8_t _pad_0xb248[44];
    uint8_t f0xb274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413268f0_0) == 45685, "");

struct s_1413268f0_0;

int8_t sub_141326870(void);
void sub_141326880(void);
void sub_1413268f0(struct s_1413268f0_0 *a1);

#ifdef __cplusplus
}
#endif
