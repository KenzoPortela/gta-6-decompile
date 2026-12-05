#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423e8c10_0 s_140096f50_1
#define s_1423e8c10_1 s_140096f50_2

struct s_1423e8c10_32 {
    uint8_t _pad_0x0[1800];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[8];
    uint8_t f0x718_8;
    uint8_t _pad_0x719[7];
    uint16_t f0x720_16;
    uint8_t f0x722_8;
    uint8_t _pad_0x723[3];
    uint8_t f0x726_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423e8c10_32) == 1831, "");

struct s_140096f50_1;
struct s_140096f50_2;

void sub_1423e8c10(struct s_1423e8c10_0 *a1, struct s_1423e8c10_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
