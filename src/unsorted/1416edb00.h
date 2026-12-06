#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416edb00_0 s_140151590_0

struct s_1416edc60_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[2120];
    uint32_t f0x9c0_32;
    uint32_t f0x9c4_32;
    uint64_t f0x9c8_64;
    uint32_t f0x9d0_32;
    uint32_t f0x9d4_32;
    uint64_t f0x9d8_64;
    uint32_t f0x9e0_32;
    uint32_t f0x9e4_32;
    uint64_t f0x9e8_64;
    uint32_t f0x9f0_32;
    uint32_t f0x9f4_32;
    uint64_t f0x9f8_64;
    uint32_t f0xa00_32;
    uint32_t f0xa04_32;
    uint64_t f0xa08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edc60_0) == 2576, "");
#define s_1416edb00_32 class_146628a10

struct s_140151590_0;
struct s_1416edc60_0;

uint64_t sub_1416edb00(struct s_1416edb00_0 *a1, uint32_t a2, struct s_1416edc60_0 *a3);
void sub_1416edc60(struct s_1416edc60_0 *a1);

#ifdef __cplusplus
}
#endif
