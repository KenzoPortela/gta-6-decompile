#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433b7a20_34 s_1400016d0_33
#define s_1433b7a20_33 s_14118d4b0_33
#define s_1433b7a20_35 s_14004cb50_0
#define s_1433b7a20_36 s_1402ca680_2

struct s_1433b7a20_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433b7a20_1) == 96, "");
struct s_1433b7a20_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[60];
    uint16_t f0x110_16;
    uint8_t _pad_0x112[1282];
    uint32_t f0x614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433b7a20_32) == 1560, "");

struct class_1463fe2f0;
struct s_1433b7a20_1;


#ifdef __cplusplus
}
#endif
