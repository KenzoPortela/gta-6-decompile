#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459d4210_32 s_14001de10_33
#define s_1459d4210_33 s_140036ff0_33

struct s_1459d4210_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d4210_0) == 15160, "");

struct s_1459d4210_0;

int8_t sub_1459d4210(struct s_1459d4210_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
