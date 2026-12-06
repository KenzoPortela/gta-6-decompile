#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d4010_0 s_140151590_0

struct s_1414d4190_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[148];
    uint64_t f0x10c_64;
    uint8_t _pad_0x114[180];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[292];
    uint64_t f0x30c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4190_0) == 788, "");
#define s_1414d4010_32 class_146628a10

struct s_140151590_0;
struct s_1414d4190_0;

uint64_t sub_1414d4010(struct s_1414d4010_0 *a1, uint32_t a2, struct s_1414d4190_0 *a3);
void sub_1414d4190(struct s_1414d4190_0 *a1);

#ifdef __cplusplus
}
#endif
