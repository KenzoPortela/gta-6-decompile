#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424fa320_2 s_1424f9f10_0
#define s_1424fa320_32 s_1424f9f10_35
#define s_1424fa320_0 s_140a13cf0_32

struct s_1424fa320_1 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t _pad_0x36[22];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424fa320_1) == 80, "");

struct s_140a13cf0_32;
struct s_1424fa320_1;
struct s_1424f9f10_0;

float sub_1424fa320(struct s_1424fa320_0 *a1, struct s_1424fa320_1 *a2, struct s_1424fa320_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
