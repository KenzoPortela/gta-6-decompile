#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419449f0_32 s_1401139d0_33

struct s_141944a70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[48];
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[19];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[100];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[4];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141944a70_32) == 352, "");

extern uint32_t g_14ab76bc4;
extern uint64_t g_14ab76bc8;
extern uint8_t g_14ab76d39;

void sub_1419449f0(void);
void sub_141944a70(void);

#ifdef __cplusplus
}
#endif
